async function checkVersions() {
    const status = document.getElementById("status-indicator");
    const roblox = document.getElementById("roblox-version");
    const offsets = document.getElementById("offsets-version");
    const message = document.getElementById("version-message");

    try {
        status.textContent = "Checking...";

        // Get current Roblox version
        const robloxResponse = await fetch(
            "/api/roblox-version",
            { cache: "no-store" }
        );

        if (!robloxResponse.ok) {
            throw new Error("Roblox API unavailable");
        }

        const robloxData = await robloxResponse.json();
        const currentVersion = robloxData.version;

        // Read offsets.h directly
        const offsetsResponse = await fetch(
            "/external/offsets.h",
            { cache: "no-store" }
        );

        if (!offsetsResponse.ok) {
            throw new Error("Unable to read offsets.h");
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
        status.textContent = "● CHECK FAILED";
        status.style.color = "#ffb45c";

        message.textContent = error.message;
        message.style.color = "#ffb45c";
    }
}

// Initial check
checkVersions();

// Check every 60 seconds
setInterval(checkVersions, 60000);
