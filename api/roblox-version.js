export default async function handler(req, res) {
    try {
        const response = await fetch(
            "https://clientsettings.roblox.com/v2/client-version/WindowsPlayer"
        );

        if (!response.ok) {
            return res.status(502).json({
                error: `Roblox returned HTTP ${response.status}`
            });
        }

        const data = await response.json();

        return res.status(200).json({
            version: data.clientVersionUpload
        });

    } catch (error) {
        return res.status(500).json({
            error: error.message
        });
    }
}