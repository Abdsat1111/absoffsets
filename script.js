
const API_URL = "https://abs-ebon.vercel.app/api/roblox-version";
const OFFSETS_URL = "/external/offsets.h";

async function checkVersions() {
    const status = document.getElementById("status-indicator");
    const roblox = document.getElementById("roblox-version");
    const offsets = document.getElementById("offsets-version");
    const message = document.getElementById("version-message");

    if (!status || !roblox || !offsets || !message) {
        console.error("Version checker HTML elements are missing.");
        return;
    }

    try {
        status.textContent = "Checking...";

        // Retrieve Roblox's current version
        const robloxResponse = await fetch(API_URL, {
            cache: "no-store"
        });

        if (!robloxResponse.ok) {
            throw new Error(`Roblox API error: HTTP ${robloxResponse.status}`);
        }

        const robloxData = await robloxResponse.json();
        const currentVersion = robloxData.version;

        if (!currentVersion) {
            throw new Error("Roblox API returned no version.");
        }

        // Retrieve offsets.h
        const offsetsResponse = await fetch(OFFSETS_URL, {
            cache: "no-store"
        });

        if (!offsetsResponse.ok) {
            throw new Error(`Offsets file error: HTTP ${offsetsResponse.status}`);
        }

        const offsetsText = await offsetsResponse.text();

        // Extract ClientVersion
        const match = offsetsText.match(
            /ClientVersion\s*=\s*"([^"]+)"/
        );

        if (!match) {
            throw new Error("ClientVersion not found in offsets.h");
        }

        const offsetsVersion = match[1];

        roblox.textContent = currentVersion;
        offsets.textContent = offsetsVersion;

        // Compare versions
        if (currentVersion === offsetsVersion) {
            status.textContent = "● UP TO DATE";
            status.style.color = "#71c99a";

            message.textContent = "✓ Offsets match the current Roblox version.";
            message.style.color = "#71c99a";
        } else {
            status.textContent = "● OUTDATED";
            status.style.color = "#ff6666";

            message.textContent = "✕ Offsets do not match the current Roblox version.";
            message.style.color = "#ff6666";
        }

    } catch (error) {
        console.error("Version check failed:", error);

        status.textContent = "● CHECK FAILED";
        status.style.color = "#ffb45c";

        message.textContent = error.message;
        message.style.color = "#ffb45c";
    }
}

checkVersions();
setInterval(checkVersions, 60000);
