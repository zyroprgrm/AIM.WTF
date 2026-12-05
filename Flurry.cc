local diagGui, diagText
local function showDiag(msg, bad)
    pcall(function()
        if not diagGui or not diagGui.Parent then
            local pg = game:GetService("Players").LocalPlayer:WaitForChild("PlayerGui", 10)
            if not pg then return end
            diagGui = Instance.new("ScreenGui")
            diagGui.Name = "AIM_WTF_Diagnostics"
            diagGui.ResetOnSpawn = false
            diagGui.DisplayOrder = 1000
            diagGui.Parent = pg
            diagText = Instance.new("TextLabel")
            diagText.Size = UDim2.new(0, math.max(240, math.min(540, (workspace.CurrentCamera and workspace.CurrentCamera.ViewportSize.X or 720) - 24)), 0, 100)
            diagText.AnchorPoint = Vector2.new(0.5,0)
            diagText.Position = UDim2.new(0.5, 0, 0, 45)
            diagText.BackgroundColor3 = Color3.fromRGB(14, 14, 14)
            diagText.BackgroundTransparency = 0.06
            diagText.ZIndex = 5
            diagText.BorderSizePixel = 0
            diagText.TextWrapped = true
            diagText.TextXAlignment = Enum.TextXAlignment.Left
            diagText.TextYAlignment = Enum.TextYAlignment.Top
            diagText.TextSize = 16
            diagText.Font = Enum.Font.Code
            diagText.Parent = diagGui
            local stroke = Instance.new("UIStroke")
            stroke.Color = Color3.fromRGB(230,230,230)
            stroke.Transparency = 0.58
            stroke.Parent = diagText
            local corner = Instance.new("UICorner")
            corner.CornerRadius = UDim.new(0,8)
            corner.Parent = diagText
        end
        diagText.TextColor3 = bad and Color3.fromRGB(255, 115, 115) or Color3.fromRGB(240, 240, 240)
        diagText.Text = tostring(msg):sub(1, 850)
    end)
end
-- Shared FLURRY fox emblem, native UI without external assets.
local function flurryFoxLogo(parent, size, position, z)
    local fox = Instance.new("Frame")
    fox.Name = "FlurryFoxLogo"
    fox.Size = UDim2.fromOffset(size,size)
    fox.Position = position
    fox.BackgroundTransparency = 1
    fox.BorderSizePixel = 0
    fox.ZIndex = z
    fox.Parent = parent
    local rows = {
        "000000000000000000000000000000000000",
        "000200000000000000000000000000002000",
        "000330000000000000000000000000033000",
        "000223100000000000000000000001322000",
        "001203320000000000000000000023302000",
        "001301332000000000000000000233003100",
        "001300233300000000000000003332003100",
        "001300033331000000000000133330003100",
        "001300003333100000000001333300002100",
        "001300002333320013310023333200002100",
        "001200000333332233232233333000002100",
        "000210010033333333223333330011012000",
        "000210032013333333222333310230012000",
        "000020023212333333322223212320020000",
        "000010033332333333322223222330010000",
        "000001333322333333222233222333100000",
        "000003333332233333222232233333300000",
        "000033333333223333222323333333330000",
        "000233322333322333223333333223332000",
        "002332221013332233233333310122233200",
        "013102233100133223233331001333201310",
        "000033233300102322333201003333330000",
        "002333323331000322333000133333333200",
        "013333332333320232332023333333333310",
        "000000123333332133331233333321000000",
        "000000001233333133331333332000000000",
        "000000122101333233332333101221000000",
        "000000000220033333333330021000000000",
        "000000000012023333333320210000000000",
        "000000000000103332233301000000000000",
        "000000000000001310013100000000000000",
        "000000000000000330023000000000000000",
        "000000000000000032230000000000000000",
        "000000000000000003310000000000000000",
        "000000000000000001100000000000000000",
        "000000000000000000000000000000000000",
    }
    local shades = {Color3.fromRGB(126,126,130),Color3.fromRGB(197,197,200),Color3.fromRGB(255,255,255)}
    for y,row in ipairs(rows) do
        local x = 1
        while x <= #row do
            local digit = row:sub(x,x)
            local stop = x + 1
            while stop <= #row and row:sub(stop,stop) == digit do stop = stop + 1 end
            local shade = tonumber(digit)
            if shade and shade > 0 then
                local piece = Instance.new("Frame")
                piece.Name = "FoxDetail"
                piece.BorderSizePixel = 0
                piece.BackgroundColor3 = shades[shade]
                piece.Position = UDim2.fromScale((x-1)/36,(y-1)/36)
                piece.Size = UDim2.fromScale((stop-x)/36,1/36)
                piece.ZIndex = z + 1
                piece.Parent = fox
            end
            x = stop
        end
    end
    return fox
end

-- Reference-derived frost ribbon emblem, rendered once with native UI.
local function flurryCoolFLogo(parent, size, position, z)
    local frame = Instance.new("Frame")
    frame.Name = "FlurryFLogo"
    frame.Size = UDim2.fromOffset(size, size)
    frame.Position = position
    frame.BackgroundTransparency = 1
    frame.BorderSizePixel = 0
    frame.ZIndex = z
    local colors = {
        Color3.fromRGB(241,248,252),
        Color3.fromRGB(216,233,245),
        Color3.fromRGB(198,217,233),
        Color3.fromRGB(181,202,221),
        Color3.fromRGB(160,179,197),
        Color3.fromRGB(134,166,193),
        Color3.fromRGB(116,138,160),
        Color3.fromRGB(86,116,143),
        Color3.fromRGB(65,92,117),
        Color3.fromRGB(43,65,86),
        Color3.fromRGB(27,41,55),
        Color3.fromRGB(19,28,39),
        Color3.fromRGB(17,22,28),
        Color3.fromRGB(15,20,26),
        Color3.fromRGB(18,18,20),
        Color3.fromRGB(15,18,23),
        Color3.fromRGB(17,17,19),
        Color3.fromRGB(16,17,20),
        Color3.fromRGB(16,17,19),
        Color3.fromRGB(15,17,21),
        Color3.fromRGB(15,17,20),
        Color3.fromRGB(16,16,20),
        Color3.fromRGB(16,16,19),
        Color3.fromRGB(15,16,20),
    }
    local regions = {
        {31,7,3,1,12},{24,8,1,1,12},{26,8,2,1,12},{28,8,4,1,11},{32,8,11,1,12},{56,8,1,1,11},{57,8,1,1,9},{21,9,1,1,12},
        {22,9,1,1,11},{23,9,1,1,12},{24,9,1,1,11},{25,9,3,1,9},{28,9,1,1,10},{29,9,2,1,11},{31,9,7,1,12},{38,9,5,1,11},
        {43,9,7,1,12},{54,9,1,1,12},{55,9,1,1,8},{56,9,1,1,3},{57,9,1,1,10},{18,10,2,1,12},{20,10,1,1,11},{21,10,1,1,10},
        {22,10,1,1,9},{23,10,1,1,8},{24,10,1,1,7},{25,10,1,1,8},{26,10,1,1,10},{27,10,1,1,11},{28,10,2,1,12},{30,10,2,1,11},
        {32,10,5,1,10},{37,10,9,1,9},{46,10,3,1,10},{49,10,2,1,9},{51,10,1,1,8},{52,10,1,1,7},{53,10,1,1,5},{54,10,1,1,3},
        {55,10,1,1,1},{56,10,1,1,5},{17,11,1,1,11},{18,11,1,1,10},{19,11,1,1,9},{20,11,1,1,7},{21,11,2,1,5},{23,11,1,1,7},
        {24,11,3,1,9},{27,11,1,1,8},{28,11,2,1,7},{30,11,1,1,6},{31,11,1,1,5},{32,11,1,1,4},{33,11,2,1,3},{35,11,6,1,2},
        {41,11,5,1,1},{46,11,3,1,2},{49,11,7,1,1},{56,11,1,1,10},{15,12,1,1,12},{16,12,1,1,10},{17,12,1,1,9},{18,12,1,1,7},
        {19,12,1,1,4},{20,12,1,1,2},{21,12,1,1,4},{22,12,2,1,6},{24,12,5,1,5},{29,12,1,1,4},{30,12,2,1,3},{32,12,1,1,2},
        {33,12,11,1,1},{44,12,10,1,2},{54,12,1,1,1},{55,12,1,1,5},{14,13,1,1,12},{15,13,1,1,10},{16,13,1,1,8},{17,13,1,1,6},
        {18,13,1,1,2},{19,13,1,1,1},{20,13,3,1,3},{23,13,1,1,4},{24,13,4,1,6},{28,13,2,1,5},{30,13,1,1,4},{31,13,1,1,3},
        {32,13,2,1,2},{34,13,4,1,1},{38,13,1,1,2},{39,13,1,1,3},{40,13,1,1,4},{41,13,6,1,5},{47,13,3,1,4},{50,13,1,1,3},
        {53,13,2,1,1},{55,13,1,1,10},{13,14,1,1,12},{14,14,1,1,10},{15,14,1,1,7},{16,14,1,1,4},{17,14,2,1,2},{19,14,1,1,3},
        {20,14,1,1,4},{21,14,1,1,5},{22,14,1,1,6},{23,14,3,1,7},{26,14,1,1,6},{27,14,2,1,5},{29,14,1,1,4},{30,14,1,1,3},
        {31,14,1,1,2},{32,14,3,1,1},{35,14,1,1,3},{36,14,1,1,5},{37,14,2,1,7},{39,14,1,1,8},{40,14,3,1,7},{43,14,1,1,6},
        {44,14,3,1,5},{47,14,2,1,4},{49,14,2,1,3},{51,13,2,2,2},{53,14,1,1,1},{54,14,1,1,6},{12,15,1,1,12},{13,15,1,1,10},
        {15,15,1,1,3},{16,15,4,1,4},{20,15,1,1,6},{21,15,4,1,7},{25,15,1,1,6},{26,15,2,1,5},{29,15,2,1,2},{31,15,1,1,3},
        {32,15,1,1,5},{33,15,1,1,7},{34,15,1,1,8},{35,15,2,1,9},{37,15,2,1,8},{39,15,3,1,7},{42,15,2,1,6},{44,15,1,1,5},
        {45,15,3,1,4},{48,15,2,1,3},{50,15,2,1,2},{52,15,1,1,1},{53,15,1,1,3},{54,15,1,1,11},{11,16,1,1,12},{12,16,1,1,9},
        {13,16,1,1,5},{14,15,1,2,6},{15,16,1,1,8},{16,16,1,1,5},{17,16,1,1,3},{18,16,1,1,4},{19,16,1,1,5},{20,16,4,1,7},
        {24,16,1,1,6},{25,16,1,1,5},{26,16,1,1,3},{27,16,1,1,2},{28,15,1,2,3},{29,16,1,1,5},{30,16,1,1,8},{31,16,1,1,9},
        {32,16,1,1,10},{33,16,2,1,9},{35,16,3,1,8},{38,16,2,1,7},{40,16,2,1,6},{42,16,2,1,5},{44,16,2,1,4},{46,16,3,1,3},
        {49,16,2,1,2},{51,16,1,1,1},{52,16,1,1,3},{53,16,1,1,8},{11,17,1,1,8},{12,17,1,1,4},{13,17,1,1,8},{14,17,1,1,11},
        {15,17,1,1,7},{16,17,1,1,2},{17,17,2,1,4},{19,17,1,1,6},{20,17,3,1,7},{23,17,1,1,5},{24,17,1,1,4},{25,17,1,1,3},
        {26,17,1,1,6},{27,17,1,1,9},{29,17,1,1,11},{30,17,1,1,10},{31,17,2,1,9},{33,17,3,1,8},{36,17,2,1,7},{38,17,2,1,6},
        {40,17,2,1,5},{42,17,2,1,4},{44,17,3,1,3},{47,17,2,1,2},{49,17,2,1,1},{51,17,1,1,4},{52,17,1,1,7},{10,18,1,1,8},
        {11,18,1,1,5},{12,18,1,1,10},{14,18,1,1,10},{15,18,3,1,3},{18,18,1,1,4},{19,18,3,1,6},{22,18,1,1,4},{23,18,2,1,5},
        {27,18,1,1,11},{29,18,2,1,9},{31,18,2,1,8},{33,18,3,1,7},{36,18,1,1,6},{37,18,2,1,5},{39,18,2,1,4},{41,18,2,1,3},
        {43,18,4,1,2},{47,18,3,1,1},{50,18,1,1,4},{51,18,1,1,8},{9,19,1,1,10},{10,19,1,1,5},{11,19,1,1,11},{14,19,1,1,8},
        {16,19,1,1,2},{17,19,1,1,3},{18,19,3,1,4},{21,19,1,1,6},{22,19,1,1,8},{23,19,1,1,11},{24,19,1,1,7},{25,18,1,2,8},
        {26,19,1,1,9},{27,19,1,1,8},{28,17,1,3,10},{31,19,1,1,7},{32,19,1,1,6},{33,19,1,1,5},{34,19,2,1,4},{36,19,1,1,3},
        {37,19,2,1,2},{39,19,9,1,1},{48,19,1,1,3},{49,19,1,1,6},{50,19,1,1,9},{9,20,1,1,6},{10,20,1,1,10},{14,20,1,1,5},
        {15,19,1,2,1},{16,20,3,1,2},{19,20,1,1,5},{20,20,1,1,10},{22,20,1,1,12},{23,20,1,1,9},{24,20,1,1,5},{25,20,1,1,6},
        {26,20,1,1,8},{27,20,2,1,10},{29,19,1,2,9},{30,19,1,2,8},{31,20,1,1,6},{32,20,1,1,5},{33,20,1,1,6},{34,20,2,1,7},
        {36,20,3,1,6},{39,20,6,1,5},{45,20,1,1,6},{46,20,1,1,7},{47,20,1,1,8},{48,20,1,1,10},{8,21,1,1,9},{9,21,1,1,7},
        {14,21,1,1,3},{15,21,2,1,1},{17,21,1,1,2},{18,21,1,1,7},{19,21,1,1,9},{20,21,1,1,11},{23,21,1,1,10},{24,21,1,1,3},
        {26,21,2,1,11},{28,21,1,1,10},{29,21,2,1,7},{31,21,1,1,9},{9,22,1,1,10},{13,22,1,1,11},{14,22,2,1,1},{16,22,1,1,3},
        {17,22,1,1,10},{19,22,1,1,10},{20,22,1,1,6},{21,22,1,1,8},{22,22,1,1,12},{23,22,1,1,11},{25,21,1,2,5},{26,22,1,1,12},
        {27,22,1,1,10},{29,22,1,1,6},{30,22,1,1,12},{8,22,1,2,8},{13,23,1,1,8},{15,23,1,1,3},{16,23,1,1,10},{20,23,1,1,10},
        {21,23,1,1,4},{22,23,1,1,5},{23,23,1,1,10},{24,22,1,2,2},{25,23,1,1,6},{26,23,1,1,9},{27,23,1,1,3},{28,22,1,2,5},
        {9,23,1,2,12},{13,24,1,1,6},{14,23,1,2,1},{15,24,1,1,10},{21,24,1,1,10},{22,24,3,1,3},{25,24,1,1,4},{26,24,1,1,2},
        {27,24,1,1,6},{8,24,1,2,9},{9,25,1,1,11},{13,25,1,1,4},{14,25,1,1,7},{16,25,1,1,9},{17,25,1,1,11},{22,25,1,1,11},
        {23,25,1,1,4},{25,25,1,1,2},{26,25,1,1,7},{8,26,1,1,11},{9,26,1,1,10},{10,26,1,1,12},{12,26,1,1,11},{13,26,1,1,5},
        {14,26,1,1,10},{15,25,1,2,12},{16,26,1,1,7},{17,26,1,1,6},{19,26,4,1,12},{27,26,2,1,12},{9,27,2,1,11},{12,27,1,1,9},
        {13,27,1,1,4},{14,27,1,1,8},{15,27,1,1,11},{16,27,1,1,9},{17,27,1,1,4},{18,27,1,1,11},{19,27,3,1,12},{22,27,1,1,11},
        {23,26,1,2,10},{26,27,3,1,11},{29,27,3,1,12},{32,27,1,1,11},{33,27,9,1,10},{42,27,2,1,11},{44,27,2,1,12},{46,27,1,1,10},
        {47,27,1,1,8},{10,28,1,1,11},{11,28,1,1,12},{12,28,1,1,8},{13,28,2,1,4},{15,28,1,1,3},{16,28,1,1,7},{17,28,1,1,3},
        {18,28,1,1,8},{19,28,1,1,12},{20,28,1,1,11},{21,28,2,1,10},{23,28,1,1,9},{25,26,1,3,6},{26,28,3,1,10},{29,28,1,1,9},
        {30,28,1,1,6},{32,28,2,1,3},{34,28,3,1,4},{37,28,1,1,3},{38,28,4,1,2},{42,28,4,1,3},{46,28,1,1,1},{47,28,1,1,7},
        {12,29,1,1,9},{13,29,1,1,7},{14,29,1,1,9},{15,29,1,1,6},{16,29,1,1,4},{17,29,1,1,2},{18,29,1,1,4},{19,29,1,1,8},
        {20,29,3,1,9},{23,29,1,1,8},{24,25,1,5,3},{25,29,1,1,5},{26,29,2,1,8},{28,29,1,1,6},{29,29,2,1,2},{31,28,1,2,4},
        {32,29,4,1,6},{36,29,2,1,5},{38,29,2,1,4},{40,29,1,1,3},{41,29,2,1,2},{43,29,3,1,1},{46,29,1,1,2},{47,29,1,1,12},
        {12,30,1,1,10},{15,30,1,1,10},{16,30,1,1,5},{17,30,2,1,3},{19,30,1,1,2},{21,30,3,1,6},{24,30,1,1,2},{25,30,1,1,4},
        {26,30,1,1,6},{27,30,1,1,3},{28,30,1,1,2},{29,30,1,1,3},{30,30,1,1,6},{31,30,3,1,8},{34,30,2,1,7},{36,30,2,1,6},
        {38,30,2,1,5},{40,30,1,1,4},{41,30,3,1,3},{44,30,1,1,2},{45,30,1,1,1},{46,30,1,1,7},{12,31,1,1,11},{13,30,1,2,9},
        {14,31,1,1,7},{15,31,1,1,4},{16,31,1,1,6},{17,31,1,1,9},{18,31,1,1,10},{19,31,1,1,7},{20,30,1,2,3},{21,31,1,1,1},
        {22,31,2,1,2},{24,31,4,1,1},{28,31,1,1,4},{29,31,1,1,6},{30,31,1,1,7},{31,31,1,1,8},{32,31,3,1,7},{35,31,1,1,6},
        {36,31,2,1,5},{38,31,2,1,4},{40,31,2,1,3},{42,31,2,1,2},{44,31,1,1,1},{45,31,1,1,3},{46,31,1,1,12},{12,32,1,1,12},
        {13,32,2,1,7},{15,32,1,1,9},{16,32,2,1,12},{18,32,2,1,10},{20,32,1,1,8},{21,32,1,1,6},{22,32,1,1,2},{23,32,4,1,1},
        {27,32,1,1,3},{28,32,2,1,5},{30,32,1,1,6},{31,32,4,1,5},{35,32,3,1,4},{38,32,2,1,3},{40,32,3,1,2},{43,32,1,1,1},
        {44,32,1,1,2},{45,32,1,1,9},{14,33,1,1,11},{15,33,1,1,12},{16,33,2,1,11},{18,33,1,1,10},{19,33,1,1,8},{20,33,1,1,6},
        {21,33,1,1,3},{22,33,3,1,1},{25,33,1,1,2},{26,33,2,1,4},{28,33,1,1,3},{29,33,2,1,2},{31,33,2,1,1},{33,33,4,1,2},
        {37,33,6,1,1},{43,33,1,1,2},{44,33,1,1,8},{12,33,1,2,11},{13,33,1,2,9},{14,34,2,1,11},{16,34,1,1,10},{17,34,1,1,9},
        {18,34,1,1,6},{19,34,1,1,3},{20,34,2,1,2},{22,34,1,1,5},{23,34,1,1,6},{26,34,1,1,8},{27,34,3,1,9},{30,34,2,1,8},
        {32,34,1,1,7},{33,34,1,1,5},{34,34,1,1,4},{35,34,7,1,3},{42,34,1,1,6},{43,34,1,1,10},{10,35,2,1,12},{12,35,1,1,10},
        {13,35,1,1,8},{14,35,1,1,9},{15,35,1,1,8},{16,35,1,1,6},{17,35,1,1,4},{18,35,1,1,3},{19,35,1,1,4},{20,35,1,1,6},
        {21,35,1,1,8},{22,35,1,1,9},{23,35,1,1,8},{26,35,1,1,9},{27,35,1,1,10},{30,35,1,1,12},{31,35,1,1,10},{32,35,1,1,8},
        {33,35,1,1,9},{34,35,1,1,11},{9,36,1,1,12},{10,36,1,1,11},{11,36,1,1,10},{12,36,1,1,8},{13,36,2,1,6},{15,36,2,1,3},
        {17,36,1,1,5},{18,36,1,1,6},{19,36,1,1,8},{20,36,2,1,10},{22,36,2,1,9},{24,34,1,3,4},{26,36,2,1,10},{28,35,2,2,11},
        {31,36,1,1,7},{32,36,1,1,11},{7,37,1,1,12},{8,37,1,1,11},{9,37,1,1,10},{10,37,1,1,9},{11,37,1,1,7},{12,37,1,1,5},
        {13,37,1,1,1},{14,37,1,1,2},{15,37,1,1,4},{16,37,1,1,6},{19,37,1,1,10},{20,37,2,1,11},{22,37,1,1,10},{24,37,1,1,3},
        {25,34,1,4,6},{26,37,3,1,11},{29,37,1,1,9},{30,36,1,2,8},{6,38,1,1,12},{7,38,1,1,11},{8,38,1,1,9},{9,38,1,1,7},
        {10,38,1,1,5},{11,38,1,1,2},{12,38,1,1,1},{13,38,1,1,2},{14,38,1,1,4},{15,38,1,1,7},{16,38,1,1,9},{17,37,2,2,8},
        {20,38,3,1,11},{23,37,1,2,9},{24,38,1,1,2},{25,38,1,1,5},{26,38,1,1,10},{27,38,1,1,11},{28,38,1,1,10},{29,38,1,1,8},
        {6,39,1,1,11},{7,39,1,1,9},{8,39,1,1,7},{9,39,1,1,2},{10,39,1,1,1},{11,39,1,1,3},{12,39,1,1,5},{13,39,1,1,6},
        {14,39,1,1,8},{15,39,1,1,9},{16,39,1,1,8},{17,39,1,1,7},{18,39,1,1,9},{21,39,1,1,12},{22,39,1,1,8},{23,39,2,1,3},
        {25,39,1,1,2},{26,39,1,1,5},{27,39,1,1,10},{28,39,1,1,8},{29,39,1,1,12},{5,39,1,2,12},{6,40,1,1,9},{7,40,1,1,7},
        {8,40,1,1,2},{9,40,1,1,1},{10,40,1,1,3},{11,40,1,1,7},{12,40,1,1,10},{13,40,3,1,8},{16,40,1,1,7},{17,40,1,1,6},
        {18,40,1,1,10},{19,38,1,3,12},{20,39,1,2,11},{21,40,1,1,8},{22,40,1,1,3},{23,40,1,1,5},{25,40,2,1,5},{27,40,1,1,4},
        {28,40,1,1,9},{6,41,1,1,8},{7,41,1,1,3},{8,41,1,1,1},{9,41,1,1,4},{10,41,1,1,8},{13,41,1,1,8},{14,41,3,1,7},
        {17,41,1,1,5},{18,41,1,1,9},{19,41,1,1,11},{21,41,1,1,4},{22,41,1,1,8},{23,41,1,1,12},{26,41,1,1,11},{27,41,1,1,6},
        {4,42,1,1,12},{5,41,1,2,10},{6,42,1,1,5},{7,42,2,1,3},{9,42,1,1,9},{13,42,3,1,7},{16,42,1,1,5},{18,42,2,1,9},
        {20,41,1,2,7},{21,42,1,1,9},{22,42,1,1,12},{23,42,1,1,11},{26,42,2,1,11},{7,43,1,1,4},{8,43,1,1,9},{13,43,1,1,7},
        {14,43,1,1,6},{15,43,2,1,5},{19,43,1,1,9},{20,43,1,1,10},{21,43,2,1,11},{23,43,1,1,9},{24,40,1,4,4},{25,41,1,3,7},
        {26,43,1,1,10},{5,43,1,2,8},{7,44,1,1,8},{13,44,3,1,5},{18,43,1,2,8},{19,44,4,1,10},{23,44,1,1,8},{24,44,2,1,6},
        {26,44,1,1,8},{4,43,1,3,11},{6,43,1,3,6},{7,45,1,1,12},{13,45,1,1,5},{14,45,1,1,4},{15,45,1,1,5},{16,44,1,2,4},
        {18,45,1,1,7},{19,45,1,1,9},{20,45,1,1,8},{21,45,1,1,9},{22,45,2,1,8},{24,45,1,1,4},{25,45,1,1,2},{26,45,1,1,10},
        {4,46,1,1,12},{5,45,1,2,9},{6,46,1,1,8},{12,41,1,6,12},{13,46,4,1,4},{17,42,1,5,3},{18,46,3,1,6},{21,46,1,1,5},
        {22,46,1,1,4},{23,46,2,1,2},{25,46,1,1,6},{5,47,2,1,9},{8,47,1,1,12},{13,47,2,1,4},{15,47,2,1,3},{17,47,1,1,2},
        {18,47,2,1,3},{20,47,2,1,1},{22,47,1,1,2},{23,47,1,1,6},{25,47,1,1,10},{5,48,1,1,11},{6,48,1,1,8},{7,48,3,1,12},
        {12,47,1,2,11},{13,48,2,1,3},{15,48,2,1,2},{17,48,3,1,1},{20,48,1,1,2},{21,48,1,1,6},{22,48,1,1,8},{23,48,1,1,9},
        {24,47,1,2,7},{6,49,1,1,10},{7,49,1,1,9},{8,49,1,1,11},{9,49,3,1,12},{12,49,1,1,9},{13,49,2,1,2},{15,49,3,1,1},
        {18,49,1,1,2},{19,49,1,1,5},{20,49,1,1,8},{21,49,2,1,9},{23,49,2,1,8},{7,50,1,1,11},{8,50,1,1,9},{9,50,1,1,10},
        {10,50,2,1,11},{12,50,1,1,8},{13,50,4,1,1},{17,50,1,1,4},{18,50,1,1,7},{19,50,4,1,9},{24,50,1,1,11},{8,51,1,1,12},
        {9,51,2,1,11},{11,51,1,1,10},{12,51,1,1,5},{13,51,3,1,1},{16,51,1,1,4},{18,51,1,1,8},{19,51,3,1,9},{22,51,1,1,8},
        {23,50,1,2,7},{10,52,1,1,12},{11,52,1,1,9},{12,52,1,1,2},{13,52,1,1,1},{14,52,1,1,2},{15,52,1,1,4},{16,52,1,1,6},
        {17,51,1,2,7},{18,52,4,1,8},{22,52,1,1,7},{23,52,1,1,11},{10,53,1,1,11},{12,53,1,1,1},{14,53,1,1,4},{15,53,1,1,5},
        {16,53,2,1,6},{18,53,3,1,7},{21,53,1,1,6},{22,53,1,1,10},{10,54,1,1,7},{11,53,1,2,4},{14,54,3,1,4},{17,54,2,1,6},
        {19,54,2,1,5},{21,54,1,1,10},{9,55,1,1,9},{10,55,1,1,6},{11,55,1,1,9},{12,54,1,2,5},{14,55,4,1,3},{18,55,1,1,4},
        {19,55,1,1,6},{20,55,1,1,11},{8,56,1,1,12},{9,56,1,1,7},{10,56,1,1,10},{11,56,1,1,11},{12,56,1,1,4},{14,56,2,1,1},
        {16,56,1,1,3},{17,56,1,1,6},{18,56,1,1,10},{8,57,2,1,10},{11,57,1,1,9},{12,57,1,1,1},{13,53,1,5,2},{14,57,1,1,5},
        {15,57,1,1,8},{16,57,1,1,11},{8,58,1,1,10},{9,58,1,1,12},{11,58,2,1,6},{13,58,1,1,11},{8,59,1,1,12},{10,59,1,1,11},
        {11,59,1,1,10},{0,62,2,1,11},{2,62,1,1,12},{8,62,1,1,12},{18,62,1,1,12},{31,62,4,1,11},{43,62,4,1,11},{53,62,1,1,11},
        {0,63,2,1,7},{2,63,1,1,9},{7,63,1,1,12},{8,63,1,1,2},{9,63,1,1,12},{18,63,1,1,2},{19,63,1,1,11},{24,63,1,1,5},
        {30,63,1,1,9},{31,63,1,1,2},{32,63,2,1,8},{34,63,1,1,7},{35,63,1,1,4},{36,63,1,1,10},{42,63,1,1,7},{43,63,1,1,3},
        {44,63,2,1,8},{46,63,1,1,7},{47,63,1,1,4},{48,63,1,1,12},{53,63,2,1,5},{59,63,1,1,6},
    }
    for _,r in ipairs(regions) do
        local tile = Instance.new("Frame")
        tile.Name = "FrostDetail"
        tile.BorderSizePixel = 0
        tile.BackgroundColor3 = colors[r[5]]
        tile.Position = UDim2.fromScale(r[1]/64,r[2]/64)
        tile.Size = UDim2.fromScale(r[3]/64,r[4]/64)
        tile.ZIndex = z + 1
        tile.Parent = frame
    end
    frame.Parent = parent
    return frame
end
local startupStage = "Getting player information"
local startupFinished = false
local PHANTOM_LOADING_SECONDS = 5
local splashStartedAt
local splashGui, splashGroup, splashText, splashFill, splashPercent
local function buildPhantomSplash()
    local player=game:GetService("Players").LocalPlayer
    if not player then return end
    local pg=player:FindFirstChildOfClass("PlayerGui") or player:WaitForChild("PlayerGui",5)
    if not pg then return end
    local old=pg:FindFirstChild("SMOKED_PhantomStartup");if old then old:Destroy() end
    splashGui=Instance.new("ScreenGui");splashGui.Name="SMOKED_PhantomStartup"
    splashGui.ResetOnSpawn=false;splashGui.IgnoreGuiInset=true;splashGui.DisplayOrder=900
    splashGui.ZIndexBehavior=Enum.ZIndexBehavior.Sibling;splashGui.Parent=pg
    splashGroup=Instance.new("CanvasGroup");splashGroup.Name="FlurryLoader"
    splashGroup.AnchorPoint=Vector2.new(.5,.5)
    splashGroup.Size=UDim2.new(.86,0,0,140)
    splashGroup.Position=UDim2.fromScale(.5,.5)
    splashGroup.BackgroundColor3=Color3.fromRGB(0,0,0)
    splashGroup.BackgroundTransparency=0;splashGroup.BorderSizePixel=0
    splashGroup.GroupTransparency=0;splashGroup.Parent=splashGui
    local boxLimit=Instance.new("UISizeConstraint");boxLimit.MaxSize=Vector2.new(300,140);boxLimit.Parent=splashGroup
    local corner=Instance.new("UICorner");corner.CornerRadius=UDim.new(0,6);corner.Parent=splashGroup
    local border=Instance.new("UIStroke");border.Color=Color3.fromRGB(45,45,45);border.Thickness=1;border.ApplyStrokeMode=Enum.ApplyStrokeMode.Border;border.Parent=splashGroup
    local center=Instance.new("Frame")
    center.Name="FlurryLoadingContent";center.AnchorPoint=Vector2.new(.5,.5)
    center.Position=UDim2.fromScale(.5,.5);center.Size=UDim2.new(1,-32,0,118)
    center.BackgroundTransparency=1;center.Parent=splashGroup
    local function text(name,value,y,h,sz,color,bold)
        local t=Instance.new("TextLabel");t.Name=name;t.Text=value;t.BackgroundTransparency=1
        t.Size=UDim2.new(1,0,0,h);t.Position=UDim2.fromOffset(0,y);t.TextSize=sz
        t.Font=bold and Enum.Font.GothamBold or Enum.Font.Code;t.TextColor3=color;t.ZIndex=8;t.Parent=center
        return t
    end
    local brand=text("Brand","Flurry.cc",0,40,26,Color3.fromRGB(124,42,185),true)
    brand.Position=UDim2.new(.5,-58,0,0)
    brand.Size=UDim2.fromOffset(156,40)
    brand.TextScaled=true
    local brandLimit=Instance.new("UITextSizeConstraint");brandLimit.MaxTextSize=26;brandLimit.Parent=brand
    flurryFoxLogo(center,36,UDim2.new(.5,-99,0,2),9)
    splashText=text("Stage","Loading...",44,22,11,Color3.fromRGB(170,170,170),false)
    splashPercent=text("Percent","0%",91,20,11,Color3.fromRGB(255,255,255),false)
    local track=Instance.new("Frame");track.Name="ProgressTrack";track.Size=UDim2.new(1,0,0,3);track.Position=UDim2.fromOffset(0,79)
    track.BackgroundColor3=Color3.fromRGB(35,35,35);track.BorderSizePixel=0;track.ZIndex=8;track.Parent=center
    splashFill=Instance.new("Frame");splashFill.Name="ProgressFill";splashFill.BackgroundColor3=Color3.fromRGB(255,255,255)
    splashFill.Size=UDim2.fromScale(0,1);splashFill.BorderSizePixel=0;splashFill.ZIndex=9;splashFill.Parent=track
end
pcall(buildPhantomSplash)
if splashGui and splashGui.Parent then splashStartedAt = os.clock() end
local function phantomProgress(value,message)
    if not splashGui or not splashGui.Parent then return end
    local remaining = splashStartedAt and math.max(0, PHANTOM_LOADING_SECONDS * value / 100 - (os.clock() - splashStartedAt)) or 0
    pcall(function()
        splashText.Text=message
        local tweenService=game:GetService("TweenService")
        local duration=math.max(.15,remaining)
        local progress=Instance.new("NumberValue")
        progress.Value=splashFill.Size.X.Scale*100
        local changed=progress.Changed:Connect(function(n)
            if splashPercent and splashPercent.Parent then splashPercent.Text=tostring(math.floor(n+.5)).."%" end
        end)
        local info=TweenInfo.new(duration,Enum.EasingStyle.Linear)
        local bar=tweenService:Create(splashFill,info,{Size=UDim2.fromScale(value/100,1)})
        local count=tweenService:Create(progress,info,{Value=value})
        count.Completed:Once(function() changed:Disconnect();progress:Destroy() end)
        bar:Play();count:Play()
    end)
    if remaining>0 then task.wait(remaining) end
end
phantomProgress(5,startupStage)
task.delay(9, function()
    if not startupFinished then
        showDiag("smoked.gg STARTUP STALLED at: " .. startupStage ..
            ". Please check the client console for errors.", true)
    end
end)
local ok, failure = xpcall(function()
local __aimV9 = {} -- Shared references keep this function below Luau local limits.
-- smoked.gg v17.10 | Dense vein-style wireframe + Freddy mesh morph | Pitch-black UI, click-dot burst, detailed human-eye key transition, larger menu, AUTO local tracer signals | client-side Roblox LocalScript
-- Place in StarterPlayer > StarterPlayerScripts
-- 1000 SMOKED-XXXX-XXXX keys (client-side UI gate; matching existing Discord bot seed list)
-- PC: Right Shift hides menu. Mobile: smoked.gg launcher, touch tabs and quick AIM.
-- Visuals are local; shot/hit authorization is owned by each Roblox game.
-- Gameplay changes are client-side unless your own server scripts explicitly support them.
-- Local client-side keys are demo UI access only; they are not secure licensing.
-- Arm/catch hitbox resizing is local; remote games control authoritative catches.
-- Universal client-side overlays work with ordinary Roblox character rigs/Tools.
-- Visual tracers represent ACTIVATION or locally observed projectiles; they do
-- NOT assert that a server accepted any shot. Gun mechanics remain game-specific.
-- Authoritative changes to fire rate, damage, ammo, recoil and wall penetration
-- only work with a compatible server-side gun script in your own experience.

local Players = game:GetService("Players")
local ReplicatedStorage = game:GetService("ReplicatedStorage")
local UIS = game:GetService("UserInputService")
local RunService = game:GetService("RunService")
local TweenService = game:GetService("TweenService")
local SoundService = game:GetService("SoundService")
local Debris = game:GetService("Debris")
local HttpService = game:GetService("HttpService")
local ContentProvider = game:GetService("ContentProvider")
__aimV9.Lighting = game:GetService("Lighting")

local player = Players.LocalPlayer
local playerGui = player:WaitForChild("PlayerGui", 10)
if not playerGui then error("PlayerGui unavailable; join a game and retry") end
startupStage = "Restoring settings"
phantomProgress(15,startupStage)

-- Settings survive unloading/reopening in this client. With an available
-- readfile/writefile API they also survive restarts. Roblox LocalScripts
-- cannot write local files themselves: use a server DataStore in Studio.
local SETTINGS_FILE = "AIM_WTF_Universal_Settings_v3.json"
__aimV9.settingsHost = _G
pcall(function()
    if type(getgenv) == "function" then __aimV9.settingsHost = getgenv() end
end)
__aimV9.restoredSettings = __aimV9.settingsHost.AIM_WTF_Universal_Settings_v3
if type(__aimV9.restoredSettings) ~= "table" and type(readfile) == "function" then
    pcall(function()
        local decoded = HttpService:JSONDecode(readfile(SETTINGS_FILE))
        if type(decoded) == "table" then __aimV9.restoredSettings = decoded end
    end)
end
if type(__aimV9.restoredSettings) ~= "table" then __aimV9.restoredSettings = {} end
-- Never retain access keys from previous smoked.gg versions.
__aimV9.restoredSettings.key = nil
__aimV9.restoredSettings.rememberMe = nil

-- Local key gate is a convenience UI, not secure server-backed authentication.
-- Animation ID of the "Take The L" emote for the key screen avatars (numbers only).
__aimV9.KEY_SCREEN_ANIMATION_ID = "124573621747512" -- Take The L Emote catalog ID
__aimV9.VALID_KEYS = {}

-- Optional background image can be supplied in the Settings tab.
-- Image/sound assets must be accessible to the Roblox experience.
__aimV9.LLORONA_IMAGE_ID = tostring(__aimV9.restoredSettings.imageId or "")
__aimV9.imageDisplayMode = __aimV9.restoredSettings.imageMode == "THUMBNAIL" and "THUMBNAIL" or "DIRECT"
-- Keys are required on EVERY execution. Only non-authentication preferences persist.
local alive = true
__aimV9.connections = {}
__aimV9.tweens = {}
__aimV9.trackedHighlights = {}
__aimV9.originalCollisions = {}
__aimV9.originalHumanoid = nil
__aimV9.originalMovement = nil
__aimV9.movingKeys = {}
local state = {Tracers = false, BigBullets = false, ContinuousFire = false, NoGunCooldown = false, SeamlessReload = false, NoRecoil = false, WallPenetration = false, GunSeeThrough = false, SkeletonESP = false, ESP = false, ChineseHatESP = false, HitEffects = false, Chams = false, Speed = false, CFrameSpeed = false, Jump = false, Fly = false, VehicleFly = false, Noclip = false, Arms = false, AimAssist = false, StickyAim = false, AimWallCheck = true, Triggerbot = false, ShowTriggerFOV = true, FOVTracers = false, Spinbot = false, ThirdPerson = false, FreeCam = false,
 TeamCheck = true, FacingESP = true, AimViewer = false, HitGhostESP = false, GlossyChams = false, ArmChams = false, GunChams = false, SelfBodyChams = false, PlayerMorph = false, HeadExpander = false, AntiAim = false, GhostDecoy = false, HitSounds = false, TungTung = false, TungTungOthers = false, DevilTung = false, SpongeBob = false, MickeyMouse = false, HomerSimpson = false, FreddyFazbear = false, Squidward = false, SkeletonMorph = false, SkyKota = false, PlayerTrail = false, GodModeDemo = false, PlayerAura = false, AuraAttack = false,
 BloxESP = false, BloxAimbot = false, BloxAutoShoot = false, BloxSpinbot = false, Blox3DPreview = true, BloxTeamCheck = true}
-- v13.4 permanently disables retired features, including imported old profiles.
__aimV9.RETIRED = {ShowTriggerFOV=true, SilentAim=true, HitEffects=true, HitGhostESP=true, DevilTung=true, SpongeBob=true, MickeyMouse=true, HomerSimpson=true, PlayerMorph=true, GodModeDemo=true, PlayerAura=true, AuraAttack=true, Arms=true, NoRecoil=true, BigBullets=true, ContinuousFire=true, SeamlessReload=true}
-- v18.1: retired states cannot be restored or toggled by legacy paths.
for _,feature in ipairs({"FOVTracers","NoGunCooldown","MM2Aim","MM2VisibleOnly","AntiAim","FreeCam","GhostDecoy","GlossyChams","ChineseHatESP","FacingESP","AimViewer","HeadExpander","TungTungOthers","RobotR15","PlayerTrail","ShotSounds"}) do __aimV9.RETIRED[feature]=true end
-- V2 reset: retire all chams variants, including old saved configurations.
for _,feature in ipairs({"Chams","WallChams","NullChams","GlossyChams","ArmChams","SelfBodyChams","GunChams","MM2MurdererChams","MM2SheriffChams"}) do
    __aimV9.RETIRED[feature]=true
end
__aimV9.RETIRED.GunSeeThrough=true
__aimV9.RETIRED.ActiveHUD=true
__aimV9.RETIRED.ESP=true -- superseded by independent Name and Health Bar controls
for feature in pairs(__aimV9.RETIRED) do state[feature]=nil end
setmetatable(state, {
    __index=function(_,key) if __aimV9.RETIRED[key] then return false end end,
    __newindex=function(t,key,value) if not __aimV9.RETIRED[key] then rawset(t,key,value) end end,
})
-- Game-specific options stay independent of Universal settings.
state.BoxESP = false
state.GrenadeESP = false
state.Grenade3DView = false
state.NameESP = false
state.WeaponESP = false
state.HealthBar = false
state.BoxFill = false
state.SolidChams = false
state.CameraFOVChanger = false
state.FortniteDefault = false
state.RenegadeRaider = false
state.ShowAimFOV = false
-- Cosmetic screen-space crosshair; independent of aim/weapon logic.
state.CustomCrosshair=false
state.CrosshairSpin=false
state.CrosshairDot=false
state.CrosshairOutline=true
__aimV9.crosshair={length=8,width=2,gap=4,opacity=100,speed=90,angle=0,style=1,color=1}
__aimV9.crosshairStyles={"Plus","T","X","Dot","Circle"}
__aimV9.crosshairColorNames={"White","Red","Green","Cyan","Blue","Purple","Yellow","Pink"}
__aimV9.crosshairColors={Color3.fromRGB(255,255,255),Color3.fromRGB(255,65,65),Color3.fromRGB(70,255,100),Color3.fromRGB(60,230,255),Color3.fromRGB(75,135,255),Color3.fromRGB(175,100,255),Color3.fromRGB(255,230,65),Color3.fromRGB(255,100,200)}
__aimV9.loadCrosshair=function(snap)
    local saved=type(snap.crosshair)=="table" and snap.crosshair or {}
    for key,bounds in pairs({length={2,40},width={1,10},gap={0,30},opacity={10,100},speed={0,720},angle={0,360},style={1,5},color={1,8}}) do
        local n=tonumber(saved[key])
        if n and n==n then __aimV9.crosshair[key]=math.floor(math.clamp(n,bounds[1],bounds[2])+.5) end
    end
    if __aimV9.refreshCrosshair then __aimV9.refreshCrosshair() end
end
__aimV9.loadCrosshair(__aimV9.restoredSettings)
state.WallChams=false
state.NullChams=false
state.ShotSounds=false
__aimV9.chamStyle=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.chamStyle) or 1),1,5)
__aimV9.wallStyle=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.wallStyle) or 1),1,2)
__aimV9.chamStyles={"SOLID","WAVE","GALAXY","WATER","PURPLE MIX"}
__aimV9.wallModes={"COLOR","ORIGINAL AVATAR"}
state.ESPTracers = false
state.NoFlash = false
state.MM2MurdererESP = false
state.MM2SheriffESP = false
state.MM2MurdererChams = false
state.MM2SheriffChams = false
state.MM2Aim = false
state.MM2VisibleOnly = true
__aimV9.selectedGame = (game.PlaceId == 142823291) and "MM2" or "Universal" -- automatic; no game selector
__aimV9.danceAssetId = tostring(__aimV9.restoredSettings.danceAssetId or ""):match("(%d+)") or ""
__aimV9.danceSpeedPercent = math.clamp(tonumber(__aimV9.restoredSettings.danceSpeed) or 100, 50, 200)
__aimV9.MM2 = {
    placeId=142823291, roleRecords={}, visuals={}, target=nil, lastRoleScan=0,
    lastVisualScan=0, lastAimScan=0, aimRoleIndex=1,
    aimRoles={"AUTO", "MURDERER", "SHERIFF / HERO"},
    aimFOV=165, aimSmoothness=70, selectedRole="Unknown",
}
local speedValue, jumpValue, flySpeed = 32, 80, 45
__aimV9.vehicleFlySpeed = 85
__aimV9.cframeSpeed = 150 -- CFrame movement rate, configurable from 1 to 500 studs/sec.
local armSize = 35 -- Requested R6 arm height and catch-part size (studs)
local bulletVisualSize = 0 -- impact bubbles intentionally disabled
local gunFireRate = 8 -- preferred shots/sec for compatible Tools and the demo gun
local gunFireInterval = 1 / gunFireRate -- kept synchronized with the GUI slider
local tracerThickness = 0.035 -- thinner than the old 0.16 stud tracer
local tracerDuration = 1.0 -- seconds; adjustable in Aim, bounded by the existing visual budget
local gunOpacityPercent = 65 -- gun becomes 65% transparent when enabled
local gunMaterialIndex = 1 -- 1: original; 8: rainbow; 9: hologram
__aimV9.tracerSourceIndex = 1 -- AUTO: combine all detectable local visual signals; no mouse-position sampling
__aimV9.tracerColors = {"WHITE", "CYAN", "RED", "PINK", "GREEN", "GOLD", "PURPLE", "BLUE"}
__aimV9.tracerColorIndex = 1
__aimV9.tracerStyleNames = {"SOLID NEON", "DASHED", "DOUBLE RIBBON", "LIGHTNING", "PULSE DOTS", "THIN LASER", "GHOST", "GLOW CORE", "TAPERED"}
__aimV9.tracerStyleIndex = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.tracerStyleIndex) or 1),1,#__aimV9.tracerStyleNames)
__aimV9.playerTrailStyleNames = {"PURPLE COIL", "VIOLET STREAM", "DOUBLE HELIX"}
__aimV9.playerTrailStyleIndex = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.playerTrailStyleIndex) or 1),1,3)
__aimV9.fovTracerRadius = 165 -- Onscreen players within this pixel radius receive a 2D tracer.
__aimV9.tracerSources = {"AUTO (ALL SIGNALS)", "TOOL EVENTS", "PROJECTILES", "SHOT SOUNDS"}
__aimV9.watchedShotSounds = setmetatable({}, {__mode = "k"})
__aimV9.espTracerOriginNames={"TOP","CENTER","BOTTOM"}
__aimV9.espTracerOrigin=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.espTracerOrigin) or 3),1,3)
local aimSmoothness = 8 -- 0 = strongest lock, 30 = gentle assistance
local aimFOV = 145 -- camera assist radius (pixels)
local thirdPersonDistance = 18 -- Third-person maximum zoom; minimum 6 studs.
local cameraFOV = (workspace.CurrentCamera and workspace.CurrentCamera.FieldOfView) or 70
__aimV9.thirdPersonFOV = 110 -- Wide third-person FOV; Roblox caps camera FOV at 120 degrees.
local cameraFovChanged = false
__aimV9.smokeAccentIndex = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.smokeAccentIndex) or 1),1,6)
__aimV9.freecam = {active=false, heldRight=false, sensitivity=0.003, speed=90, pitch=0, yaw=0}

__aimV9.originalCameraFovs = {}
__aimV9.originalCameraSettings = {
    mode = player.CameraMode,
    minZoom = player.CameraMinZoomDistance,
    maxZoom = player.CameraMaxZoomDistance
}
__aimV9.cameraForced = false

local function restoreCameraSettings()
    __aimV9.cameraForced = false
    pcall(function()
        player.CameraMode = __aimV9.originalCameraSettings.mode
        -- Roblox requires MinZoom <= MaxZoom throughout assignments.
        player.CameraMaxZoomDistance = math.max(2500, __aimV9.originalCameraSettings.maxZoom, __aimV9.originalCameraSettings.minZoom)
        player.CameraMinZoomDistance = __aimV9.originalCameraSettings.minZoom
        player.CameraMaxZoomDistance = __aimV9.originalCameraSettings.maxZoom
    end)
    for camera, fov in pairs(__aimV9.originalCameraFovs) do
        if camera and camera.Parent then
            camera.FieldOfView = fov
        end
        __aimV9.originalCameraFovs[camera] = nil
    end
end

local function updateCameraSettings()
    if state.FreeCam then return end
    if state.ThirdPerson then
        if player.CameraMode ~= Enum.CameraMode.Classic then
            player.CameraMode = Enum.CameraMode.Classic
        end
        -- Locking MinZoom and MaxZoom to the SAME value prevented scrolling.
        -- Keep a normal near limit and expose a large user-adjustable far limit.
        local maxZoom = math.clamp(thirdPersonDistance, 6, 40)
        if player.CameraMinZoomDistance > maxZoom then player.CameraMinZoomDistance = 6 end
        if player.CameraMaxZoomDistance ~= maxZoom then
            player.CameraMaxZoomDistance = maxZoom
        end
        if player.CameraMinZoomDistance ~= 6 then
            player.CameraMinZoomDistance = 6
        end
        __aimV9.cameraForced = true
    elseif __aimV9.cameraForced then
        -- Restore when the user switches third person OFF.
        __aimV9.cameraForced = false
        pcall(function()
            player.CameraMode = __aimV9.originalCameraSettings.mode
            player.CameraMaxZoomDistance = math.max(2500, __aimV9.originalCameraSettings.maxZoom, __aimV9.originalCameraSettings.minZoom)
            player.CameraMinZoomDistance = __aimV9.originalCameraSettings.minZoom
            player.CameraMaxZoomDistance = __aimV9.originalCameraSettings.maxZoom
        end)
    end
    local camera = workspace.CurrentCamera
    if camera then
        -- Third-person has its own FOV. When disabled, use the original
        -- camera FOV (or the separate Camera FOV control, if changed).
        if state.CameraFOVChanger or state.ThirdPerson then
            if __aimV9.originalCameraFovs[camera] == nil then
                __aimV9.originalCameraFovs[camera] = camera.FieldOfView
            end
            local desiredFov = state.CameraFOVChanger and cameraFOV or __aimV9.thirdPersonFOV
            if math.abs(camera.FieldOfView - desiredFov) > 0.01 then
                camera.FieldOfView = desiredFov
            end
        elseif __aimV9.originalCameraFovs[camera] then
            camera.FieldOfView = __aimV9.originalCameraFovs[camera]
            __aimV9.originalCameraFovs[camera] = nil
        end
    end
end
__aimV9.espColors = {Color3.fromRGB(255,255,255),Color3.fromRGB(255,65,85),Color3.fromRGB(70,180,255),Color3.fromRGB(70,255,150),Color3.fromRGB(190,100,255), Color3.new(0,0,0), Color3.new(1,1,1)}
local colorIndex = 1
-- Independent custom cosmetic colors; serialized as plain hex strings.
__aimV9.customVisualColors = {}
__aimV9.chamsType = math.clamp(tonumber(__aimV9.restoredSettings.chamsType) or 1,1,3)
__aimV9.visualColorKeys = {"chams","wall","null","arm","body","gun","box","boxfill","skeleton","name","health"}
__aimV9.visualColorDecode = function(value)
    if type(value)~="string" or not value:match("^%x%x%x%x%x%x$") then return nil end
    return Color3.fromRGB(tonumber(value:sub(1,2),16),tonumber(value:sub(3,4),16),tonumber(value:sub(5,6),16))
end
__aimV9.visualColorEncode = function(value)
    return value and string.format("%02X%02X%02X",math.floor(value.R*255+.5),math.floor(value.G*255+.5),math.floor(value.B*255+.5)) or ""
end
__aimV9.loadVisualColors = function(snapshot)
    for _,key in ipairs(__aimV9.visualColorKeys) do
        __aimV9.customVisualColors[key]=__aimV9.visualColorDecode(snapshot["visualColor_"..key])
    end
end
__aimV9.loadVisualColors(__aimV9.restoredSettings)
-- Decorative conical hats; Color3 choices apply to every locally drawn hat.
local HAT_COLOR_NAMES = {"CRIMSON", "WHITE", "CYAN", "VIOLET", "GOLD"}
local HAT_COLORS = {
    Color3.fromRGB(242, 61, 88), Color3.fromRGB(245, 245, 252),
    Color3.fromRGB(68, 225, 246), Color3.fromRGB(180, 119, 255),
    Color3.fromRGB(255, 211, 87),
}
__aimV9.hatColorIndex = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.hatColorIndex) or 1), 1, #HAT_COLORS)
local spinSpeed = 1440
local antiAimDegrees = 145 -- left/right visual facing angle (degrees); no hitbox desync
__aimV9.antiAimJitterSpeed = 45 -- left/right flips per second, limited by frame rate
local ghostDistance = 5
local enemyHeadSize = 3
local menuTransparency = 8
-- GUI wallpaper uses a Roblox-hosted image asset; local disk files cannot be used by ImageLabel.
__aimV9.menuBackgroundAsset = tostring(__aimV9.restoredSettings.menuBackgroundAsset or ""):match("(%d+)") or ""
__aimV9.visualSlots = type(__aimV9.restoredSettings.visualSlots)=="table"
    and __aimV9.restoredSettings.visualSlots or {}
__aimV9.hitFXMode = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.hitFXMode) or 1),1,3)

__aimV9.skyboxId = "" -- No automatic skybox override on launch.
__aimV9.skyBrand = {part=nil, gui=nil, conn=nil}
__aimV9.clockTimeOverride = nil -- No automatic clock override on launch.
__aimV9.originalClockTime = __aimV9.Lighting.ClockTime
__aimV9.activeSky = nil
__aimV9.createdSky = false
__aimV9.oldSkyFaces = nil
local hitSoundVolume = 75
local hitSoundId = "135478009117226"
__aimV9.hitSoundPresets = {
    {name="Minecraft Ding", id="135478009117226", speed=1},
    {name="Pop", id="140323850218372", speed=1},
    {name="Neverlose", id="18391691942", speed=1},
    {name="Click", id="139009780109934", speed=1},
    {name="Rust Hit", id="92724290372559", speed=1},
    {name="Rust Head", id="138750331387064", speed=1},
    {name="Ding V3", id="137874566525685", speed=1},
}
__aimV9.hitSoundNames = {"Minecraft Ding", "Pop", "Neverlose", "Click", "Rust Hit", "Rust Head", "Ding V3"}
__aimV9.hitSoundIndexForId = function(id)
    for i,preset in ipairs(__aimV9.hitSoundPresets) do
        if tostring(id) == preset.id then return i end
    end
    return 1
end
__aimV9.hitSoundPreset = __aimV9.hitSoundIndexForId(__aimV9.restoredSettings.hitSoundId)
hitSoundId = __aimV9.hitSoundPresets[__aimV9.hitSoundPreset].id
__aimV9.hitGhostHold = math.clamp(
    tonumber(__aimV9.restoredSettings.hitGhostHold) or 0.55, 0.15, 2.5)
__aimV9.hitGhosts = {}
__aimV9.lastHitGhostFor = setmetatable({}, {__mode="k"})
local chamFinishIndex = 1
-- Glass / plastic / metallic finishes affect client-rendered character parts.
-- Roblox Highlight / 2D ESP drawings do not themselves have a Material property.
__aimV9.chamFinishes = {
    "SOLID"
}
__aimV9.WIREFRAME_FINISH_INDEX = 1 -- legacy compatibility; no wireframe selection
-- Independent local-material controls for player arms and equipped guns.
__aimV9.armChamFinishIndex = math.clamp(tonumber(__aimV9.restoredSettings.armChamFinishIndex) or 4, 1, #__aimV9.chamFinishes)
__aimV9.armChamColorIndex = math.clamp(tonumber(__aimV9.restoredSettings.armChamColorIndex) or 3, 1, 7)
__aimV9.gunChamColorIndex = math.clamp(tonumber(__aimV9.restoredSettings.gunChamColorIndex) or 3, 1, 7)
__aimV9.armChamTransparency = math.clamp(tonumber(__aimV9.restoredSettings.armChamTransparency) or 0, 0, 85)
__aimV9.gunChamTransparency = math.clamp(tonumber(__aimV9.restoredSettings.gunChamTransparency) or 0, 0, 85)
__aimV9.armChamOriginals = setmetatable({}, {__mode="k"})
-- Entire local avatar, independently from equipped guns and the arm viewmodel.
__aimV9.selfBody = {
    finish = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.selfBodyFinish) or 4),1,#__aimV9.chamFinishes),
    color = math.clamp(math.floor(tonumber(__aimV9.restoredSettings.selfBodyColor) or 3),1,7),
    alpha = math.clamp(tonumber(__aimV9.restoredSettings.selfBodyAlpha) or 0,0,90),
    originals = setmetatable({}, {__mode="k"}),
    clothing = setmetatable({}, {__mode="k"}),
    decals = setmetatable({}, {__mode="k"}),
    surfaces = {}, -- Strong references keep detached SurfaceAppearance objects restorable.
    character = nil, tick = function() end, clear = function() end
}
__aimV9.chamTransparencyPercent = math.clamp(
    (__aimV9.restoredSettings.fullChamFillVersion == 1 and tonumber(__aimV9.restoredSettings.chamTransparencyPercent)) or 0, 0, 85
)
__aimV9.lastLocalHitSound = -math.huge
__aimV9.originalHeads = setmetatable({}, {__mode = "k"})
__aimV9.glossyParts = {} -- local, visual-only proxies keyed by remote Player
__aimV9.lastGlossyTick=0
__aimV9.localCostume = nil
__aimV9.savedBodyTransparency = setmetatable({}, {__mode = "k"})
__aimV9.ghostVisuals = nil
local keyMainForTransparency

__aimV9.lockedTarget = nil
__aimV9.aimFacing = false
__aimV9.lastTriggerAt = -100
__aimV9.triggerTarget = nil
__aimV9.triggerEnteredAt = 0
__aimV9.triggerLastScan = 0
__aimV9.triggerStatus = nil
__aimV9.triggerSmoothness = 75 -- Higher values mean gentler, smoother camera movement.
__aimV9.triggerModeNames = {"AUTO", "MOUSE CLICK", "TOOL", "VIRTUAL INPUT"}
__aimV9.triggerModeIndex = 1
__aimV9.oldAutoRotate = nil
__aimV9.saveQueued = false
__aimV9.MOBILE = {aiming=false, up=false, down=false, menu=nil, quickAim=nil, openButton=nil, controls={}}
-- Performance preferences are captured in named configs and ordinary settings.
-- FPS is always a REQUEST, not a guaranteed rendered frame rate.
__aimV9.perf = {
    lowTexture=false,
    initialLowTexture=false,
    fpsTarget=0,
    fpsStatus="Use Roblox Settings for official FPS caps (up to 240).",
    graphicsStatus="Graphics unchanged.",
    originals=setmetatable({}, {__mode="k"}),
    token=0, fps=0, prevCap=nil, capChanged=false, effectsConnection=nil,
    updateUI=function() end,
}

__aimV9.ambience={
    presets={"ORIGINAL","MIDNIGHT","CYBER PURPLE","BLUE HOUR","WARM SUNSET","FOGGY","CUSTOM RGB"},
    index=1,
    customR=math.clamp(tonumber(__aimV9.restoredSettings.ambienceCustomR) or 120,0,255),
    customG=math.clamp(tonumber(__aimV9.restoredSettings.ambienceCustomG) or 60,0,255),
    customB=math.clamp(tonumber(__aimV9.restoredSettings.ambienceCustomB) or 210,0,255),
    refresh=function() end,
}
__aimV9.ambience.original={}
for _,prop in ipairs({"Ambient","OutdoorAmbient","FogColor","FogStart","FogEnd",
    "Brightness","ClockTime","ExposureCompensation","ColorShift_Top","ColorShift_Bottom"}) do
    pcall(function() __aimV9.ambience.original[prop]=__aimV9.Lighting[prop] end)
end

local unload -- mobile panel settings calls this after it is assigned

-- Clean launch: restore slider/color preferences, never active feature toggles.
-- Passive targeting filters remain enabled; they do not activate any feature.
for feature,value in pairs(state) do
    if type(value)=="boolean" then state[feature]=false end
end
state.TeamCheck=true
state.AimWallCheck=true
local function savedNumber(name, fallback, low, high)
    local number = tonumber(__aimV9.restoredSettings[name])
    return number and math.clamp(number, low, high) or fallback
end
speedValue = savedNumber("speed", speedValue, 8, 120)
__aimV9.cframeSpeed = math.floor(savedNumber("cframeSpeed", __aimV9.cframeSpeed, 1, 500))
jumpValue = savedNumber("jump", jumpValue, 30, 180)
flySpeed = savedNumber("flySpeed", flySpeed, 10, 180)
__aimV9.vehicleFlySpeed = savedNumber("vehicleFlySpeed", __aimV9.vehicleFlySpeed, 20, 250)
armSize = savedNumber("armSize", armSize, 2, 40)
aimSmoothness = savedNumber("aimSmoothness", aimSmoothness, 0, 30)
aimFOV = savedNumber("aimFOV", aimFOV, 60, 350)
__aimV9.triggerFOV = math.floor(savedNumber("triggerFOV", 145, 25, 450))
__aimV9.triggerReactionMs = math.floor(savedNumber("triggerReactionMs", 120, 0, 500))
__aimV9.triggerSmoothness = math.floor(savedNumber("triggerSmoothness", __aimV9.triggerSmoothness, 1, 100))
__aimV9.triggerModeIndex = math.floor(savedNumber("triggerModeIndex", 1, 1, #__aimV9.triggerModeNames))
__aimV9.auraRadius = savedNumber("auraRadius", 12, 4, 30)
__aimV9.auraUpdate = function() end
__aimV9.auraCleanup = function() end
__aimV9.MM2.aimFOV = math.floor(savedNumber("mm2AimFOV", 165, 40, 420))
__aimV9.MM2.aimSmoothness = math.floor(savedNumber("mm2AimSmoothness", 70, 1, 100))
__aimV9.MM2.aimRoleIndex = math.floor(savedNumber("mm2AimRoleIndex", 1, 1, #__aimV9.MM2.aimRoles))
gunFireRate = math.floor(savedNumber("gunFireRate", gunFireRate, 1, 20))
gunMaterialIndex = math.floor(savedNumber("gunMaterialIndex", gunMaterialIndex, 1, 9))
__aimV9.tracerSourceIndex = math.floor(savedNumber("tracerSourceIndex", 1, 1, 4))
-- One-time migration: previous builds defaulted to a single event source. Start
-- v17.5 in AUTO so all ordinary local visual signals are observed together.
if tonumber(__aimV9.restoredSettings.tracerSourceVersion) ~= 2 then
    __aimV9.tracerSourceIndex = 1
    __aimV9.restoredSettings.tracerSourceVersion = 2
end
tracerDuration = savedNumber("tracerDuration", tracerDuration, .1, 5)
__aimV9.tracerColorIndex = math.floor(savedNumber("tracerColorIndex", 1, 1, #__aimV9.tracerColors))
__aimV9.tracerStyleIndex = math.floor(savedNumber("tracerStyleIndex", __aimV9.tracerStyleIndex, 1, #__aimV9.tracerStyleNames))
__aimV9.playerTrailStyleIndex = math.floor(savedNumber("playerTrailStyleIndex", __aimV9.playerTrailStyleIndex, 1, #__aimV9.playerTrailStyleNames))
gunFireInterval = 1 / math.max(1, gunFireRate)
-- BloxStrike game IDs are used for game-specific feature gating.
-- Character overlays can work on standard Roblox character rigs; custom guns
-- still decide their own hit, ammo and firing behavior.
__aimV9.blox = {
    placeId = 114234929420007, universeId = 7633926880,
    fov = savedNumber("bloxFOV", 160, 35, 500),
    smooth = savedNumber("bloxSmooth", 65, 1, 100),
    fireRadius = savedNumber("bloxFireRadius", 18, 5, 80),
    spin = savedNumber("bloxSpinSpeed", 1440, 180, 7200),
    previews = {}, lastPreview = 0, lastShot = 0,
    shotMethod = "Waiting for target", lastModel = nil,
}
__aimV9.blox.active = function()
    return false -- BloxStrike HVH removed from this edition
end

__aimV9.fovTracerRadius = math.floor(savedNumber("fovTracerRadius", __aimV9.fovTracerRadius, 50, 450))
spinSpeed = savedNumber("spinSpeed", spinSpeed, 60, 7200)
thirdPersonDistance = savedNumber("cameraDistance", thirdPersonDistance, 6, 40)
-- Earlier builds defaulted to 250 studs; lift that legacy default to 1200.
-- Larger user-set distances are not reduced.
if thirdPersonDistance == 250 then thirdPersonDistance = 1200 end
cameraFOV = savedNumber("cameraFOV", cameraFOV, 40, 120)
__aimV9.thirdPersonFOV = savedNumber("thirdPersonFOV", __aimV9.thirdPersonFOV, 40, 120)
if __aimV9.thirdPersonFOV == 85 then __aimV9.thirdPersonFOV = 110 end
colorIndex = math.floor(savedNumber("chamsColor", colorIndex, 1, 7))
antiAimDegrees = savedNumber("antiAimDegrees", antiAimDegrees, 20, 180)
__aimV9.antiAimJitterSpeed = savedNumber("antiAimJitterSpeed", __aimV9.antiAimJitterSpeed, 6, 60)
ghostDistance = savedNumber("ghostDistance", ghostDistance, 1, 15)
enemyHeadSize = savedNumber("enemyHeadSize", enemyHeadSize, 2, 9)
menuTransparency = savedNumber("menuTransparency", menuTransparency, 0, 70)
hitSoundVolume = savedNumber("hitSoundVolume", hitSoundVolume, 0, 200)
chamFinishIndex = math.floor(savedNumber("chamFinishIndex", chamFinishIndex, 1, #__aimV9.chamFinishes))

-- Custom anatomical MeshPart overlay: requires an authorized Studio experience.
__aimV9.anatomy = {
    options = {
        enabled = false, skull = true, ribs = true, teamCheck = true,
        visibilityCheck = false, throughWalls = false, hideBody = true,
        bodyTransparency = 100,
        mode = 1, alpha = 16, glow = 55, thickness = 100,
        distance = 180, rainbowSpeed = 35,
        bone = {235,235,244}, skullColor = {245,241,225}
    },
    modes = {"WHITE BONES", "HOLOGRAPHIC", "NEON", "CYBERPUNK", "RAINBOW"},
    cache = {}, status = "Import 3D mesh templates into Studio to enable.",
    clear = function() end, tick = function() end, changed = function() end,
    setOptions = function() end
}
do
    local saved = __aimV9.restoredSettings.anatomy
    if type(saved)=="table" then
        for k,v in pairs(saved) do
            if k ~= "bone" and k ~= "skullColor" and __aimV9.anatomy.options[k] ~= nil
                and type(v)==type(__aimV9.anatomy.options[k]) then
                __aimV9.anatomy.options[k]=v
            end
        end
        for _,key in ipairs({"bone","skullColor"}) do
            if type(saved[key])=="table" then
                for i=1,3 do
                    __aimV9.anatomy.options[key][i] = math.clamp(tonumber(saved[key][i]) or __aimV9.anatomy.options[key][i],0,255)
                end
            end
        end
    end
    __aimV9.anatomy.options.enabled=false -- Never auto-enable the saved overlay.
end

-- Mesh-driven character morphs. These are LOCAL appearance previews, not avatar changes
-- on the server. Real custom MeshParts must be imported by the game developer.
__aimV9.morph = {
    options={style=1,scope=1,opacity=0,visualSize=100,range=180,maxActors=10},
    styles={"ALIEN", "SKELETON", "TUNG TUNG SAHUR"},
    styleFolders={"Alien", "Skeleton", "TungSahur"},
    scopes={"YOU", "OTHERS", "EVERYONE"},
    cache={},status="Import reference-style 3D alien assets (v12.5) to use client-only morphs.",
    clear=function() end, tick=function() end
}
do
    local m=__aimV9.morph
    if type(__aimV9.restoredSettings.morph)=="table" then
        local cfg=__aimV9.restoredSettings.morph
        for key,def in pairs(m.options) do
            if type(cfg[key])=="number" then
                m.options[key]=math.clamp(math.floor(cfg[key]),
                    key=="style" and 1 or key=="scope" and 1 or key=="range" and 20 or key=="maxActors" and 1 or key=="visualSize" and 60 or 0,
                    key=="style" and 3 or key=="scope" and 3 or key=="range" and 400 or key=="maxActors" and 15 or key=="visualSize" and 165 or 95)
            end
        end
    end
    -- Legacy PlayerMorph migration removed; all asset morphs remain separately configurable.
end

-- Visual controllers are constructed later. Settings may be snapshotted
-- during early startup, so resolve their values from the restored profile
-- until those controllers have finished initializing. False and zero are valid.
local function visualSnapshotField(controller, property, setting, fallback)
    local object = __aimV9[controller]
    if type(object) == "table" and object[property] ~= nil then
        return object[property]
    end
    local stored = __aimV9.restoredSettings[setting]
    if type(stored) == type(fallback) then
        return stored
    end
    return fallback
end

local function settingsSnapshot()
    local states = {}
    for name, value in pairs(state) do states[name] = value end
    return {
        state = states,
        featureKeybinds = __aimV9.featureBindsSnapshot and __aimV9.featureBindsSnapshot() or nil,
        chamsType = __aimV9.chamsType,
        crosshair = table.clone(__aimV9.crosshair),
        anatomy = __aimV9.anatomy.options,
        morph = __aimV9.morph.options,
        selfBodyFinish = __aimV9.selfBody.finish,
        selfBodyColor = __aimV9.selfBody.color,
        selfBodyAlpha = __aimV9.selfBody.alpha,
        tungTransparency = visualSnapshotField("tung", "alpha", "tungTransparency", 0),
        worldSkyIndex = visualSnapshotField("worldSky", "index", "worldSkyIndex", 1),
        worldFXIndex = visualSnapshotField("worldFX", "index", "worldFXIndex", 1),
        worldFXStrength = visualSnapshotField("worldFX", "strength", "worldFXStrength", 70),
        orbitEnabled = visualSnapshotField("orbit", "enabled", "orbitEnabled", false),
        orbitStyle = visualSnapshotField("orbit", "style", "orbitStyle", 1),
        orbitCount = visualSnapshotField("orbit", "count", "orbitCount", 10),
        orbitSpeed = visualSnapshotField("orbit", "speed", "orbitSpeed", 25),
        orbitColor = visualSnapshotField("orbit", "color", "orbitColor", 1),
        orbitEffect = visualSnapshotField("orbit", "effect", "orbitEffect", 1),
        menuBackgroundAsset = __aimV9.menuBackgroundAsset,
        hitFXMode = __aimV9.hitFXMode,
        visualSlots = __aimV9.visualSlots,
        selectedGame = __aimV9.selectedGame,
        perfLowTexture = (__aimV9.perf.lowTexture or __aimV9.perf.initialLowTexture),
        perfFpsTarget = __aimV9.perf.fpsTarget,
        ambienceIndex = __aimV9.ambience.index,
        ambienceCustomR = __aimV9.ambience.customR,
        ambienceCustomG = __aimV9.ambience.customG,
        ambienceCustomB = __aimV9.ambience.customB,
        danceAssetId = __aimV9.danceAssetId or "",
        danceSpeed = __aimV9.danceSpeedPercent or 100,
        auraRadius = __aimV9.auraRadius,
        mm2AimFOV = __aimV9.MM2.aimFOV,
        mm2AimSmoothness = __aimV9.MM2.aimSmoothness,
        mm2AimRoleIndex = __aimV9.MM2.aimRoleIndex,
        speed = speedValue, cframeSpeed = __aimV9.cframeSpeed, jump = jumpValue, flySpeed = flySpeed, vehicleFlySpeed = __aimV9.vehicleFlySpeed,
        armSize = armSize, gunFireRate = gunFireRate, gunMaterialIndex = gunMaterialIndex, tracerSourceIndex = __aimV9.tracerSourceIndex, tracerSourceVersion = 2, tracerDuration = tracerDuration, tracerColorIndex = __aimV9.tracerColorIndex, tracerStyleIndex = __aimV9.tracerStyleIndex, playerTrailStyleIndex = __aimV9.playerTrailStyleIndex, aimSmoothness = aimSmoothness,
        aimFOV = aimFOV, fovTracerRadius = __aimV9.fovTracerRadius, spinSpeed = spinSpeed,
        triggerFOV = __aimV9.triggerFOV, triggerReactionMs = __aimV9.triggerReactionMs, triggerSmoothness = __aimV9.triggerSmoothness, triggerModeIndex = __aimV9.triggerModeIndex,
        cameraDistance = thirdPersonDistance, cameraFOV = cameraFOV, thirdPersonFOV = __aimV9.thirdPersonFOV,
        smokeAccentIndex = __aimV9.smokeAccentIndex, espTracerOrigin = __aimV9.espTracerOrigin,
        chamsColor = colorIndex,
        visualColor_chams = __aimV9.visualColorEncode(__aimV9.customVisualColors.chams),
        visualColor_wall = __aimV9.visualColorEncode(__aimV9.customVisualColors.wall),
        visualColor_null = __aimV9.visualColorEncode(__aimV9.customVisualColors.null),
        visualColor_arm = __aimV9.visualColorEncode(__aimV9.customVisualColors.arm),
        visualColor_body = __aimV9.visualColorEncode(__aimV9.customVisualColors.body),
        visualColor_gun = __aimV9.visualColorEncode(__aimV9.customVisualColors.gun),
        visualColor_box = __aimV9.visualColorEncode(__aimV9.customVisualColors.box),
        visualColor_boxfill = __aimV9.visualColorEncode(__aimV9.customVisualColors.boxfill),
        visualColor_skeleton = __aimV9.visualColorEncode(__aimV9.customVisualColors.skeleton),
        visualColor_name = __aimV9.visualColorEncode(__aimV9.customVisualColors.name),
        visualColor_health = __aimV9.visualColorEncode(__aimV9.customVisualColors.health),
        chamStyle = __aimV9.chamStyle, wallStyle = __aimV9.wallStyle, shotSoundIndex = __aimV9.shotSoundIndex or 1,
        hatColorIndex = __aimV9.hatColorIndex,
        antiAimDegrees = antiAimDegrees, antiAimJitterSpeed = __aimV9.antiAimJitterSpeed, ghostDistance = ghostDistance,
        enemyHeadSize = enemyHeadSize, menuTransparency = menuTransparency,
        hitSoundVolume = hitSoundVolume, hitSoundId = hitSoundId,
        hitSoundPreset = __aimV9.hitSoundPreset, hitGhostHold = __aimV9.hitGhostHold,
        chamFinishIndex = chamFinishIndex,
        chamTransparencyPercent = __aimV9.chamTransparencyPercent, fullChamFillVersion = 1,
        armChamFinishIndex = __aimV9.armChamFinishIndex,
        armChamColorIndex = __aimV9.armChamColorIndex,
        gunChamColorIndex = __aimV9.gunChamColorIndex,
        armChamTransparency = __aimV9.armChamTransparency,
        gunChamTransparency = __aimV9.gunChamTransparency,
        imageId = __aimV9.LLORONA_IMAGE_ID,
        imageMode = __aimV9.imageDisplayMode,
        skyboxId = __aimV9.skyboxId,
        skyBrandEnabled = (__aimV9.skyBrand.part ~= nil and __aimV9.skyBrand.part.Parent ~= nil),
        hitLogEnabled = (__aimV9.hitLog ~= nil and __aimV9.hitLog.enabled == true),
        clockTimeOverride = __aimV9.clockTimeOverride,
        bloxFOV = __aimV9.blox.fov,
        bloxSmooth = __aimV9.blox.smooth,
        bloxFireRadius = __aimV9.blox.fireRadius,
        bloxSpinSpeed = __aimV9.blox.spin
    }
end
local function saveSettingsNow()
    local snapshot = settingsSnapshot()
    pcall(function() __aimV9.settingsHost.AIM_WTF_Universal_Settings_v3 = snapshot end)
    if type(writefile) == "function" then
        pcall(function() writefile(SETTINGS_FILE, HttpService:JSONEncode(snapshot)) end)
    end
end
-- Do not write during early startup: Tung Tung and World controllers
-- are built below, and must exist before the first persisted snapshot.

local function queueSaveSettings()
    if __aimV9.saveQueued then return end
    __aimV9.saveQueued = true
    task.delay(0.45, function()
        __aimV9.saveQueued = false
        saveSettingsNow()
    end)
end

-- Named profile manager. File API availability depends on the runtime.
-- Ordinary Roblox client LocalScripts cannot read or write local files.
-- Saved profiles never contain the access key.
local PROFILE_FILE = "AIM_WTF_Configs_v1.json"
local profileHostKey = "AIM_WTF_Configs_v1"
local profileDB = {Universal={}, MM2={}}
local function isRivalProfile(name)
    if type(name)~="string" then return false end
    local n=name:lower():gsub("[%s_%-]", "")
    return n=="rival" or n=="rivals" or n=="rivalconfig" or n=="rivalsconfig"
end
local function copyJSONSafe(value)
    local ok, encoded = pcall(function() return HttpService:JSONEncode(value) end)
    if not ok then return nil end
    local decodedOK, decoded=pcall(function() return HttpService:JSONDecode(encoded) end)
    return decodedOK and type(decoded)=="table" and decoded or nil
end
local function importProfileDB(value)
    if type(value)~="table" then return end
    for _,mode in ipairs({"Universal","MM2"}) do
        if type(value[mode])=="table" then
            for name, snapshot in pairs(value[mode]) do
                if isRivalProfile(name) and #name>0 and #name<=24
                    and name:match("^[%w_ %-]+$") and type(snapshot)=="table" then
                    local clean=copyJSONSafe(snapshot)
                    if clean then
                        clean.key=nil
                        clean.rememberMe=nil
                        profileDB[mode][name]=clean
                    end
                end
            end
        end
    end
end
if type(__aimV9.settingsHost[profileHostKey])=="table" then
    importProfileDB(__aimV9.settingsHost[profileHostKey])
elseif type(readfile)=="function" then
    pcall(function() importProfileDB(HttpService:JSONDecode(readfile(PROFILE_FILE))) end)
end
local function persistProfiles()
    __aimV9.settingsHost[profileHostKey]=profileDB
    if type(writefile)=="function" then
        local ok=pcall(function() writefile(PROFILE_FILE,HttpService:JSONEncode(profileDB)) end)
        if ok then return "Saved to profile file + session." end
    end
    return "Saved for this client session only; file persistence unavailable."
end
local function cleanProfileName(value)
    local name=tostring(value or ""):match("^%s*(.-)%s*$")
    if #name<1 or #name>24 or not name:match("^[%w_ %-]+$") then
        return nil,"Use 1-24 letters, numbers, spaces, _ or -."
    end
    if not isRivalProfile(name) then return nil,"Only the RIVALS config is kept." end
    return name
end
local profileAPI={selected=nil,status="RIVALS config only",onRefresh=function() end}
function profileAPI.names()
    local arr={}
    for name in pairs(profileDB[__aimV9.selectedGame]) do table.insert(arr,name) end
    table.sort(arr)
    return arr
end
function profileAPI.save(rawName, overwrite)
    local name,err=cleanProfileName(rawName)
    if not name then profileAPI.status=err return false end
    local bucket=profileDB[__aimV9.selectedGame]
    if bucket[name] and not overwrite then
        profileAPI.status="Already exists. Use OVERWRITE to replace: "..name
        return false
    end
    if not bucket[name] and #profileAPI.names()>=20 then
        profileAPI.status="Limit: 20 configs per game."
        return false
    end
    local snapshot=settingsSnapshot()
    snapshot.key=nil
    snapshot.rememberMe=nil
    bucket[name]=copyJSONSafe(snapshot)
    profileAPI.selected=name
    profileAPI.status="Config '"..name.."': "..persistProfiles()
    profileAPI.onRefresh()
    return true
end
function profileAPI.rename(rawName)
    local old=profileAPI.selected
    local new,err=cleanProfileName(rawName)
    local bucket=profileDB[__aimV9.selectedGame]
    if not old or not bucket[old] then profileAPI.status="Select a saved config first." return false end
    if not new then profileAPI.status=err return false end
    if new~=old and bucket[new] then profileAPI.status="A config with that name already exists." return false end
    bucket[new]=bucket[old]
    if new~=old then bucket[old]=nil end
    profileAPI.selected=new
    profileAPI.status="Renamed to '"..new.."'. "..persistProfiles()
    profileAPI.onRefresh()
    return true
end
function profileAPI.delete()
    local name=profileAPI.selected
    local bucket=profileDB[__aimV9.selectedGame]
    if not name or not bucket[name] then profileAPI.status="Select a saved config first." return false end
    bucket[name]=nil
    profileAPI.selected=nil
    profileAPI.status="Deleted '"..name.."'. "..persistProfiles()
    profileAPI.onRefresh()
    return true
end
function profileAPI.load()
    local name=profileAPI.selected
    local saved=name and profileDB[__aimV9.selectedGame][name]
    if not saved then profileAPI.status="Select a saved config first." return false end
    local copy=copyJSONSafe(saved)
    if not copy then profileAPI.status="Invalid profile data." return false end
    if not profileAPI.apply then profileAPI.status="Config loader is not ready." return false end
    -- Apply a lighter copy without overwriting the original named profile.
    if isRivalProfile(name) then
        if type(copy.state)~="table" then copy.state={} end
        for _,key in ipairs({"SolidChams","Chams","WallChams","NullChams","GlossyChams",
            "SkeletonESP","ESPTracers","Tracers","BoxFill","WeaponESP","HitEffects","HitGhostESP","GrenadeESP","Grenade3DView",
            "TungTung","FreddyFazbear","Squidward","SkeletonMorph","FortniteDefault","RenegadeRaider",
            "SelfBodyChams","GunChams","ArmChams","PlayerTrail"}) do
            copy.state[key]=false
        end
        copy.worldFXIndex=1 -- OFF
        copy.orbitEnabled=false
        copy.perfFpsTarget=0 -- leave frame cap to Roblox
    end
    local ok,err=pcall(function() profileAPI.apply(copy) end)
    profileAPI.status=ok and ("Loaded '"..name.."' in low-overhead mode. Original profile retained.") or ("Load error: "..tostring(err))
    profileAPI.onRefresh()
    return ok
end
-- FLURRY portable config v1: packed active settings, no executable data or backend.
do
    local alphabet="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_"
    local flags={"AimAssist","StickyAim","AimWallCheck","Triggerbot","ShowAimFOV","Tracers",
        "HealthBar","NameESP","WeaponESP","SkeletonESP","BoxESP","ESPTracers","BoxFill","SolidChams","TeamCheck",
        "HitSounds","Speed","CFrameSpeed","Jump","Fly","VehicleFly","Noclip","Spinbot","NoFlash",
        "CameraFOVChanger","ThirdPerson","CustomCrosshair","CrosshairOutline","CrosshairDot","CrosshairSpin",
        "TungTung","FreddyFazbear","Squidward","SkeletonMorph","FortniteDefault","RenegadeRaider"}
    -- Stable field order; new layouts require a new format version.
    local fields={
        {"aimFOV",60,350,1,165},{"aimSmoothness",0,30,1,10},
        {"triggerFOV",25,450,1,100},{"triggerReactionMs",0,500,1,0},
        {"tracerStyleIndex",1,9,1,1},{"tracerColorIndex",1,8,1,1},{"tracerDuration",100,5000,1000,1000},
        {"speed",8,120,1,32},{"cframeSpeed",1,500,1,150},{"jump",30,180,1,80},
        {"flySpeed",10,180,1,45},{"vehicleFlySpeed",20,250,1,85},{"spinSpeed",60,7200,1,360},
        {"cameraFOV",40,120,1,90},{"cameraDistance",6,40,1,12},
        {"tungTransparency",0,100,1,0},{"worldSkyIndex",1,6,1,1},{"worldFXIndex",1,6,1,1},
        {"worldFXStrength",0,100,1,70},{"hitSoundVolume",0,200,1,75},
        {"hitSoundPreset",1,7,1,1},{"perfFpsTarget",0,500,1,0},{"smokeAccentIndex",1,32,1,1},
    }
    local cross={ {"length",2,40,1,8},{"width",1,10,1,2},{"gap",0,30,1,4},
        {"opacity",10,100,1,100},{"speed",0,720,1,90},{"angle",0,360,1,0},
        {"style",1,5,1,1},{"color",1,8,1,1} }
    local colors={"chams","box","boxfill","skeleton","name","health"}
    local bindNames={"Speed","CFrameSpeed","Jump","Fly","VehicleFly","Noclip","Spinbot","NoFlash"}
    local keyByName,keyByValue={},{}
    for _,item in ipairs(Enum.KeyCode:GetEnumItems()) do
        if item.Name~="Unknown" and item.Name~="RightShift" and item.Name~="Escape"
            and item.Name~="Backspace" and item.Name~="Delete" and item.Value>0 and item.Value<65536 then
            keyByName[item.Name]=item.Value
            keyByValue[item.Value]=item.Name
        end
    end
    local function width(count)
        local bits=0
        while 2^bits<count do bits=bits+1 end
        return bits
    end
    local function checksum(payload)
        local n=17
        for i=1,#payload do n=(n*131+payload:byte(i))%4093 end
        return alphabet:sub(math.floor(n/64)+1,math.floor(n/64)+1)..alphabet:sub(n%64+1,n%64+1)
    end
    local function encode(snap)
        local out,acc,bits={},0,0
        local function put(n,count)
            acc=acc*2^count+n;bits=bits+count
            while bits>=6 do
                bits=bits-6
                local digit=math.floor(acc/2^bits)
                out[#out+1]=alphabet:sub(digit+1,digit+1)
                acc=acc%2^bits
            end
        end
        local function numeric(obj,f)
            local n=tonumber(obj[f[1]])
            n=(n and n==n and math.abs(n)<1e9) and math.floor(n*f[4]+.5) or f[5]
            n=math.clamp(n,f[2],f[3])
            put(n-f[2],width(f[3]-f[2]+1))
        end
        local binds=type(snap.featureKeybinds)=="table" and snap.featureKeybinds or nil
        put(binds and 6 or 5,3)
        local states=type(snap.state)=="table" and snap.state or {}
        for _,key in ipairs(flags) do put(states[key]==true and 1 or 0,1) end
        put(snap.skyBrandEnabled==true and 1 or 0,1)
        put(snap.hitLogEnabled==true and 1 or 0,1)
        put(states.GrenadeESP==true and 1 or 0,1)
        put(states.Grenade3DView==true and 1 or 0,1)
        put(math.clamp(tonumber(snap.chamsType) or 1,1,3)-1,2)
        for _,f in ipairs(fields) do numeric(snap,f) end
        local c=type(snap.crosshair)=="table" and snap.crosshair or {}
        for _,f in ipairs(cross) do numeric(c,f) end
        for _,key in ipairs(colors) do
            local v=snap["visualColor_"..key]
            local present=type(v)=="string" and v:match("^%x%x%x%x%x%x$")~=nil
            put(present and 1 or 0,1)
            if present then put(tonumber(v,16),24) end
        end
        if binds then
            for _,name in ipairs(bindNames) do
                local value=keyByName[binds[name]]
                put(value and 1 or 0,1)
                if value then put(value,16) end
            end
        end
        if bits>0 then put(0,6-bits) end
        local payload=table.concat(out)
        return "FLURRY:"..payload..checksum(payload)
    end
    local function decode(code)
        if type(code)~="string" or #code>512 then return nil end
        local token=code:match("^%s*FLURRY:([A-Za-z0-9_%-]+)%s*$")
        if not token or #token<4 then return nil end
        local payload=token:sub(1,-3)
        if checksum(payload)~=token:sub(-2) then return nil end
        local acc,bits,pos=0,0,1
        local function get(n)
            while bits<n do
                if pos>#payload then error("Truncated code") end
                local digit=alphabet:find(payload:sub(pos,pos),1,true)
                if not digit then error("Invalid character") end
                acc=acc*64+digit-1;bits=bits+6;pos=pos+1
            end
            bits=bits-n
            local value=math.floor(acc/2^bits)
            acc=acc%2^bits
            return value
        end
        local function numeric(obj,f)
            local n=get(width(f[3]-f[2]+1))+f[2]
            if n>f[3] then error("Invalid field") end
            obj[f[1]]=n/f[4]
        end
        local version=get(3)
        if version<1 or version>6 then return nil end
        local snap={state={},crosshair={},selectedGame="Universal"}
        for _,key in ipairs(flags) do snap.state[key]=get(1)==1 end
        snap.skyBrandEnabled=get(1)==1
        snap.hitLogEnabled=get(1)==1
        snap.state.GrenadeESP=version>=2 and get(1)==1 or false
        snap.state.Grenade3DView=version>=2 and get(1)==1 or false
        snap.chamsType=version>=5 and math.clamp(get(2)+1,1,3) or (version>=4 and (get(1)==1 and 2 or 1) or 1)
        for _,f in ipairs(fields) do
            if version<3 and f[1]=="tracerDuration" then
                numeric(snap,{"tracerDuration",100,1500,1000,350})
            else
                numeric(snap,f)
            end
        end
        for _,f in ipairs(cross) do numeric(snap.crosshair,f) end
        for _,key in ipairs(colors) do
            snap["visualColor_"..key]=get(1)==1 and string.format("%06X",get(24)) or ""
        end
        if version>=6 then
            snap.featureKeybinds={}
            local used={}
            for _,name in ipairs(bindNames) do
                if get(1)==1 then
                    local key=keyByValue[get(16)]
                    if not key or used[key] then return nil end
                    used[key]=true
                    snap.featureKeybinds[name]=key
                    snap.state[name]=false
                end
            end
        end
        if pos~=#payload+1 or acc~=0 then return nil end
        snap.hitSoundId=__aimV9.hitSoundPresets[snap.hitSoundPreset].id
        return snap
    end
    local pendingCode,pendingUntil=nil,0
    function profileAPI.shareCode()
        local saved=profileAPI.selected and profileDB[__aimV9.selectedGame][profileAPI.selected]
        local ok,code=pcall(encode,saved or settingsSnapshot())
        if not ok then profileAPI.status="Could not export config." return nil end
        profileAPI.status="Exported "..#code.." characters. Copy and share."
        profileAPI.onRefresh()
        return code
    end
    function profileAPI.importCode(code)
        local ok,snap=pcall(decode,code)
        if not ok or not snap then
            profileAPI.status="Invalid FLURRY code or unsupported version."
            profileAPI.onRefresh();return false
        end
        local bucket=profileDB[__aimV9.selectedGame]
        local name=profileAPI.selected or profileAPI.names()[1] or "Rivals"
        if bucket[name] and (pendingCode~=code or os.clock()>pendingUntil) then
            pendingCode=code;pendingUntil=os.clock()+10
            profileAPI.status="Import again within 10 seconds to replace "..name.."."
            profileAPI.onRefresh();return false
        end
        pendingCode=nil
        snap.selectedGame=__aimV9.selectedGame
        bucket[name]=snap
        profileAPI.selected=name
        profileAPI.status="Imported "..name..". Select LOAD to activate. "..persistProfiles()
        profileAPI.onRefresh()
        return true
    end
end

__aimV9.profileAPI=profileAPI

__aimV9.chamsModes = {"WHITE", "RED", "BLUE", "GREEN", "PURPLE", "BLACK", "RAINBOW"}
local function isEnemy(other)
    if not other or other == player then return false end
    if not state.TeamCheck and not (
        __aimV9.blox and __aimV9.blox.active() and state.BloxTeamCheck and
        (state.BloxESP or state.BloxAimbot or state.BloxAutoShoot)
    ) then return true end
    -- Team Check is conservative: unassigned or neutral players are not
    -- confirmed opponents. Do not guess custom game-specific team assignments.
    local myTeam, theirTeam = player.Team, other.Team
    if not myTeam or not theirTeam then return false end
    if myTeam == theirTeam then return false end
    if player.Neutral or other.Neutral then return false end
    return true
end
-- Shared optional line-of-sight filter for Universal aim assist and trigger headlock.
-- With the toggle disabled, this deliberately performs no raycasts.
__aimV9.aimVisibilityCache=setmetatable({}, {__mode="k"})
__aimV9.aimVisibilityParams=RaycastParams.new()
__aimV9.aimVisibilityParams.FilterType=Enum.RaycastFilterType.Exclude
__aimV9.aimVisibilityParams.IgnoreWater=true
__aimV9.canAimAtHead = function(camera, head, params)
    if not state.AimWallCheck then return true end
    if not (camera and head and head:IsA("BasePart") and head.Parent) then return false end
    local direction=head.Position-camera.CFrame.Position
    if direction.Magnitude < 0.001 then return true end
    -- Camera assist can run at high FPS: cache its raycasts for ~80ms.
    -- Triggerbot provides its own params and always checks on its 20Hz scan.
    local cached=params==nil
    local now
    if cached then
        now=os.clock()
        local old=__aimV9.aimVisibilityCache[head]
        if old and now-old.time<0.08 and old.camera==camera and old.character==player.Character
            and (old.headPosition-head.Position).Magnitude<1.5
            and (old.origin-camera.CFrame.Position).Magnitude<1.5 then
            return old.visible
        end
        params=__aimV9.aimVisibilityParams
        params.FilterDescendantsInstances=player.Character and {player.Character} or {}
    end
    local hit=workspace:Raycast(camera.CFrame.Position,direction,params)
    local visible=hit==nil or hit.Instance:IsDescendantOf(head.Parent)
    if cached then
        __aimV9.aimVisibilityCache[head]={time=now,camera=camera,
            character=player.Character,headPosition=head.Position,
            origin=camera.CFrame.Position,visible=visible}
    end
    return visible
end

local function chamsColor(custom)
    local t=os.clock()
    local style=__aimV9.chamStyle or 1
    local base=custom or __aimV9.customVisualColors.chams or __aimV9.espColors[colorIndex] or Color3.new(1,1,1)
    if style==2 then return base:Lerp(Color3.new(1,1,1),.35+.35*math.sin(t*2.5)) end
    if style==3 then return Color3.fromRGB(32,16,95):Lerp(Color3.fromRGB(235,111,255),.5+.5*math.sin(t*1.2)) end
    if style==4 then return Color3.fromRGB(7,70,150):Lerp(Color3.fromRGB(115,245,255),.5+.5*math.sin(t*2)) end
    if style==5 then return Color3.fromRGB(77,20,140):Lerp(Color3.fromRGB(235,100,255),.5+.5*math.sin(t*1.7)) end
    if custom or __aimV9.customVisualColors.chams then return base end
    if colorIndex == 6 then return Color3.new(0, 0, 0) end
    if colorIndex == 7 then return Color3.fromHSV((os.clock() * 0.18) % 1, 1, 1) end
    return __aimV9.espColors[colorIndex]
end
-- Local environment overrides; all six Skybox faces use one user-provided image ID.
-- Roblox games may replace Lighting/Sky at runtime; this does not affect the server.
local function restoreSkybox()
    local sky = __aimV9.activeSky
    if sky and sky.Parent then
        if __aimV9.createdSky then
            sky:Destroy()
        elseif __aimV9.oldSkyFaces then
            for _, face in ipairs({"SkyboxBk", "SkyboxDn", "SkyboxFt", "SkyboxLf", "SkyboxRt", "SkyboxUp"}) do
                pcall(function() sky[face] = __aimV9.oldSkyFaces[face] end)
            end
        end
    end
    __aimV9.activeSky = nil
    __aimV9.createdSky = false
    __aimV9.oldSkyFaces = nil
end

local function applySkybox()
    restoreSkybox()
    if __aimV9.skyboxId == "" then return end
    local sky = __aimV9.Lighting:FindFirstChildOfClass("Sky")
    if not sky then
        sky = Instance.new("Sky")
        sky.Name = "AIM_WTF_Local_Skybox"
        sky.Parent = __aimV9.Lighting
        __aimV9.createdSky = true
    else
        local previous = {}
        for _, face in ipairs({"SkyboxBk", "SkyboxDn", "SkyboxFt", "SkyboxLf", "SkyboxRt", "SkyboxUp"}) do
            previous[face] = sky[face]
        end
        __aimV9.oldSkyFaces = previous
    end
    __aimV9.activeSky = sky
    local url = "rbxassetid://" .. __aimV9.skyboxId
    for _, face in ipairs({"SkyboxBk", "SkyboxDn", "SkyboxFt", "SkyboxLf", "SkyboxRt", "SkyboxUp"}) do
        sky[face] = url
    end
end

local function clearSkyBrand()
    local rec = __aimV9.skyBrand
    if rec.conn then rec.conn:Disconnect() rec.conn=nil end
    if rec.gui then pcall(function() rec.gui:Destroy() end) rec.gui=nil end
    if rec.part then pcall(function() rec.part:Destroy() end) rec.part=nil end
end

local function refreshSkyBrand()
    if __aimV9.skyBrand.part and __aimV9.skyBrand.part.Parent then return end
    clearSkyBrand()
    local camera = workspace.CurrentCamera
    if not camera then return end
    -- Simulated skybox artwork: one distant sign at a fixed compass direction.
    -- Translate with the camera, but never rotate the direction with the view.
    local look = camera.CFrame.LookVector
    local flat = Vector3.new(look.X,0,look.Z)
    flat = flat.Magnitude > 0.001 and flat.Unit or Vector3.new(0,0,-1)
    local elevation = math.rad(46)
    local direction = flat * math.cos(elevation) + Vector3.new(0,math.sin(elevation),0)
    local offset = direction * 1800
    local part = Instance.new("Part")
    part.Name = "FlurrySkyBrand"
    part.Size = Vector3.new(1,1,1)
    part.Position = camera.CFrame.Position + offset
    part.Transparency = 1
    part.Anchored = true
    part.CanCollide = false
    part.CanQuery = false
    part.CanTouch = false
    part.CastShadow = false
    part.Parent = workspace

    local bill = Instance.new("BillboardGui")
    bill.Name = "FlurrySkyBrandGui"
    bill.Adornee = part
    bill.AlwaysOnTop = false
    bill.LightInfluence = 0
    bill.MaxDistance = 100000
    bill.Size = UDim2.fromScale(750,180)
    bill.Parent = part

    local canvas = Instance.new("Frame")
    canvas.Name = "Canvas"
    canvas.Size = UDim2.fromScale(1,1)
    canvas.BackgroundTransparency = 1
    canvas.Parent = bill

    local fox = flurryFoxLogo(canvas,76,UDim2.fromScale(.03,.08),10)
    fox.Size = UDim2.fromScale(.20,.84)
    local title = Instance.new("TextLabel")
    title.BackgroundTransparency = 1
    title.Size = UDim2.fromScale(.74,.82)
    title.Position = UDim2.fromScale(.25,.09)
    title.Font = Enum.Font.GothamBold
    title.Text = "Flurry.cc"
    title.TextScaled = true
    title.TextXAlignment = Enum.TextXAlignment.Left
    title.TextColor3 = Color3.fromRGB(124,42,185)
    title.TextStrokeColor3 = Color3.fromRGB(28,8,45)
    title.TextStrokeTransparency = 0.1
    title.ZIndex = 10
    title.Parent = canvas

    __aimV9.skyBrand.part = part
    __aimV9.skyBrand.gui = bill
    local previous = camera.CFrame.Position
    __aimV9.skyBrand.conn = RunService.RenderStepped:Connect(function()
        local cam = workspace.CurrentCamera
        if not alive or not cam or not part.Parent then return end
        local position = cam.CFrame.Position
        if position ~= previous then
            part.Position = position + offset
            previous = position
        end
    end)
end

local function applyClientTime()
    if __aimV9.clockTimeOverride ~= nil then
        __aimV9.Lighting.ClockTime = __aimV9.clockTimeOverride
    end
end


-- World-space skeleton renderer (R6 and R15); local visual adornments only.
__aimV9.skeletons = {}
local visualProjectionGui
local gui -- forward declaration for name tags
-- Skeleton edges are between named points (real joint positions + limb tips),
-- so bones follow the body from the shoulder through the elbow to the fingertips,
-- and from the hip through the knee to the toes.
__aimV9.skeletonR6 = {
    {"Head","Neck"}, {"Neck","Pelvis"},
    {"Neck","LShoulder"}, {"LShoulder","LHand"},
    {"Neck","RShoulder"}, {"RShoulder","RHand"},
    {"Pelvis","LHip"}, {"LHip","LFoot"},
    {"Pelvis","RHip"}, {"RHip","RFoot"},
}
__aimV9.skeletonR15 = {
    {"Head","Neck"}, {"Neck","Waist"}, {"Waist","Pelvis"},
    {"Neck","LShoulder"}, {"LShoulder","LElbow"}, {"LElbow","LWrist"}, {"LWrist","LHand"},
    {"Neck","RShoulder"}, {"RShoulder","RElbow"}, {"RElbow","RWrist"}, {"RWrist","RHand"},
    {"Pelvis","LHip"}, {"LHip","LKnee"}, {"LKnee","LAnkle"}, {"LAnkle","LFoot"},
    {"Pelvis","RHip"}, {"RHip","RKnee"}, {"RKnee","RAnkle"}, {"RAnkle","RFoot"},
}
local function skeletonColor()
    return __aimV9.customVisualColors.skeleton or Color3.fromRGB(255,153,75)
end
-- Full-viewport projection for screen-space ESP tracers.
function __aimV9.projectVisualPoint(camera, position, layer)
    local point, visible = camera:WorldToViewportPoint(position)
    if not visible or point.Z <= 0 or not layer then return nil end
    local viewport, size = camera.ViewportSize, layer.AbsoluteSize
    if viewport.X<=0 or viewport.Y<=0 or size.X<=0 or size.Y<=0 then return nil end
    return Vector2.new(point.X*size.X/viewport.X,point.Y*size.Y/viewport.Y)
end
-- Match the direct character Head used by the native name/health billboards.
function __aimV9.visualAnchor(character, parts)
    if not character or not character.Parent then return nil end
    local direct=character:FindFirstChild("Head")
    if direct and direct:IsA("BasePart") then return direct end
    if parts then
        for _,name in ipairs({"Head","UpperTorso","Torso","HumanoidRootPart"}) do
            local p=parts[name]
            if p and p:IsA("BasePart") and p:IsDescendantOf(character) then return p end
        end
    end
    return nil
end
function __aimV9.skMotorWorld(motor)
    if motor and motor.Parent then
        -- Child-side joint reflects the current animated pose.
        if motor.Part1 then return (motor.Part1.CFrame * motor.C1).Position end
        if motor.Part0 then return (motor.Part0.CFrame * motor.C0).Position end
    end
    return nil
end
-- Far end of a hand/arm/leg/foot part (the real "last point" of that limb).
function __aimV9.skLimbTip(part, toe)
    if not part then return nil end
    local cf = part.CFrame
    local tip = part.Position - cf.UpVector * (part.Size.Y * 0.5)
    if toe then tip = tip + cf.LookVector * (part.Size.Z * 0.5) end
    return tip
end
function __aimV9.visualRig(char)
    local parts, joints, hum = {}, {}, nil
    if not char or not char.Parent then return parts,joints,hum end
    for _,item in ipairs(char:GetDescendants()) do
        if not item:FindFirstAncestorOfClass("Accessory") and not item:FindFirstAncestorOfClass("Tool") then
            if item:IsA("BasePart") then
                local old=parts[item.Name]
                if not old or (old.Transparency>=.95 and item.Transparency<.95) then parts[item.Name]=item end
            elseif item:IsA("Motor6D") then
                joints[item.Name]=item
            elseif item:IsA("Humanoid") then
                hum=hum or item
            end
        end
    end
    return parts,joints,hum
end
-- Keep skeleton body parts and joints from the same physical rig. Some custom
-- characters contain a second (invisible or displaced) animation model.
function __aimV9.resolveSkeletonRig(char)
    local groups={}
    local names={Head=true,Torso=true,UpperTorso=true,LowerTorso=true,
        LeftUpperArm=true,LeftLowerArm=true,LeftHand=true,RightUpperArm=true,RightLowerArm=true,RightHand=true,
        LeftUpperLeg=true,LeftLowerLeg=true,LeftFoot=true,RightUpperLeg=true,RightLowerLeg=true,RightFoot=true,
        ["Left Arm"]=true,["Right Arm"]=true,["Left Leg"]=true,["Right Leg"]=true,HumanoidRootPart=true}
    local motors={}
    local function getGroup(item)
        local model=item:FindFirstAncestorOfClass("Model")
        if not model or (model~=char and not model:IsDescendantOf(char)) then return nil end
        if not groups[model] then groups[model]={model=model,parts={},all={},joints={},count=0,visible=0,named=0,visibleNamed=0} end
        return groups[model]
    end
    for _,item in ipairs(char:GetDescendants()) do
        if not item:FindFirstAncestorOfClass("Accessory") and not item:FindFirstAncestorOfClass("Tool") then
            if item:IsA("BasePart") then
                local group=getGroup(item)
                if group then
                    local visible=(1-item.Transparency)*(1-item.LocalTransparencyModifier)>.08
                    group.all[item]=true
                    group.count=group.count+1
                    if visible then group.visible=group.visible+1 end
                    local old=group.parts[item.Name]
                    if not old or ((1-old.Transparency)*(1-old.LocalTransparencyModifier)<.08 and visible) then
                        if not old and names[item.Name] then group.named=group.named+1 end
                        group.parts[item.Name]=item
                    end
                end
            elseif item:IsA("Motor6D") then
                motors[#motors+1]=item
            elseif item:IsA("Humanoid") then
                local group=getGroup(item)
                if group then group.humanoid=item end
            end
        end
    end
    local best,bestScore=nil,-math.huge
    for _,group in pairs(groups) do
        local edges=0
        for _,joint in ipairs(motors) do
            if group.all[joint.Part0] and group.all[joint.Part1] then
                group.joints[joint.Name]=joint
                edges=edges+1
            end
        end
        for name,part in pairs(group.parts) do
            if names[name] and name~="HumanoidRootPart" and (1-part.Transparency)*(1-part.LocalTransparencyModifier)>.08 then
                group.visibleNamed=group.visibleNamed+1
            end
        end
        if group.named>=3 or edges>=3 then
            local score=group.visibleNamed*30+group.named*5+math.min(edges,24)*2+math.min(group.visible,24)*3
            if group.parts.Head and (group.parts.Torso or group.parts.UpperTorso) then score=score+24 end
            if group.visible==0 then score=score-90 end
            if score>bestScore then best,bestScore=group,score end
        end
    end
    if best then
        return best.parts,best.joints,best.humanoid or char:FindFirstChildWhichIsA("Humanoid",true),best.model
    end
    local parts,joints,hum=__aimV9.visualRig(char)
    return parts,joints,hum,char
end
function __aimV9.skComputePoints(char, cache)
    local j=cache.joints
    local pts={}
    local function part(name)
        local p=cache.parts[name]
        return p and p:IsDescendantOf(char) and p or nil
    end
    local function pos(name)
        local p=part(name)
        return p and p.Position or nil
    end
    local function joint(name,a,b)
        local motor=j[name]
        local pa,pb=part(a),part(b)
        if motor and pa and pb and ((motor.Part0==pa and motor.Part1==pb) or (motor.Part0==pb and motor.Part1==pa)) then
            local point=__aimV9.skMotorWorld(motor)
            if point and (point-pa.Position).Magnitude<=pa.Size.Magnitude and (point-pb.Position).Magnitude<=pb.Size.Magnitude then return point end
        end
        if pa and pb then return (pa.Position+pb.Position)*.5 end
        return (pb and pb.Position) or (pa and pa.Position)
    end
    pts.Head=pos("Head")
    if cache.r15 then
        pts.Neck=joint("Neck","UpperTorso","Head")
        pts.Waist=joint("Waist","LowerTorso","UpperTorso")
        pts.Pelvis=pos("LowerTorso") or pos("HumanoidRootPart") or pts.Waist
        for _,side in ipairs({"Left","Right"}) do
            local k=side:sub(1,1)
            pts[k.."Shoulder"]=joint(side.."Shoulder","UpperTorso",side.."UpperArm")
            pts[k.."Elbow"]=joint(side.."Elbow",side.."UpperArm",side.."LowerArm")
            pts[k.."Wrist"]=joint(side.."Wrist",side.."LowerArm",side.."Hand")
            pts[k.."Hand"]=__aimV9.skLimbTip(part(side.."Hand"),false)
            pts[k.."Hip"]=joint(side.."Hip","LowerTorso",side.."UpperLeg")
            pts[k.."Knee"]=joint(side.."Knee",side.."UpperLeg",side.."LowerLeg")
            pts[k.."Ankle"]=joint(side.."Ankle",side.."LowerLeg",side.."Foot")
            pts[k.."Foot"]=__aimV9.skLimbTip(part(side.."Foot"),true)
        end
    else
        pts.Neck=joint("Neck","Torso","Head")
        pts.Pelvis=pos("Torso") or pos("HumanoidRootPart")
        for _,side in ipairs({"Left","Right"}) do
            local k=side:sub(1,1)
            pts[k.."Shoulder"]=joint(side.." Shoulder","Torso",side.." Arm")
            pts[k.."Hand"]=__aimV9.skLimbTip(part(side.." Arm"),false)
            pts[k.."Hip"]=joint(side.." Hip","Torso",side.." Leg")
            pts[k.."Foot"]=__aimV9.skLimbTip(part(side.." Leg"),false)
        end
    end
    return pts
end
local function clearSkeleton(other)
    local cache = __aimV9.skeletons[other]
    if not cache then return end
    for _, line in ipairs(cache.worldLines or {}) do line:Destroy() end
    __aimV9.skeletons[other] = nil
end
local function clearAllSkeletons()
    for other in pairs(__aimV9.skeletons) do clearSkeleton(other) end
end
local function buildSkeleton(other, character, parts, joints, humanoid, rig)
    clearSkeleton(other)
    if not parts then parts,joints,humanoid,rig=__aimV9.resolveSkeletonRig(character) end
    local r15=parts.UpperTorso~=nil or parts.LeftUpperArm~=nil or (not parts.Torso and humanoid and humanoid.RigType==Enum.HumanoidRigType.R15) or false
    local edges=r15 and __aimV9.skeletonR15 or __aimV9.skeletonR6
    local cache={character=character,rig=rig,edges=edges,r15=r15,joints=joints,parts=parts,humanoid=humanoid,builtAt=os.clock()}
    if not (parts.Head or parts.Torso or parts.UpperTorso) then
        cache.motorEdges={}
        for _,joint in pairs(joints) do
            if joint.Part0 and joint.Part1 and joint.Part0:IsDescendantOf(character) and joint.Part1:IsDescendantOf(character) then
                cache.motorEdges[#cache.motorEdges+1]=joint
                if #cache.motorEdges>=24 then break end
            end
        end
        if #cache.motorEdges>0 then cache.edges=cache.motorEdges;edges=cache.edges end
    end
    __aimV9.skeletons[other] = cache
    cache.worldLines={}
    local anchor=parts.HumanoidRootPart or parts.UpperTorso or parts.Torso or parts.Head or character:FindFirstChildWhichIsA("BasePart",true)
    if anchor and anchor:IsA("BasePart") then
        cache.worldAnchor=anchor
        local ok=pcall(function()
            for _=1,#edges do
                local line=Instance.new("LineHandleAdornment")
                cache.worldLines[#cache.worldLines+1]=line
                line.Name="FlurrySkeletonSegment"
                line.Adornee=anchor
                line.AlwaysOnTop=true
                line.ZIndex=2
                line.Thickness=3
                line.Length=0
                line.Color3=skeletonColor()
                line.Visible=false
                line.Parent=playerGui
            end
        end)
        if not ok then
            for _,line in ipairs(cache.worldLines) do line:Destroy() end
            table.clear(cache.worldLines)
        end
    end
end
local function drawWorldSkeletonLine(line,anchor,a,b,color)
    if not line then return end
    if not (anchor and anchor.Parent and a and b) then line.Visible=false return end
    local length=(b-a).Magnitude
    if length<.005 then line.Visible=false return end
    line.CFrame=anchor.CFrame:ToObjectSpace(CFrame.lookAt(a,b))
    line.Length=length
    line.Color3=color
    line.Visible=true
end
local function renderSkeletons()
    if not state.SkeletonESP then
        for _, cache in pairs(__aimV9.skeletons) do
            for _, line in ipairs(cache.worldLines or {}) do line.Visible = false end
        end
        return
    end
    local camera = workspace.CurrentCamera
    if not camera then return end
    for _, other in ipairs(Players:GetPlayers()) do
        if isEnemy(other) then
            local char = other.Character
            if not char or not char.Parent then
                clearSkeleton(other)
            else
                local cache=__aimV9.skeletons[other]
                if not cache or cache.character~=char then
                    buildSkeleton(other,char)
                    cache=__aimV9.skeletons[other]
                elseif os.clock()-cache.builtAt>=1 then
                    -- Re-resolve replaced or newly loaded nested rigs at 1 Hz,
                    -- but reuse the existing line objects when nothing changes.
                    local parts,joints,humanoid,rig=__aimV9.resolveSkeletonRig(char)
                    local changed=rig~=cache.rig or humanoid~=cache.humanoid
                    for name,p in pairs(parts) do if cache.parts[name]~=p then changed=true break end end
                    if not changed then for name,p in pairs(cache.parts) do if parts[name]~=p then changed=true break end end end
                    if not changed then for name,j in pairs(joints) do if cache.joints[name]~=j then changed=true break end end end
                    if not changed then for name,j in pairs(cache.joints) do if joints[name]~=j then changed=true break end end end
                    if changed then
                        buildSkeleton(other,char,parts,joints,humanoid,rig)
                        cache=__aimV9.skeletons[other]
                    else cache.builtAt=os.clock() end
                end
                if cache and cache.humanoid and cache.humanoid.Health<=0 then
                    for _,line in ipairs(cache.worldLines or {}) do line.Visible=false end
                elseif cache then
                    local color = skeletonColor()
                    local pts = __aimV9.skComputePoints(char, cache)
                    if cache.motorEdges and #cache.motorEdges>0 then
                        for i,joint in ipairs(cache.motorEdges) do
                            local a,b=joint.Part0,joint.Part1
                            if a and b and a.Parent and b.Parent then
                                drawWorldSkeletonLine(cache.worldLines[i],cache.worldAnchor,a.Position,b.Position,color)
                            elseif cache.worldLines[i] then
                                cache.worldLines[i].Visible=false
                            end
                        end
                    else
                        for i,names in ipairs(cache.edges) do
                            drawWorldSkeletonLine(cache.worldLines[i],cache.worldAnchor,pts[names[1]],pts[names[2]],color)
                        end
                    end
                end
            end
        end
    end
    for other in pairs(__aimV9.skeletons) do
        if other.Parent ~= Players or not isEnemy(other) then clearSkeleton(other) end
    end
end

-- FF3-STYLE LOCAL ARM/CATCH-HITBOX RESIZER.
-- Inspired by the linked Cons1 Hub's Arm Resize behavior, independently implemented.
-- Resizes R6 arms AND existing football catch sensors, if the game creates them.
-- Client-side resizing cannot force the game's server to accept a catch.
local armUnlocked = false
__aimV9.armOriginalParts = {} -- [BasePart] = {size = Vector3, transparency = number}
__aimV9.armOutlines = {}
__aimV9.armLastUpdate = 0
__aimV9.lastHeadTick=0
__aimV9.armCurrentCharacter = nil

local function restoreArmExtender()
    for part, original in pairs(__aimV9.armOriginalParts) do
        if part and part.Parent then
            pcall(function()
                part.Size = original.size
                part.Transparency = original.transparency
            end)
        end
        __aimV9.armOriginalParts[part] = nil
    end
    for arm, outline in pairs(__aimV9.armOutlines) do
        if outline and outline.Parent then outline:Destroy() end
        __aimV9.armOutlines[arm] = nil
    end
    __aimV9.armCurrentCharacter = nil
end

local function updateArmExtender()
    -- Removed: no local limb or catch hitbox modifications.
    restoreArmExtender()
end

-- GUNS: visuals for equipped Tools; real rate, ammo and wall hits require
-- the companion AIM_WTF_GunServer.lua in YOUR Roblox Studio game.
__aimV9.gunRemote = ReplicatedStorage:FindFirstChild("BlackStarGunFire")
__aimV9.gunFXRemote = ReplicatedStorage:FindFirstChild("BlackStarGunFX")
__aimV9.gunFXRemoteBound = nil
__aimV9.watchedTools = setmetatable({}, {__mode = "k"})
__aimV9.gunPartOriginals = setmetatable({}, {__mode = "k"})
__aimV9.firingHeld = false
__aimV9.lastGunShot = -math.huge
__aimV9.lastContinuousShot = -math.huge
__aimV9.lastGunAppearanceUpdate = 0
__aimV9.gunConnections = {}
__aimV9.gunStatusLabel = nil
__aimV9.lastLocalTracer = -math.huge
__aimV9.lastObservedTracer = -math.huge
__aimV9.lastToolTracer = -math.huge
__aimV9.tracerHeldSince = nil
__aimV9.lastHeldTracer = -math.huge
__aimV9.lastTracerSoundScan = -math.huge
__aimV9.tracerVisualBudget = {}
-- Bound all transient tracer objects, including projectile attachments.
-- Reservations expire after the matching Debris lifetime.
__aimV9.reserveTracerVisual = function(cost,lifetime)
    local budget=__aimV9.tracerVisualBudget
    local now=os.clock()
    local used=0
    for i=#budget,1,-1 do
        if budget[i].expires<=now then
            table.remove(budget,i)
        else
            used=used+budget[i].cost
        end
    end
    if used+cost>36 then return false end
    budget[#budget+1]={cost=cost,expires=now+lifetime}
    return true
end
__aimV9.lastVisualTool = nil


__aimV9.espBadges = {} -- [Player] = BillboardGui, removed on death/disable
__aimV9.universalTrailObjects = setmetatable({}, {__mode = "k"})
__aimV9.MAX_LOCAL_TRACER_DISTANCE = 450
local main -- forward declaration: the login frame is constructed below

__aimV9.gunMaterials = {
    {label = "ORIGINAL", material = nil},
    {label = "METAL", material = Enum.Material.Metal},
    {label = "NEON", material = Enum.Material.Neon},
    {label = "GLASS", material = Enum.Material.Glass},
    {label = "WOOD", material = Enum.Material.Wood},
    {label = "DIAMOND PLATE", material = Enum.Material.DiamondPlate},
    {label = "PLASTIC", material = Enum.Material.SmoothPlastic},
    {label = "RAINBOW", material = Enum.Material.Neon},
    {label = "HOLOGRAM", material = Enum.Material.ForceField},
    {label = "WIREFRAME", material = Enum.Material.SmoothPlastic},
}

local function gunStatus(message)
    if __aimV9.gunStatusLabel and __aimV9.gunStatusLabel.Parent then
        __aimV9.gunStatusLabel.Text = message
    end
end

local function activeTool()
    local character = player.Character
    return character and character:FindFirstChildOfClass("Tool")
end

-- Local-only gun & arm chams. Separate first-person arms from weapon meshes.
-- Fix: preserve original invisible components and hide local shoulders at close ADS.
-- Each part is cached once, textures are temporarily suppressed to reveal the
-- selected Roblox Material, and all properties are restored when disabled.
__aimV9.materialFinishDefs = {
    {material=Enum.Material.SmoothPlastic, reflectance=0, transparency=0},
    {material=Enum.Material.Metal, reflectance=.25, transparency=0},
    {material=Enum.Material.Glass, reflectance=.06, transparency=.40},
    {material=Enum.Material.Neon, reflectance=0, transparency=.04},
    {material=Enum.Material.Metal, reflectance=.08, transparency=0},
    {material=Enum.Material.Ice, reflectance=.03, transparency=.17},
    {material=Enum.Material.Wood, reflectance=0, transparency=0},
    {material=Enum.Material.ForceField, reflectance=0, transparency=.18},
    {material=Enum.Material.DiamondPlate, reflectance=.15, transparency=0},
    -- Wireframe is an outline effect; Roblox has no Enum.Material.Wireframe.
    {material=Enum.Material.SmoothPlastic, reflectance=0, transparency=.82, wireframe=true},
}
__aimV9.cosmeticPalette = {
    Color3.fromRGB(250,250,250), Color3.fromRGB(255,80,90),
    Color3.fromRGB(65,180,255), Color3.fromRGB(85,255,155),
    Color3.fromRGB(195,112,255), Color3.new(0,0,0),
    Color3.fromRGB(255,255,255)
}
__aimV9.cosmeticColor = function(index)
    if index == 7 then return Color3.fromHSV((os.clock()*.12)%1,1,1) end
    return __aimV9.cosmeticPalette[index] or __aimV9.cosmeticPalette[3]
end
-- Strict arm classification: broad substring matching treated parts of a gun as
-- arms (for instance, "firearm" contains "arm"). Never classify all Tool parts
-- as weapon parts either: many FPS Tools include arm/shoulder geometry.
__aimV9.partIsArm = function(part)
    local node = part
    for _ = 1, 4 do
        if not node or node == workspace.CurrentCamera or node:IsA("Tool") then break end
        local n = node.Name:lower():gsub("[^%a]", "")
        if n:find("shoulder", 1, true) or n:find("upperarm", 1, true)
            or n:find("lowerarm", 1, true) or n:find("forearm", 1, true)
            or n:find("leftarm", 1, true) or n:find("rightarm", 1, true)
            or n:find("lefthand", 1, true) or n:find("righthand", 1, true)
            or n:find("glove", 1, true) or n:find("sleeve", 1, true)
            or n:find("wrist", 1, true) or n=="arm" or n=="arms"
            or n=="hand" or n=="hands" or n=="larm" or n=="rarm" then
            return true
        end
        node = node.Parent
    end
    return false
end
__aimV9.getVisualCosmeticParts = function()
    local guns, arms, seen = {}, {}, {}
    local function add(item)
        if not item:IsA("BasePart") or seen[item] or item.Name=="HumanoidRootPart" then return end
        seen[item] = true
        if __aimV9.partIsArm(item) then
            table.insert(arms, item)
        else
            local n = item.Name:lower()
            -- Hitboxes and collision helpers are often normally invisible. They
            -- are never weapon cosmetics and should not render when ADS begins.
            if not (n:find("hitbox",1,true) or n:find("collider",1,true)
                or n:find("collision",1,true) or n:find("invisible",1,true)) then
                table.insert(guns, item)
            end
        end
    end
    local character = player.Character
    local tool = character and character:FindFirstChildOfClass("Tool")
    if tool then
        for _, item in ipairs(tool:GetDescendants()) do add(item) end
    end
    if character then
        for _, item in ipairs(character:GetChildren()) do
            if item:IsA("BasePart") and __aimV9.partIsArm(item) then add(item) end
        end
    end
    local camera = workspace.CurrentCamera
    if camera then
        for _, model in ipairs(camera:GetChildren()) do
            if model:IsA("Model") or model:IsA("Folder") then
                local n=model.Name:lower()
                if n:find("viewmodel",1,true) or n:find("weapon",1,true)
                    or n:find("gun",1,true) or n:find("arms",1,true)
                    or n:find("fps",1,true) then
                    for _, item in ipairs(model:GetDescendants()) do add(item) end
                end
            end
        end
    end
    return guns, arms
end
-- An ADS close-up can put the real avatar's shoulders between camera and gun.
-- Only hide the local avatar's upper limbs while looking from near its head.
-- This never changes other players' characters or the server character model.
__aimV9.shoulderVisibilityOriginals = setmetatable({}, {__mode="k"})
__aimV9.restoreADSShoulders = function()
    for part, original in pairs(__aimV9.shoulderVisibilityOriginals) do
        if part and part.Parent then pcall(function() part.LocalTransparencyModifier=original end) end
        __aimV9.shoulderVisibilityOriginals[part]=nil
    end
end
__aimV9.updateADSShoulders = function()
    local char=player.Character
    local head=char and char:FindFirstChild("Head")
    local camera=workspace.CurrentCamera
    local equipped=char and char:FindFirstChildOfClass("Tool")
    local nearHead= head and camera and (camera.CFrame.Position-head.Position).Magnitude < 2.75
    if not (alive and armUnlocked and (state.GunChams or state.GunSeeThrough)
        and equipped and nearHead) then
        if next(__aimV9.shoulderVisibilityOriginals) then __aimV9.restoreADSShoulders() end
        return
    end
    for _, name in ipairs({"Left Arm","Right Arm","LeftUpperArm","RightUpperArm"}) do
        local part=char:FindFirstChild(name)
        if part and part:IsA("BasePart") then
            if __aimV9.shoulderVisibilityOriginals[part] == nil then
                __aimV9.shoulderVisibilityOriginals[part]=part.LocalTransparencyModifier
            end
            if part.LocalTransparencyModifier < 1 then part.LocalTransparencyModifier=1 end
        end
    end
end
-- v17.9: Dense, stylized body-vein wireframe.
-- Unlike a plain SelectionBox, this adds a branching 3D line network over each
-- R6/R15 body part. The lines are *procedural geometry*, not actual blood vessels
-- or original mesh triangles (Roblox does not expose either on ordinary avatars).
-- Attachments follow part animation automatically; everything is LOCAL visual FX.
__aimV9.isBodyWirePart = function(part)
    if not (part and part:IsA("BasePart")) then return false end
    local name = part.Name:gsub("%s", ""):lower()
    if name == "head" or name == "torso" or name == "uppertorso"
        or name == "lowertorso" or name == "leftarm" or name == "rightarm"
        or name == "leftleg" or name == "rightleg" then return true end
    if name:match("^left(upperarm|lowerarm|hand|upperleg|lowerleg|foot)$")
        or name:match("^right(upperarm|lowerarm|hand|upperleg|lowerleg|foot)$") then
        return true
    end
    return false
end
__aimV9.ensureWireframe = function(part, old, color, opacity)
    if not (part and part.Parent and old) then return end
    local alpha = math.clamp(tonumber(opacity) or 0, 0, .9)
    local needsRebuild = not (old.wire and old.wire.Parent
        and old.wire:IsA("Folder") and old.wireSize == part.Size)

    if needsRebuild then
        if old.wire then old.wire:Destroy() end
        for _, staleAnchor in ipairs(old.wireAnchors or {}) do
            if staleAnchor and staleAnchor.Parent then staleAnchor:Destroy() end
        end
        old.wireAnchors = nil
        local folder = Instance.new("Folder")
        folder.Name = "AIMWTF_VeinWireframe"
        folder.Parent = part
        old.wire = folder
        old.wireSize = part.Size
        old.wireBeams = {}
        old.wireAnchors = {}
        old.wireColor = nil
        old.wireAlpha = nil

        -- Keep the original 3D edges as a clean outline of the full body part.
        local box = Instance.new("SelectionBox")
        box.Name = "OuterWireframe"
        box.Adornee = part
        box.SurfaceTransparency = 1
        box.LineThickness = .025
        box.Parent = folder
        old.wireBox = box

        -- Only rig body parts get the intricate branching lines; guns and
        -- decorative props keep the lightweight bounding outline.
        if __aimV9.isBodyWirePart(part) then
            local size = part.Size
            -- Feet extend mostly in Z; arms, legs, head and torso extend in Y.
            local foot = part.Name:lower():find("foot", 1, true) ~= nil
            local lengthDir = foot and Vector3.new(0, 0, 1) or Vector3.new(0, 1, 0)
            local sideA = Vector3.new(1, 0, 0)
            local sideB = foot and Vector3.new(0, 1, 0) or Vector3.new(0, 0, 1)
            local halfLength = (foot and size.Z or size.Y) * .5
            local halfA = size.X * .5
            local halfB = (foot and size.Y or size.Z) * .5
            local anchors = {}
            local function anchor(pos)
                -- Share junction attachments between branches to avoid excess objects.
                local key = string.format("%.4f:%.4f:%.4f", pos.X, pos.Y, pos.Z)
                if anchors[key] then return anchors[key] end
                local a = Instance.new("Attachment")
                a.Name = "VeinJunction"
                a.Position = pos
                a.Parent = part
                anchors[key] = a
                -- A folder cannot hold an attachment used as a local part anchor.
                -- Cache owned anchors so disabling this finish removes all of them.
                table.insert(old.wireAnchors, a)
                return a
            end
            local function surfacePoint(face, t, across)
                local side, normal, halfWidth, halfDepth
                if face == 1 then
                    side, normal, halfWidth, halfDepth = sideA, sideB, halfA, halfB
                elseif face == 2 then
                    side, normal, halfWidth, halfDepth = -sideA, -sideB, halfA, halfB
                elseif face == 3 then
                    side, normal, halfWidth, halfDepth = sideB, sideA, halfB, halfA
                else
                    side, normal, halfWidth, halfDepth = -sideB, -sideA, halfB, halfA
                end
                return lengthDir * (t * halfLength)
                    + side * (across * halfWidth)
                    + normal * (halfDepth + .012)
            end
            local function segment(p1, p2, width)
                local b = Instance.new("Beam")
                b.Name = "VeinBranch"
                b.Attachment0 = anchor(p1)
                b.Attachment1 = anchor(p2)
                b.FaceCamera = true
                b.Segments = 1
                b.LightEmission = .5
                b.LightInfluence = 0
                b.Width0 = width
                b.Width1 = width
                b.Parent = folder
                table.insert(old.wireBeams, b)
            end
            -- Detailed branching wraps front/back + left/right of every rig segment.
            -- 4 trunk segments and 12 fork/capillary segments per face (64 per part).
            for face = 1, 4 do
                local trunk = {}
                for i = 0, 4 do
                    local t = -.86 + i * .43
                    local waviness = (i == 0 or i == 4) and 0
                        or math.sin(i * 2.1 + face * .9 + #part.Name * .27) * .16
                    trunk[i + 1] = surfacePoint(face, t, waviness)
                    if i > 0 then segment(trunk[i], trunk[i+1], .017) end
                end
                for k = 1, 3 do
                    local jointIndex = k + 1
                    local baseT = -.86 + (jointIndex - 1) * .43
                    local side = k % 2 == 0 and 1 or -1
                    local t2 = math.clamp(baseT + (side == 1 and -.14 or .14), -.95, .95)
                    local t3 = math.clamp(baseT + (side == 1 and -.24 or .24), -.95, .95)
                    local offshoot = surfacePoint(face, t2, side * .42)
                    local endPoint = surfacePoint(face, t3, side * .88)
                    local capillary = surfacePoint(face,
                        math.clamp(t2 + .12, -.94, .94), side * .78)
                    local twig = surfacePoint(face,
                        math.clamp(t2 - .12, -.94, .94), side * .71)
                    segment(trunk[jointIndex], offshoot, .012)
                    segment(offshoot, endPoint, .010)
                    segment(offshoot, capillary, .008)
                    segment(offshoot, twig, .007)
                end
            end
        end
    end
    -- Color/opacity propagate to all branches, including Rainbow finish updates.
    if old.wireColor ~= color or old.wireAlpha ~= alpha or needsRebuild then
        if old.wireBox then
            old.wireBox.Color3 = color
            old.wireBox.Transparency = alpha
            old.wireBox.Visible = true
        end
        for _, beam in ipairs(old.wireBeams or {}) do
            beam.Color = ColorSequence.new(color)
            beam.Transparency = NumberSequence.new(alpha)
            beam.Enabled = true
        end
        old.wireColor = color
        old.wireAlpha = alpha
    end
end
__aimV9.removeWireframe = function(old)
    if not old then return end
    if old.wire then
        old.wire:Destroy()
        old.wire = nil
    end
    for _, anchor in ipairs(old.wireAnchors or {}) do
        if anchor and anchor.Parent then anchor:Destroy() end
    end
    old.wireAnchors = nil
    old.wireBeams = nil
    old.wireBox = nil
    old.wireSize = nil
    old.wireColor = nil
    old.wireAlpha = nil
end
__aimV9.cacheVisualOriginal = function(part,cache)
    local old=cache[part]
    if old then return old end
    old={material=part.Material,color=part.Color,reflectance=part.Reflectance,
        transparency=part.Transparency,meshes={},surfaces={}}
    pcall(function() old.variant=part.MaterialVariant end)
    if part:IsA("MeshPart") then pcall(function() old.texture=part.TextureID end) end
    for _,item in ipairs(part:GetDescendants()) do
        if item:IsA("SpecialMesh") then
            table.insert(old.meshes,{instance=item,texture=item.TextureId})
        elseif item:IsA("SurfaceAppearance") then
            table.insert(old.surfaces,{instance=item,parent=item.Parent})
        end
    end
    cache[part]=old
    return old
end
__aimV9.restoreVisualCache = function(cache,keep)
    for part,old in pairs(cache) do
        if not keep or not keep[part] then
            __aimV9.removeWireframe(old)
            if part and part.Parent then
                pcall(function()
                    part.Material=old.material
                    part.Color=old.color
                    part.Transparency=old.transparency
                    part.Reflectance=old.reflectance
                    if old.variant~=nil then part.MaterialVariant=old.variant end
                    if old.texture~=nil then part.TextureID=old.texture end
                end)
                for _,entry in ipairs(old.meshes) do
                    if entry.instance and entry.instance.Parent then
                        pcall(function() entry.instance.TextureId=entry.texture end)
                    end
                end
                for _,entry in ipairs(old.surfaces) do
                    if entry.instance and entry.parent and entry.parent.Parent then
                        pcall(function() entry.instance.Parent=entry.parent end)
                    end
                end
            end
            cache[part]=nil
        end
    end
end
__aimV9.paintCosmeticPart = function(part,cache,finish,color,opacity)
    if not (part and part.Parent) then return end
    local old=__aimV9.cacheVisualOriginal(part,cache)
    pcall(function()
        if part.Material~=finish.material then part.Material=finish.material end
        if part.Color~=color then part.Color=color end
        if part.Reflectance~=finish.reflectance then part.Reflectance=finish.reflectance end
        -- Never reveal intentionally hidden gun/shoulder pieces. The previous
        -- implementation made Transparency=1 geometry opaque when ADS began.
        local alpha=math.max(old.transparency,finish.transparency or 0,opacity)
        if part.Transparency~=alpha then part.Transparency=alpha end
        if old.variant~=nil and part.MaterialVariant~="" then part.MaterialVariant="" end
        if old.texture~=nil and part.TextureID~="" then part.TextureID="" end
    end)
    if finish.wireframe and old.transparency < .96 then
        __aimV9.ensureWireframe(part, old, color, opacity * .5)
    else
        __aimV9.removeWireframe(old)
    end
    for _,entry in ipairs(old.meshes) do
        if entry.instance and entry.instance.Parent and entry.instance.TextureId~="" then
            pcall(function() entry.instance.TextureId="" end)
        end
    end
    for _,entry in ipairs(old.surfaces) do
        if entry.instance and entry.instance.Parent then
            pcall(function() entry.instance.Parent=nil end)
        end
    end
end
local function restoreGunAppearance()
    __aimV9.restoreVisualCache(__aimV9.gunPartOriginals)
    __aimV9.restoreVisualCache(__aimV9.armChamOriginals)
    __aimV9.restoreADSShoulders()
end
local function applyGunAppearance()
    gunMaterialIndex=1
    __aimV9.armChamFinishIndex=1
    local guns,arms=__aimV9.getVisualCosmeticParts()
    local gunActive=state.GunChams or state.GunSeeThrough
    local armActive=state.ArmChams
    local gunSet,armSet={},{}
    if gunActive then
        local selected=__aimV9.gunMaterials[gunMaterialIndex] or __aimV9.gunMaterials[7]
        local finish=__aimV9.materialFinishDefs[1]
        if gunMaterialIndex==1 then finish=__aimV9.materialFinishDefs[1]
        elseif selected.label=="RAINBOW" then finish=__aimV9.materialFinishDefs[4]
        elseif selected.label=="HOLOGRAM" then finish=__aimV9.materialFinishDefs[8]
        elseif selected.label=="WIREFRAME" then finish=__aimV9.materialFinishDefs[__aimV9.WIREFRAME_FINISH_INDEX]
        else
            for i,label in ipairs(__aimV9.chamFinishes) do
                if label==selected.label then finish=__aimV9.materialFinishDefs[i] break end
            end
        end
        local tint=__aimV9.customVisualColors.gun or __aimV9.cosmeticColor(__aimV9.gunChamColorIndex)
        for _,part in ipairs(guns) do
            gunSet[part]=true
            local alpha=__aimV9.gunChamTransparency/100
            if state.GunSeeThrough then alpha=math.max(alpha,gunOpacityPercent/100) end
            __aimV9.paintCosmeticPart(part,__aimV9.gunPartOriginals,finish,tint,alpha)
        end
    end
    if armActive then
        local finish=__aimV9.materialFinishDefs[__aimV9.armChamFinishIndex] or __aimV9.materialFinishDefs[4]
        local tint=__aimV9.customVisualColors.arm or __aimV9.cosmeticColor(__aimV9.armChamColorIndex)
        for _,part in ipairs(arms) do
            armSet[part]=true
            __aimV9.paintCosmeticPart(part,__aimV9.armChamOriginals,finish,tint,__aimV9.armChamTransparency/100)
        end
    end
    __aimV9.restoreVisualCache(__aimV9.gunPartOriginals,gunSet)
    __aimV9.restoreVisualCache(__aimV9.armChamOriginals,armSet)
    __aimV9.updateADSShoulders()
end

-- Local avatar-only full body chams. Does not alter other players or network hitboxes.
do
    local selfStyle = __aimV9.selfBody
    local function restoreSelfBody()
        for part,old in pairs(selfStyle.originals) do
            __aimV9.removeWireframe(old)
            if part and part.Parent then
                pcall(function()
                    part.Material=old.material
                    part.Color=old.color
                    part.Reflectance=old.reflectance
                    part.Transparency=old.transparency
                    if old.texture ~= nil then part.TextureID=old.texture end
                    if old.variant ~= nil then part.MaterialVariant=old.variant end
                end)
            end
            selfStyle.originals[part]=nil
        end
        for apparel,old in pairs(selfStyle.clothing) do
            if apparel and apparel.Parent then pcall(function() apparel[old.property]=old.value end) end
            selfStyle.clothing[apparel]=nil
        end
        for decal,old in pairs(selfStyle.decals) do
            if decal and decal.Parent then pcall(function() decal.Transparency=old end) end
            selfStyle.decals[decal]=nil
        end
        for surface,oldParent in pairs(selfStyle.surfaces) do
            if surface then pcall(function() surface.Parent=oldParent end) end
            selfStyle.surfaces[surface]=nil
        end
        selfStyle.character=nil
    end
    selfStyle.clear=restoreSelfBody
    local function snapshotPart(part)
        if selfStyle.originals[part]~=nil then return end
        local old={material=part.Material,color=part.Color,
            reflectance=part.Reflectance,transparency=part.Transparency}
        if part:IsA("MeshPart") then old.texture=part.TextureID end
        pcall(function() old.variant=part.MaterialVariant end)
        selfStyle.originals[part]=old
        for _,inner in ipairs(part:GetDescendants()) do
            if inner:IsA("SurfaceAppearance") and selfStyle.surfaces[inner]==nil then
                selfStyle.surfaces[inner]=inner.Parent
                inner.Parent=nil
            elseif inner:IsA("Decal") and selfStyle.decals[inner]==nil then
                selfStyle.decals[inner]=inner.Transparency
                inner.Transparency=1
            end
        end
    end
    selfStyle.tick=function()
        local char=player.Character
        if not alive or not armUnlocked or not state.SelfBodyChams or not char then
            if selfStyle.character then restoreSelfBody() end
            return
        end
        if selfStyle.character~=char then restoreSelfBody();selfStyle.character=char end
        local finish=__aimV9.materialFinishDefs[1]
        local tint=__aimV9.customVisualColors.body or __aimV9.cosmeticColor(selfStyle.color)
        local opacity=math.max(selfStyle.alpha/100,math.min(finish.transparency or 0,.90))
        for _,obj in ipairs(char:GetDescendants()) do
            if obj:IsA("BasePart") and obj.Name~="HumanoidRootPart"
                and not obj:FindFirstAncestorOfClass("Tool")
                and not obj:FindFirstAncestorOfClass("Accessory")
                and obj.Transparency<.99 then
                -- Independent arm materials have priority while enabled.
                local isArm=obj.Name:lower():find("arm",1,true) or obj.Name:lower():find("hand",1,true)
                if not (isArm and state.ArmChams) then
                    snapshotPart(obj)
                    local original=selfStyle.originals[obj]
                    pcall(function()
                        obj.Material=finish.material
                        obj.Color=tint
                        obj.Reflectance=finish.reflectance or 0
                        obj.Transparency=math.max(opacity,original.transparency)
                        if original.texture~=nil then obj.TextureID="" end
                        obj.MaterialVariant=""
                    end)
                    if finish.wireframe then
                        __aimV9.ensureWireframe(obj,original,tint,math.max(.05,opacity*.55))
                    else
                        __aimV9.removeWireframe(original)
                    end
                end
            elseif obj:IsA("Shirt") or obj:IsA("Pants") or obj:IsA("ShirtGraphic") then
                local property=obj:IsA("Shirt") and "ShirtTemplate"
                    or obj:IsA("Pants") and "PantsTemplate" or "Graphic"
                if not selfStyle.clothing[obj] then
                    selfStyle.clothing[obj]={property=property,value=obj[property]}
                    obj[property]=""
                end
            end
        end
        -- When separate arm chams become active, restore any body-owned arm overrides.
        if state.ArmChams then
            for part,old in pairs(selfStyle.originals) do
                local name=part.Name:lower()
                if name:find("arm",1,true) or name:find("hand",1,true) then
                    if part.Parent then
                        pcall(function()
                            part.Material=old.material;part.Color=old.color
                            part.Reflectance=old.reflectance;part.Transparency=old.transparency
                            if old.texture~=nil then part.TextureID=old.texture end
                        end)
                    end
                    __aimV9.removeWireframe(old)
                    selfStyle.originals[part]=nil
                end
            end
        end
    end
end

local function localGunDirection()
    local camera = workspace.CurrentCamera
    return camera and camera.CFrame.LookVector.Unit or nil
end

local function localGunOrigin(tool)
    local handle = tool:FindFirstChild("Handle")
    if handle and handle:IsA("BasePart") then
        local muzzle = handle:FindFirstChild("Muzzle")
        if muzzle and muzzle:IsA("Attachment") then return muzzle.WorldPosition end
        return handle.Position
    end
    local character = player.Character
    local head = character and character:FindFirstChild("Head")
    return head and head.Position or (workspace.CurrentCamera and workspace.CurrentCamera.CFrame.Position) or Vector3.zero
end

__aimV9.tracerColor = function()
    local mode = __aimV9.tracerColorIndex
    if mode == 2 then return Color3.fromRGB(36,215,255) end
    if mode == 3 then return Color3.fromRGB(255,65,65) end
    if mode == 4 then return Color3.fromRGB(255,92,205) end
    if mode == 5 then return Color3.fromRGB(66,255,120) end
    if mode == 6 then return Color3.fromRGB(255,194,65) end
    if mode == 7 then return Color3.fromRGB(171,100,255) end
    if mode == 8 then return Color3.fromRGB(70,120,255) end
    return Color3.fromRGB(250,250,250)
end

local function makeTracerSegment(startPos, endPos, width, color, transparency)
    local delta = endPos - startPos
    local length = delta.Magnitude
    if length < 0.025 then return nil end
    if not __aimV9.reserveTracerVisual(1,tracerDuration+.15) then return nil end
    local part = Instance.new("Part")
    part.Name = "smoked_gg_LocalTracerVisual"
    part.Anchored = true
    part.CanCollide = false
    part.CanQuery = false
    part.CanTouch = false
    part.CastShadow = false
    part.Material = Enum.Material.Neon
    part.Color = color
    part.Transparency = transparency or 0
    part.Size = Vector3.new(width, width, length)
    part.CFrame = CFrame.lookAt((startPos + endPos) * 0.5, endPos)
    part.Parent = workspace
    TweenService:Create(part, TweenInfo.new(math.max(.08, tracerDuration), Enum.EasingStyle.Linear), {Transparency=1}):Play()
    Debris:AddItem(part, tracerDuration + .1)
    return part
end

local function showGunVisual(origin, finish, estimated)
    local delta = finish - origin
    local distance = delta.Magnitude
    if distance < 0.01 then return end
    if not state.Tracers then return end
    if not estimated then __aimV9.lastObservedTracer = os.clock() end

    local color = __aimV9.tracerColor()
    local direction = delta.Unit
    local style = __aimV9.tracerStyleIndex or 1
    local width = math.max(tracerThickness, .085)

    if style == 2 then -- DASHED: separated neon dashes along the observed shot path.
        local dashCount = math.clamp(math.floor(distance / 18), 3, 8)
        for i = 0, dashCount - 1 do
            local t0 = i / dashCount
            local t1 = math.min(1, t0 + 0.54 / dashCount)
            makeTracerSegment(origin + delta*t0, origin + delta*t1, width*2.2, color, .02)
        end
    elseif style == 3 then -- DOUBLE RIBBON: two parallel strands plus a fine center core.
        local side = direction:Cross(Vector3.yAxis)
        if side.Magnitude < .05 then side = direction:Cross(Vector3.xAxis) end
        side = side.Unit * .24
        makeTracerSegment(origin + side, finish + side, width*1.8, color, .12)
        makeTracerSegment(origin - side, finish - side, width*1.8, color, .12)
        makeTracerSegment(origin, finish, width*.75, Color3.fromRGB(245,238,255), .02)
    elseif style == 4 then -- LIGHTNING: short alternating offsets create a jagged bolt.
        local side = direction:Cross(Vector3.yAxis)
        if side.Magnitude < .05 then side = direction:Cross(Vector3.xAxis) end
        side = side.Unit
        local pieces = math.clamp(math.floor(distance / 20), 4, 8)
        local previous = origin
        for i = 1, pieces do
            local t = i / pieces
            local wobble = (i == pieces) and 0 or ((i % 2 == 0) and 1 or -1) * math.clamp(distance*.018, .40, 1.4)
            local point = origin + delta*t + side*wobble
            makeTracerSegment(previous, point, width*1.8, color, .015)
            previous = point
        end
        -- No straight center line: keep the lightning silhouette distinct.
    elseif style == 5 then -- PULSE DOTS: large, separated neon spheres.
        local spacing = math.max(3, math.min(12, distance/6))
        local count = math.clamp(math.floor(distance/spacing), 2, 6)
        for i = 1, count do
            if not __aimV9.reserveTracerVisual(1,tracerDuration+.15) then break end
            local point = origin + delta*(i/(count+1))
            local dot = Instance.new("Part")
            dot.Name = "smoked_gg_TracerPulse"
            dot.Shape = Enum.PartType.Ball
            dot.Anchored = true
            dot.CanCollide = false
            dot.CanQuery = false
            dot.CanTouch = false
            dot.CastShadow = false
            dot.Material = Enum.Material.Neon
            dot.Color = color
            dot.Size = Vector3.new(.55,.55,.55)
            dot.CFrame = CFrame.new(point)
            dot.Parent = workspace
            TweenService:Create(dot, TweenInfo.new(math.max(.08,tracerDuration)), {Transparency=1}):Play()
            Debris:AddItem(dot, tracerDuration+.1)
        end
    elseif style == 6 then -- THIN LASER: one fine segment.
        makeTracerSegment(origin, finish, width*.65, color, .02)
    elseif style == 7 then -- GHOST: a soft, translucent line.
        makeTracerSegment(origin, finish, width*3, color, .42)
    elseif style == 8 then -- GLOW CORE: two overlapping segments.
        makeTracerSegment(origin, finish, width*4.5, color, .5)
        makeTracerSegment(origin, finish, width*.8, color:Lerp(Color3.new(1,1,1),.65), .02)
    elseif style == 9 then -- TAPERED: three progressively thinner segments.
        makeTracerSegment(origin, origin+delta*.34, width*2, color, .06)
        makeTracerSegment(origin+delta*.34, origin+delta*.67, width*1.2, color, .15)
        makeTracerSegment(origin+delta*.67, finish, width*.55, color, .28)
    else -- SOLID NEON: clean, continuous beam.
        makeTracerSegment(origin, finish, width, color, .02)
    end
end

-- Visible local projectile tails for ordinary games that spawn physical bullet parts.
-- This does not alter their collision, speed, hitboxes or server damage.
local function isLikelyProjectile(part)
    if not part:IsA("BasePart") then return false end
    local n = part.Name:lower()
    -- Never attach a projectile tail to our own temporary visual objects.
    if n=="smoked_gg_localtracervisual" or n=="smoked_gg_tracerpulse" then return false end
    if not (n:find("bullet", 1, true) or n:find("projectile", 1, true)
        or n:find("pellet", 1, true) or n:find("tracer", 1, true)
        or n:find("round", 1, true)) then return false end
    if part.Size.Magnitude > 12 then return false end
    if part:IsDescendantOf(player.Character or workspace.Terrain) then return false end
    return true
end
local function addProjectileTail(part)
    if not alive or not state.Tracers or not isLikelyProjectile(part) then return end
    if __aimV9.tracerSourceIndex ~= 1 and __aimV9.tracerSourceIndex ~= 3 then return end
    if __aimV9.universalTrailObjects[part] then return end
    local tool = activeTool()
    local camera = workspace.CurrentCamera
    local origin = tool and localGunOrigin(tool) or (camera and camera.CFrame.Position)
    if not origin or (part.Position - origin).Magnitude > 34 then return end
    if not __aimV9.reserveTracerVisual(3,math.max(tracerDuration,.2)+1.05) then return end
    __aimV9.universalTrailObjects[part] = true
    __aimV9.lastObservedTracer = os.clock()
    local style = __aimV9.tracerStyleIndex or 1
    local width = math.max(tracerThickness,.085)
    local a0 = Instance.new("Attachment")
    a0.Name = "BlackStarTrailA"
    a0.Position = Vector3.new(0, width * 0.5, 0)
    a0.Parent = part
    local a1 = Instance.new("Attachment")
    a1.Name = "BlackStarTrailB"
    a1.Position = Vector3.new(0, -width * 0.5, 0)
    a1.Parent = part
    local tail = Instance.new("Trail")
    tail.Name = "BlackStarProjectileTail"
    tail.Attachment0 = a0
    tail.Attachment1 = a1
    tail.FaceCamera = true
    tail.LightEmission = 1
    tail.Lifetime = tracerDuration
    local color = __aimV9.tracerColor()
    tail.Color = ColorSequence.new(color)
    tail.WidthScale = NumberSequence.new(1.3)
    tail.Transparency = NumberSequence.new({
        NumberSequenceKeypoint.new(0,.04),NumberSequenceKeypoint.new(1,1)
    })
    if style == 2 or style == 5 then
        -- Discontinuous bands on the physical projectile trail; no extra instances.
        local dotted = style == 5
        local keys = {NumberSequenceKeypoint.new(0,1)}
        for i=0,3 do
            local base=i/4
            local edge=dotted and .055 or .025
            local stop=dotted and .145 or .20
            keys[#keys+1]=NumberSequenceKeypoint.new(base+edge,1)
            keys[#keys+1]=NumberSequenceKeypoint.new(base+edge+.01,.03)
            keys[#keys+1]=NumberSequenceKeypoint.new(base+stop,.03)
            keys[#keys+1]=NumberSequenceKeypoint.new(base+stop+.01,1)
        end
        keys[#keys+1]=NumberSequenceKeypoint.new(1,1)
        tail.Transparency=NumberSequence.new(keys)
        tail.WidthScale=NumberSequence.new(dotted and 6.5 or 2.2)
    elseif style == 3 then
        tail.WidthScale=NumberSequence.new(3)
    elseif style == 4 then
        tail.WidthScale=NumberSequence.new({NumberSequenceKeypoint.new(0,2.8),NumberSequenceKeypoint.new(.25,.6),NumberSequenceKeypoint.new(.5,2.8),NumberSequenceKeypoint.new(.75,.6),NumberSequenceKeypoint.new(1,2.8)})
    elseif style == 6 then
        tail.WidthScale=NumberSequence.new(.65)
    elseif style == 7 then
        tail.WidthScale=NumberSequence.new(3)
        tail.Transparency=NumberSequence.new({NumberSequenceKeypoint.new(0,.42),NumberSequenceKeypoint.new(1,1)})
    elseif style == 8 then
        tail.Color=ColorSequence.new(color:Lerp(Color3.new(1,1,1),.65),color)
        tail.WidthScale=NumberSequence.new(4)
    elseif style == 9 then
        tail.WidthScale=NumberSequence.new({NumberSequenceKeypoint.new(0,3),NumberSequenceKeypoint.new(1,.2)})
    end
    tail.Parent = part

    Debris:AddItem(tail, math.max(tracerDuration, 0.2) + 1)
    Debris:AddItem(a0, math.max(tracerDuration, 0.2) + 1)
    Debris:AddItem(a1, math.max(tracerDuration, 0.2) + 1)
end

local function watchProjectiles(newObject)
    if not state.Tracers then return end
    if not newObject:IsA("BasePart") then return end
    if isLikelyProjectile(newObject) then
        -- Defer a frame to let the weapon script position its projectile.
        task.defer(function() if newObject.Parent then addProjectileTail(newObject) end end)
    end
end

local function bindGunFX(effectRemote)
    if not effectRemote or not effectRemote:IsA("RemoteEvent") or effectRemote == __aimV9.gunFXRemoteBound then return end
    __aimV9.gunFXRemoteBound = effectRemote
    table.insert(__aimV9.gunConnections, effectRemote.OnClientEvent:Connect(function(origin, finish)
        if not alive or typeof(origin) ~= "Vector3" or typeof(finish) ~= "Vector3" then return end
        if (finish - origin).Magnitude <= 550 then
            showGunVisual(origin, finish)
            if __aimV9.estimateGunFXHit then
                __aimV9.estimateGunFXHit(origin,finish)
            end
        end
    end))
end

bindGunFX(__aimV9.gunFXRemote)
table.insert(__aimV9.gunConnections, ReplicatedStorage.ChildAdded:Connect(function(child)
    if child.Name == "BlackStarGunFX" then
        __aimV9.gunFXRemote = child
        bindGunFX(child)
    end
end))

-- Sound-based fallback: games with camera viewmodels may not expose Tool.Activated.
-- Only listen to local equipped Tool / camera gun viewmodel fire sounds.
-- This visual approximation may differ from shots accepted by the server.
__aimV9.watchShotSound = function(sound)
    if not sound or not sound:IsA("Sound") or __aimV9.watchedShotSounds[sound] then return end
    local name = sound.Name:lower()
    if not (name:find("shoot",1,true) or name:find("fire",1,true)
        or name:find("gunshot",1,true) or name:find("revolver",1,true)
        or name:find("muzzle",1,true) or name:find("blast",1,true)) then return end
    __aimV9.watchedShotSounds[sound] = true
    table.insert(__aimV9.gunConnections, sound.Played:Connect(function()
        if not alive or not armUnlocked or not state.Tracers then return end
        if __aimV9.tracerSourceIndex ~= 1 and __aimV9.tracerSourceIndex ~= 4 then return end
        local tool = activeTool()
        local camera = workspace.CurrentCamera
        local character=player.Character
        if not ((tool and sound:IsDescendantOf(tool)) or
            (camera and sound:IsDescendantOf(camera)) or
            (character and sound:IsDescendantOf(character)) or
            sound:IsDescendantOf(playerGui)) then return end
        -- Deduplicate only nearby Tool events, not consecutive shot sounds.
        local shotAt = os.clock()
        __aimV9.lastObservedTracer = shotAt
        task.delay(.025, function()
            if not alive or not state.Tracers then return end
            if math.abs(shotAt - __aimV9.lastToolTracer) < .035 then return end
            local cam = workspace.CurrentCamera
            if not cam then return end
            local origin = tool and localGunOrigin(tool) or cam.CFrame.Position
            local direction = cam.CFrame.LookVector
            local rayParams = RaycastParams.new()
            rayParams.FilterType = Enum.RaycastFilterType.Exclude
            rayParams.FilterDescendantsInstances = {player.Character}
            local result = workspace:Raycast(origin,direction*550,rayParams)
            showGunVisual(origin,result and result.Position or origin+direction*550)
            __aimV9.lastLocalTracer = os.clock()

        end)
    end))
end

__aimV9.observeShotSounds = function()
    if not state.Tracers or not alive then return end
    local tool = activeTool()
    local cam = workspace.CurrentCamera
    local character = player.Character
    -- False placeholders keep ipairs from stopping at a missing custom Tool.
    for _, source in ipairs({tool or false, cam or false, character or false, playerGui or false}) do
        if source then
            for _, obj in ipairs(source:GetDescendants()) do
                if obj:IsA("Sound") then __aimV9.watchShotSound(obj) end
            end
        end
    end
end

-- Optional sound for local visual hit estimates. An actual confirmed hit requires
-- your game's server to fire AIM_WTF_HitConfirm to the local shooter.
__aimV9.shotSoundIndex=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.shotSoundIndex) or 1),1,3)
__aimV9.shotPresets={{"BUILT-IN PING","rbxasset://sounds/electronicpingshort.wav",.75},{"SCI-FI","rbxassetid://9118792735",1},{"DIGITAL CLICK","rbxassetid://4499400560",1}}
__aimV9.playShotSound=function()
    if not state.ShotSounds then return end
    local preset=__aimV9.shotPresets[__aimV9.shotSoundIndex]
    local sound=Instance.new("Sound");sound.SoundId=preset[2];sound.PlaybackSpeed=preset[3];sound.Volume=.45;sound.Parent=SoundService;sound:Play();Debris:AddItem(sound,4)
end
local hitSound = Instance.new("Sound")
hitSound.Name = "AIM_WTF_HitSound"
hitSound.SoundId = hitSoundId ~= "" and ("rbxassetid://" .. (hitSoundId:match("%d+") or "")) or "rbxasset://sounds/electronicpingshort.wav"
hitSound.Volume = hitSoundVolume / 100
hitSound.Parent = SoundService
hitSound.PlaybackSpeed = 1
__aimV9.hitSoundFallback = Instance.new("Sound")
__aimV9.hitSoundFallback.Name = "FlurryHitFallback"
__aimV9.hitSoundFallback.SoundId = "rbxasset://sounds/electronicpingshort.wav"
__aimV9.hitSoundFallback.Parent = SoundService
__aimV9.preloadHitAudio = function()
    task.spawn(function()
        pcall(function() ContentProvider:PreloadAsync({hitSound, __aimV9.hitSoundFallback}) end)
    end)
end
__aimV9.preloadHitAudio()
__aimV9.playHitAudio = function()
    if not alive then return end
    local sound = hitSound.IsLoaded and hitSound or __aimV9.hitSoundFallback
    sound.Volume = math.clamp(hitSoundVolume / 100, 0, sound == hitSound and 2 or .75)
    pcall(function() sound:Stop(); sound.TimePosition=0; sound:Play() end)
end
__aimV9.updateHitSoundPreset = function()
    hitSound.SoundId = hitSoundId ~= "" and ("rbxassetid://" .. (hitSoundId:match("%d+") or ""))
        or "rbxasset://sounds/electronicpingshort.wav"
    hitSound.PlaybackSpeed = hitSoundId == ""
        and __aimV9.hitSoundPresets[__aimV9.hitSoundPreset].speed or 1
    hitSound.Volume = hitSoundVolume / 100
    __aimV9.preloadHitAudio()
end

-- Full-avatar impact freeze: a LOCAL copy is anchored at the hit position.
-- Neither the real character nor server-side combat state is modified.
__aimV9.clearHitGhosts = function()
    for _,ghost in ipairs(__aimV9.hitGhosts) do
        pcall(function() ghost:Destroy() end)
    end
    table.clear(__aimV9.hitGhosts)
end
__aimV9.hitGhostFromPlayer = function(other)
    if not alive or not armUnlocked or not state.HitGhostESP or not isEnemy(other) then return end
    local model = other and other.Character
    local hum = model and model:FindFirstChildOfClass("Humanoid")
    if not model or not hum or hum.Health <= 0 then return end
    local now = os.clock()
    if now - (__aimV9.lastHitGhostFor[other] or -math.huge) < 0.13 then return end
    __aimV9.lastHitGhostFor[other] = now
    local oldArchivable = model.Archivable
    model.Archivable = true
    local ok, ghost = pcall(function() return model:Clone() end)
    model.Archivable = oldArchivable
    if not ok or not ghost then return end
    ghost.Name = "AIM_WTF_HitGhost_VisualOnly"
    local fadeTargets = {}
    local ghostHum = ghost:FindFirstChildOfClass("Humanoid")
    if ghostHum then ghostHum.DisplayDistanceType = Enum.HumanoidDisplayDistanceType.None end
    for _,desc in ipairs(ghost:GetDescendants()) do
        if desc:IsA("Script") or desc:IsA("LocalScript") or desc:IsA("ModuleScript") then
            desc:Destroy()
        elseif desc:IsA("BasePart") then
            desc.Anchored=true
            desc.CanCollide=false
            desc.CanTouch=false
            desc.CanQuery=false
            desc.CastShadow=false
            -- Retain original meshes, clothes, face, hats and accessories.
            local alpha = math.max(desc.Transparency, desc.Name == "HumanoidRootPart" and 1 or 0.26)
            desc.Transparency=alpha
            if alpha < 0.99 then table.insert(fadeTargets,{desc,alpha}) end
        elseif desc:IsA("Decal") or desc:IsA("Texture") then
            local alpha = math.max(desc.Transparency,0.16)
            desc.Transparency=alpha
            if alpha < 0.99 then table.insert(fadeTargets,{desc,alpha}) end
        elseif desc:IsA("ParticleEmitter") or desc:IsA("Trail") then
            desc.Enabled=false
        end
    end
    ghost.Parent=workspace
    local glow=Instance.new("Highlight")
    glow.Name="AIM_WTF_HitGhostOutline"
    glow.Adornee=ghost
    glow.FillColor=Color3.fromRGB(75,218,255)
    glow.OutlineColor=Color3.fromRGB(245,255,255)
    glow.FillTransparency=0.86
    glow.OutlineTransparency=0.15
    glow.DepthMode=Enum.HighlightDepthMode.AlwaysOnTop
    glow.Parent=ghost
    table.insert(__aimV9.hitGhosts,ghost)
    if #__aimV9.hitGhosts>8 then
        local oldest=table.remove(__aimV9.hitGhosts,1)
        if oldest and oldest.Parent then oldest:Destroy() end
    end
    task.delay(__aimV9.hitGhostHold,function()
        if not alive or not ghost or not ghost.Parent then return end
        for _,pair in ipairs(fadeTargets) do
            local item=pair[1]
            if item.Parent then
                pcall(function() TweenService:Create(item,TweenInfo.new(0.40),{Transparency=1}):Play() end)
            end
        end
        pcall(function() TweenService:Create(glow,TweenInfo.new(0.40),{FillTransparency=1,OutlineTransparency=1}):Play() end)
    end)
    Debris:AddItem(ghost,__aimV9.hitGhostHold+0.47)
end
__aimV9.hitGhostFromConfirmation = function(value)
    local target = value
    if typeof(target)=="Instance" then
        local other = target:IsA("Player") and target
            or Players:GetPlayerFromCharacter(target:IsA("Model") and target
                or target:FindFirstAncestorOfClass("Model"))
        if other then __aimV9.hitGhostFromPlayer(other) end
    end
end
-- GunFX is an estimate, not a server-confirmed hit. Accept only likely
-- local shots whose visual endpoint touches an enemy avatar.
__aimV9.estimateGunFXHit = function(origin,finish)
    if not alive or not armUnlocked or not state.HitGhostESP then return end
    local myRoot=player.Character and player.Character:FindFirstChild("HumanoidRootPart")
    if not myRoot or (origin-myRoot.Position).Magnitude>20 then return end
    for _,other in ipairs(Players:GetPlayers()) do
        if isEnemy(other) then
            local model=other.Character
            local hum=model and model:FindFirstChildOfClass("Humanoid")
            local root=model and model:FindFirstChild("HumanoidRootPart")
            local head=model and model:FindFirstChild("Head")
            if hum and hum.Health>0 and ((root and (finish-root.Position).Magnitude<4)
                or (head and (finish-head.Position).Magnitude<3.2)) then
                __aimV9.hitGhostFromPlayer(other)
                -- No hit audio for estimated endpoints.
                return
            end
        end
    end
end
local function playHitSound()
    if not state.HitSounds then return end
    __aimV9.lastLocalHitSound = os.clock()
    __aimV9.playHitAudio()
end
__aimV9.playHitSound = playHitSound
__aimV9.hitEffectsAt=function(target)
    if not alive or not armUnlocked or not state.HitEffects then return end
    local character=target
    if typeof(target)=="Instance" and target:IsA("Player") then character=target.Character end
    if typeof(character)=="Instance" and not character:IsA("Model") then
        character=character:FindFirstAncestorOfClass("Model")
    end
    if typeof(character)~="Instance" or not character:IsA("Model") then return end
    local head=character:FindFirstChild("Head") or character:FindFirstChild("HumanoidRootPart")
    if not head or not head:IsA("BasePart") then return end
    local marker=Instance.new("Part")
    marker.Name="smoked_gg_ConfirmedHitVisual"
    marker.Anchored=true
    marker.CanCollide=false
    marker.CanTouch=false
    marker.CanQuery=false
    marker.Transparency=1
    marker.Size=Vector3.new(.2,.2,.2)
    marker.CFrame=CFrame.new(head.Position)
    marker.Parent=workspace
    local node=Instance.new("Attachment")
    node.Parent=marker
    local emitter=Instance.new("ParticleEmitter")
    emitter.Texture="rbxasset://textures/particles/sparkles_main.dds"
    emitter.Rate=0
    emitter.Lifetime=NumberRange.new(.20,.48)
    emitter.Speed=NumberRange.new(3,8)
    emitter.SpreadAngle=Vector2.new(180,180)
    emitter.LightEmission=1
    emitter.Size=NumberSequence.new(.2,0)
    local c=({Color3.fromRGB(255,78,115),Color3.fromRGB(64,233,255),
        Color3.fromRGB(255,221,116)})[__aimV9.hitFXMode]
    emitter.Color=ColorSequence.new(c)
    emitter.Parent=node
    emitter:Emit(__aimV9.hitFXMode==2 and 26 or 15)
    Debris:AddItem(marker,1.2)
end
-- Optional presentation layer for the existing hit notification system.
__aimV9.hitLog={enabled=false,container=nil,rows={},serial=0}
__aimV9.clearHitLog=function()
    local log=__aimV9.hitLog
    for _,row in ipairs(log.rows) do row:Destroy() end
    table.clear(log.rows)
    log.serial=0
end
__aimV9.trimHitLog=function(incoming)
    local log=__aimV9.hitLog
    if not log.container then return end
    local height=log.container.AbsoluteSize.Y
    if height<=0 then return end
    local capacity=math.max(1,math.floor((height+2)/23))
    while #log.rows+(incoming or 0)>capacity and #log.rows>0 do
        table.remove(log.rows,1):Destroy()
    end
end
__aimV9.appendHitLog=function(target,damage,bodyPart)
    local log=__aimV9.hitLog
    if not alive or not log.enabled or not log.container or not log.container.Parent then return end
    -- Only show complete, server-confirmed hit details; never attribute observed health loss.
    if type(damage)~="number" or damage~=damage or damage<=0 or damage==math.huge then return end
    if typeof(bodyPart)=="Instance" and bodyPart:IsA("BasePart") then bodyPart=bodyPart.Name end
    if type(bodyPart)~="string" or not bodyPart:match("%S") then return end
    local username=nil
    if typeof(target)=="Instance" then
        if target:IsA("Player") then username=target.Name
        else
            local model=target:IsA("Model") and target or target:FindFirstAncestorOfClass("Model")
            while model do
                local owner=Players:GetPlayerFromCharacter(model)
                if owner then username=owner.Name break end
                model=model:FindFirstAncestorOfClass("Model")
            end
        end
    end
    if not username then return end
    local amount=damage%1==0 and string.format("%.0f",damage) or string.format("%.2f",damage):gsub("0+$",""):gsub("%.$","")
    __aimV9.showHitLogLine(string.format("Hit %s for %s in the %s",username,amount,bodyPart))
end
-- Shared presentation only; the explicit display test never invents hit data.
__aimV9.showHitLogLine=function(message)
    local log=__aimV9.hitLog
    if not alive or not log.enabled or not log.container or not log.container.Parent then return end
    __aimV9.trimHitLog(1)
    log.serial=log.serial+1
    local row=Instance.new("TextLabel")
    row.Name="HitLogEntry"
    row.Size=UDim2.new(1,0,0,21)
    row.BackgroundColor3=Color3.fromRGB(0,0,0)
    row.BackgroundTransparency=.28
    row.BorderSizePixel=0
    row.Font=Enum.Font.Code
    row.TextSize=13
    row.TextColor3=Color3.fromRGB(235,235,235)
    row.TextXAlignment=Enum.TextXAlignment.Left
    row.TextTruncate=Enum.TextTruncate.AtEnd
    row.Text=message
    row.LayoutOrder=log.serial
    row.ZIndex=135
    local padding=Instance.new("UIPadding")
    padding.PaddingLeft=UDim.new(0,6)
    padding.PaddingRight=UDim.new(0,6)
    padding.Parent=row
    row.Parent=log.container
    table.insert(log.rows,row)
    -- Expire each individual entry after three seconds. Older timers cannot remove newer rows.
    task.delay(3,function()
        local index=table.find(log.rows,row)
        if index then
            table.remove(log.rows,index)
            row:Destroy()
        end
    end)
end
__aimV9.boundHitConfirm = nil
local function bindHitConfirm(remote)
    if not remote or not remote:IsA("RemoteEvent") or __aimV9.boundHitConfirm == remote then return end
    __aimV9.boundHitConfirm = remote
    table.insert(__aimV9.gunConnections, remote.OnClientEvent:Connect(function(target,damage,bodyPart)
        if alive and armUnlocked then
            playHitSound()
            __aimV9.hitGhostFromConfirmation(target)
            __aimV9.hitEffectsAt(target)
            __aimV9.appendHitLog(target,damage,bodyPart)
        end
    end))
end
bindHitConfirm(ReplicatedStorage:FindFirstChild("AIM_WTF_HitConfirm"))
table.insert(__aimV9.gunConnections, ReplicatedStorage.ChildAdded:Connect(function(child)
    if child.Name == "AIM_WTF_HitConfirm" then bindHitConfirm(child) end
end))

-- Shared local estimate: keep one cursor-target health listener during held fire.
-- Each replicated health decrease is an estimate, not confirmed damage ownership.
__aimV9.pendingHitAudio = nil
__aimV9.hitInputHeld = false
__aimV9.hitSampleAt = 0
__aimV9.clearPendingHitAudio = function()
    local pending = __aimV9.pendingHitAudio
    __aimV9.pendingHitAudio = nil
    if pending and pending.connection then pending.connection:Disconnect() end
end
__aimV9.hitConfirmAvailable = function()
    local remote=__aimV9.boundHitConfirm
    return remote~=nil and remote.Parent~=nil
end
__aimV9.hitEstimateEnabled = function()
    return alive and armUnlocked and not __aimV9.hitConfirmAvailable()
        and (state.HitSounds or __aimV9.hitLog.enabled)
end
__aimV9.observeLocalHitAudio = function(tool)
    if not __aimV9.hitEstimateEnabled() then return end
    if tool and tool.Parent ~= player.Character then return end
    if UIS:GetFocusedTextBox() then return end
    local part=player:GetMouse().Target
    if not part or not part:IsA("BasePart") then return end
    local character=part:FindFirstAncestorOfClass("Model")
    local other=nil
    while character do
        other=Players:GetPlayerFromCharacter(character)
        if other then break end
        character=character:FindFirstAncestorOfClass("Model")
    end
    if not other or other==player then return end
    local hum=character:FindFirstChildOfClass("Humanoid") or character:FindFirstChildWhichIsA("Humanoid",true)
    if not hum or hum.Health<=0 then return end
    local now=os.clock()
    local previous=__aimV9.pendingHitAudio
    if previous and previous.hum==hum and previous.character==character then
        previous.expires=now+.5
        return
    end
    __aimV9.clearPendingHitAudio()
    local pending={hum=hum,character=character,owner=other,health=hum.Health,expires=now+.5}
    __aimV9.pendingHitAudio=pending
    pending.connection=hum.HealthChanged:Connect(function(health)
        if __aimV9.pendingHitAudio~=pending then return end
        if not __aimV9.hitEstimateEnabled() or other.Character~=character or os.clock()>pending.expires then
            __aimV9.clearPendingHitAudio()
            return
        end
        local delta=pending.health-health
        pending.health=health -- update baseline for every replicated change
        if delta>0 then
            playHitSound()
            if __aimV9.hitLog.enabled then
                local amount=string.format("%.2f",delta):gsub("0+$",""):gsub("%.$","")
                __aimV9.showHitLogLine(string.format("Possible hit %s | HP -%s",other.Name,amount))
            end
        end
        if health<=0 then __aimV9.clearPendingHitAudio() end
    end)
end

local function drawGunShot(tool, origin, direction)
    if not state.Tracers and not state.HitGhostESP then return end
    if not tool or not origin or not direction then return end
    local params = RaycastParams.new()
    params.FilterType = Enum.RaycastFilterType.Exclude
    params.FilterDescendantsInstances = {player.Character, tool}
    params.IgnoreWater = true
    local hit = workspace:Raycast(origin, direction * 500, params)
    -- Preview collision only; never changes another game's damage/hit registration.
    -- For a Studio gun that opts in, skip up to two explicitly marked thin walls.
    if state.WallPenetration and tool:GetAttribute("SMOKED_AllowWallbang") == true then
        local exclude = {player.Character, tool}
        for _ = 1, 3 do
            params.FilterDescendantsInstances = exclude
            hit = workspace:Raycast(origin, direction * 500, params)
            if not hit then break end
            local part = hit.Instance
            if #exclude >= 4 or not part:IsA("BasePart")
                or part:GetAttribute("SMOKED_Penetrable") ~= true
                or part.Size.Magnitude > 16 then break end
            table.insert(exclude, part)
        end
    end
    local finish = hit and hit.Position or (origin + direction * 500)
    if state.Tracers and (__aimV9.tracerSourceIndex == 1 or __aimV9.tracerSourceIndex == 2) then
        __aimV9.lastToolTracer = os.clock()
        showGunVisual(origin, finish)
    end
    if hit and state.HitGhostESP then
        local model = hit.Instance:FindFirstAncestorOfClass("Model")
        local other = model and Players:GetPlayerFromCharacter(model)
        if other and isEnemy(other) then
            __aimV9.hitGhostFromPlayer(other)
        end
    end

    __aimV9.lastLocalTracer = os.clock()
    __aimV9.lastVisualTool = tool
end

-- Screen-space cursor/crosshair center shared by trigger and FOV tracers.
local function reticleScreenPoint()
    local camera = workspace.CurrentCamera
    if not camera then return Vector2.zero end
    if UIS.TouchEnabled and not UIS.MouseEnabled then
        return camera.ViewportSize * 0.5
    end
    return UIS:GetMouseLocation()
end

-- Optional integration for weapons in experiences that explicitly opt in.
-- An opt-in Tool's LocalScript can read these Attributes each shot.
-- Server-validated delays, magazine state and rate limits remain authoritative.
__aimV9.applyFireControls = function(tool)
    if not tool or not tool:IsA("Tool") then return end
    -- A compatible Roblox Studio gun may read this LOCAL preference for UX.
    -- The actual gun server must independently approve every shot and wall.
    if tool:GetAttribute("SMOKED_AllowWallbang") == true then
        tool:SetAttribute("SMOKED_WallbangRequested", state.WallPenetration)
    end
    if tool:GetAttribute("AIM_WTF_AllowFireControls") ~= true then return end
    tool:SetAttribute("AIM_WTF_FireRate", gunFireRate)
    tool:SetAttribute("AIM_WTF_NoCooldown", state.NoGunCooldown)
end

local function onGunActivated(tool)
    if not alive or not armUnlocked then return end
    if tool.Parent ~= player.Character then return end
    __aimV9.observeLocalHitAudio(tool)
    local direction = localGunDirection()
    if not direction then return end
    local isDemoGun = tool:GetAttribute("BlackStarGun") == true
    local now = os.clock()
    -- The demo gun always respects the rate slider, for single clicks AND hold-fire.
    -- No cooldown disables only this client's extra delay; the server still
    -- chooses whether to accept a shot. Cap client requests at 60 Hz.
    local clientGap = state.NoGunCooldown and (1 / 60) or gunFireInterval
    if isDemoGun and now - __aimV9.lastGunShot < clientGap - 0.0005 then return end
    if isDemoGun then __aimV9.lastGunShot = now end
    local origin = localGunOrigin(tool)
    if __aimV9.playShotSound then __aimV9.playShotSound() end
    -- The demo tool draws actual accepted tracer paths via BlackStarGunFX,
    -- so a server-rejected shot or reload does not create a fake shot.
    -- Local-only gun tracer: starts at the equipped Tool's Handle/Muzzle and
    -- follows the camera aim ray at the moment Tool.Activated fires. This does
    -- not read mouse position, fire remotes, alter damage, or claim server hit.
    if not isDemoGun and (state.Tracers or state.ShotSounds)
        and (__aimV9.tracerSourceIndex == 1 or __aimV9.tracerSourceIndex == 2) then
        drawGunShot(tool, origin, direction)
    end

    if isDemoGun then
        __aimV9.gunRemote = ReplicatedStorage:FindFirstChild("BlackStarGunFire")
        if __aimV9.gunRemote and __aimV9.gunRemote:IsA("RemoteEvent") then
            if not __aimV9.gunFXRemoteBound then
                -- Backward compatibility when using an old GunServer script.
                drawGunShot(tool, origin, direction)
            end
            __aimV9.gunRemote:FireServer(direction, {
                rate = gunFireRate,
                noCooldown = state.NoGunCooldown,
                wallbang = state.WallPenetration, -- server must allow on this Tool
            })
            gunStatus("Compatible demo gun: " .. gunFireRate .. " shots/sec requested"
                .. (state.NoGunCooldown and " • local cooldown OFF" or ""))
            -- Original demo weapon feedback; no No Recoil modifier.
            local camera=workspace.CurrentCamera
            if camera then camera.CFrame=camera.CFrame*CFrame.Angles(math.rad(1.2),0,0) end
        else
            gunStatus("GunServer.lua missing: only local visuals available")
        end
    else
        gunStatus("Tool activated locally • fire rate / cooldown depends on game")
    end
end

local function watchGunTool(tool)
    if not tool:IsA("Tool") or __aimV9.watchedTools[tool] then return end
    __aimV9.watchedTools[tool] = true
    __aimV9.applyFireControls(tool)
    table.insert(__aimV9.gunConnections, tool.Activated:Connect(function()
        onGunActivated(tool)
    end))
    table.insert(__aimV9.gunConnections, tool.Equipped:Connect(function()
        __aimV9.lastGunShot = -math.huge
        __aimV9.applyFireControls(tool)
        applyGunAppearance()
    end))
    table.insert(__aimV9.gunConnections, tool.Unequipped:Connect(function()
        restoreGunAppearance()
        __aimV9.firingHeld = false
    end))
end

local function observeGunTools(container)
    if not container then return end
    for _, child in ipairs(container:GetChildren()) do watchGunTool(child) end
    table.insert(__aimV9.gunConnections, container.ChildAdded:Connect(watchGunTool))
end

-- Local projectile detection: some games create projectile Parts but never fire Tool.Activated.
table.insert(__aimV9.gunConnections, workspace.DescendantAdded:Connect(watchProjectiles))

-- Do not WaitForChild("Backpack") without a timeout here: certain games
-- remove/replace Backpack, which previously froze the entire key screen.
startupStage = "Connecting optional inventory listeners"
phantomProgress(30,startupStage)
local startupBackpack = player:FindFirstChild("Backpack")
if startupBackpack then observeGunTools(startupBackpack) end
table.insert(__aimV9.gunConnections, player.ChildAdded:Connect(function(child)
    if child.Name == "Backpack" then observeGunTools(child) end
end))
observeGunTools(player.Character)
startupStage = "Building redesigned interface"
phantomProgress(42,startupStage)
table.insert(__aimV9.gunConnections, player.CharacterAdded:Connect(function(character)
    restoreGunAppearance()
    observeGunTools(character)
    __aimV9.firingHeld = false
    __aimV9.hitInputHeld = false
    __aimV9.tracerHeldSince = nil
    __aimV9.clearPendingHitAudio()
    __aimV9.lastGunShot = -math.huge
end))

local function connect(signal, fn)
    local c = signal:Connect(fn)
    table.insert(__aimV9.connections, c)
    return c
end
local function corner(parent, pixels)
    local c = Instance.new("UICorner")
    c.CornerRadius = UDim.new(0, pixels)
    c.Parent = parent
end
local function stroke(parent, color, thickness)
    local s = Instance.new("UIStroke")
    s.Color = color or Color3.fromRGB(67,67,67)
    s.Thickness = thickness or 1
    s.Parent = parent
end
local function label(parent, text, size, pos, fontSize, color, bold)
    local l = Instance.new("TextLabel")
    l.BackgroundTransparency = 1
    l.Size, l.Position = size, pos
    l.Text = text
    l.Font = bold and Enum.Font.GothamBold or Enum.Font.Gotham
    l.TextSize = fontSize
    l.TextColor3 = color or Color3.fromRGB(245,245,250)
    l.TextXAlignment = Enum.TextXAlignment.Left
    l.Parent = parent
    return l
end
local function button(parent, text, size, pos)
    local b = Instance.new("TextButton")
    b.Size, b.Position = size, pos
    b.BackgroundColor3 = Color3.fromRGB(23,30,47)
    b.BorderSizePixel = 0
    b.Font = Enum.Font.GothamSemibold
    b.TextSize = 14
    b.TextColor3 = Color3.fromRGB(245,245,250)
    b.Text = text
    b.AutoButtonColor = true
    b.Parent = parent
    corner(b, 8)
    return b
end

-- Filipino Hat visual using the Creator Store asset supplied by the user.
-- No cone/brim primitive approximation or artificial color variants.
-- For normal Studio LocalScripts, import the Creator Store model into
-- ReplicatedStorage as "FilipinoHat". Some local runtimes also allow GetObjects.
-- The hat is client-only, script-free, noncolliding, and welded to the moving Head.
do
    local ASSET_ID = 83172714557780
    local visualHats = {} -- [Player] = {head, model}
    local hatController = {status="Waiting for asset"}
    __aimV9.hatESP = hatController
    local template = nil
    local lastScan = 0

    local function cleanAsset(source)
        if not source then return nil end
        local model=Instance.new("Model")
        model.Name="smoked_gg_FilipinoHatTemplate"
        -- Copy geometry individually. Do not run scripts found in Marketplace models.
        local parts={}
        if source:IsA("BasePart") then parts[1]=source end
        for _,node in ipairs(source:GetDescendants()) do
            if node:IsA("BasePart") then parts[#parts+1]=node end
        end
        for _,part in ipairs(parts) do
            local clone=part:Clone()
            for _,node in ipairs(clone:GetDescendants()) do
                if node:IsA("LuaSourceContainer") or node:IsA("ModuleScript") then node:Destroy() end
            end
            clone.Anchored=false
            clone.CanCollide=false
            clone.CanTouch=false
            clone.CanQuery=false
            clone.Massless=true
            clone.Parent=model
        end
        if #model:GetChildren()==0 then model:Destroy() return nil end
        return model
    end

    local function tryLoadHat()
        local stored = ReplicatedStorage:FindFirstChild("FilipinoHat",true)
        if stored then
            template=cleanAsset(stored)
        end
        if not template then
            -- GetObjects is unavailable in standard LocalScripts; failure is safe.
            local ok,loaded=pcall(function()
                return game:GetObjects("rbxassetid://"..tostring(ASSET_ID))
            end)
            if ok and type(loaded)=="table" and loaded[1] then
                template=cleanAsset(loaded[1])
                for _,inst in ipairs(loaded) do pcall(function() inst:Destroy() end) end
            end
        end
        hatController.status=template and "Filipino Hat ready" or
            "Import Filipino Hat (83172714557780) to ReplicatedStorage as FilipinoHat"
        if not template then warn("smoked.gg: "..hatController.status) end
    end

    local function clearFor(other)
        local record=visualHats[other]
        visualHats[other]=nil
        if record and record.model then record.model:Destroy() end
    end
    function hatController.clear()
        for other in pairs(visualHats) do clearFor(other) end
    end
    local function createFor(other,head)
        clearFor(other)
        if not template then return end
        local hat=template:Clone()
        hat.Name="smoked_gg_FilipinoHat"
        local ok=pcall(function()
            local _,sz=hat:GetBoundingBox()
            local maxWidth=math.max(sz.X,sz.Z,.01)
            local scale=math.clamp((head.Size.X*1.95)/maxWidth,.05,3)
            hat:ScaleTo(scale)
            local center,scaledSize=hat:GetBoundingBox()
            local offset=hat:GetPivot():ToObjectSpace(center)
            local targetCenter=head.CFrame*CFrame.new(0,head.Size.Y/2+scaledSize.Y/2+.06,0)
            hat:PivotTo(targetCenter*offset:Inverse())
        end)
        if not ok then hat:Destroy() return end
        -- Weld each separate geometry part directly to the head so it follows
        -- animations and character motion; affects no hitboxes or collisions.
        hat.Parent=other.Character
        for _,part in ipairs(hat:GetDescendants()) do
            if part:IsA("BasePart") then
                part.Anchored=false
                part.CanCollide=false
                part.CanTouch=false
                part.CanQuery=false
                part.Massless=true
                local weld=Instance.new("WeldConstraint")
                weld.Part0=head
                weld.Part1=part
                weld.Parent=part
            end
        end
        visualHats[other]={head=head,model=hat}
    end
    function hatController.refresh(force)
        if not (alive and armUnlocked and state.ChineseHatESP) then
            hatController.clear()
            return
        end
        if not template then return end
        local now=os.clock()
        if not force and now-lastScan<.3 then return end
        lastScan=now
        for _,other in ipairs(Players:GetPlayers()) do
            local char=other.Character
            local hum=char and char:FindFirstChildOfClass("Humanoid")
            local head=char and char:FindFirstChild("Head")
            if head and head:IsA("BasePart") and hum and hum.Health>0 then
                local rec=visualHats[other]
                if not rec or rec.head~=head or not rec.model or rec.model.Parent~=char then
                    createFor(other,head)
                end
            else
                clearFor(other)
            end
        end
        for other in pairs(visualHats) do
            if other.Parent~=Players then clearFor(other) end
        end
    end
    task.spawn(tryLoadHat)
    connect(Players.PlayerRemoving,clearFor)
    connect(RunService.Heartbeat,function()
        if not alive then return end
        if state.ChineseHatESP then hatController.refresh(false)
        elseif next(visualHats) then hatController.clear() end
    end)
end

-- ESP name tags and 3D highlights are independent of specific game remotes.
local function refreshNameTag(other, character, head)
    if not (state.ESP or (state.BloxESP and __aimV9.blox.active())) or not head or not isEnemy(other) then return end
    local tag = __aimV9.espBadges[other]
    if not tag or not tag.Parent or tag.Adornee ~= head then
        if tag then tag:Destroy() end
        tag = Instance.new("BillboardGui")
        tag.Name = "BlackStarESPLabel"
        tag.Size = UDim2.fromOffset(164, 30)
        tag.StudsOffsetWorldSpace = Vector3.new(0, 2.1, 0)
        tag.MaxDistance = 1500
        tag.AlwaysOnTop = true
        tag.LightInfluence = 0
        tag.Adornee = head
        tag.Parent = playerGui -- BillboardGui is directly in PlayerGui with Adornee=head
        local text = Instance.new("TextLabel")
        text.Name = "Label"
        text.BackgroundColor3 = Color3.fromRGB(0, 0, 0)
        text.BackgroundTransparency = 0.35
        text.BorderSizePixel = 0
        text.Size = UDim2.fromScale(1, 1)
        text.Font = Enum.Font.GothamBold
        text.TextScaled = false
        text.TextSize = 13
        text.TextStrokeTransparency = 0.35
        text.TextColor3 = Color3.fromRGB(245, 30, 30)
        text.Parent = tag
        local corner = Instance.new("UICorner")
        corner.CornerRadius = UDim.new(0, 5)
        corner.Parent = text
        local directionLabel = Instance.new("TextLabel")
        directionLabel.Name = "Direction"
        directionLabel.BackgroundColor3 = Color3.fromRGB(8, 8, 12)
        directionLabel.BackgroundTransparency = 0.24
        directionLabel.Size = UDim2.fromOffset(26, 26)
        directionLabel.Position = UDim2.new(1, 5, 0, 2)
        directionLabel.TextColor3 = Color3.new(1, 1, 1)
        directionLabel.Font = Enum.Font.GothamBlack
        directionLabel.TextSize = 18
        directionLabel.Text = "↑"
        directionLabel.Parent = tag
        __aimV9.espBadges[other] = tag
    end
    local root = player.Character and player.Character:FindFirstChild("HumanoidRootPart")
    local otherRoot = character:FindFirstChild("HumanoidRootPart")
    local dist = root and otherRoot and math.floor((root.Position - otherRoot.Position).Magnitude) or nil
    local display = other.DisplayName ~= other.Name and (other.DisplayName .. " @" .. other.Name) or other.Name
    local label = tag:FindFirstChild("Label")
    if label then
        label.TextColor3 = chamsColor()
        label.Text = dist and (display .. " | " .. dist .. " studs") or display
    end
    local arrow = tag:FindFirstChild("Direction")
    if arrow then
        arrow.Visible = state.FacingESP
        if arrow.Visible and otherRoot then
            local camera = workspace.CurrentCamera
            if camera then
                local lookPart = character:FindFirstChild("Head") or otherRoot
                local p0 = camera:WorldToViewportPoint(lookPart.Position)
                local p1 = camera:WorldToViewportPoint(lookPart.Position + lookPart.CFrame.LookVector * 4)
                if p0.Z > 0 and p1.Z > 0 then
                    local delta = Vector2.new(p1.X - p0.X, p1.Y - p0.Y)
                    arrow.Rotation = math.deg(math.atan2(delta.Y, delta.X)) + 90
                    arrow.TextColor3 = chamsColor()
                end
            end
        end
    end
end
local function clearNameTags()
    for other,tag in pairs(__aimV9.espBadges) do
        if tag then tag:Destroy() end
        __aimV9.espBadges[other] = nil
    end
end
local function cleanESP()
    clearNameTags()
    for h in pairs(__aimV9.trackedHighlights) do
        if h and h.Parent then h:Destroy() end
        __aimV9.trackedHighlights[h] = nil
    end
end
-- Local big-head visual: a non-colliding sphere welded to the animated Head.
-- Do not resize the real part; that would affect camera/raycast behavior and can desync.
__aimV9.headVisuals=setmetatable({}, {__mode="k"})
local function restoreEnemyHeads()
    for head,visual in pairs(__aimV9.headVisuals) do
        if visual then visual:Destroy() end
        __aimV9.headVisuals[head]=nil
    end
end
local function updateEnemyHeads()
    if not armUnlocked or not state.HeadExpander then restoreEnemyHeads() return end
    local seen={}
    for _,other in ipairs(Players:GetPlayers()) do
        if isEnemy(other) then
            local char=other.Character
            local head=char and char:FindFirstChild("Head")
            if head and head:IsA("BasePart") then
                seen[head]=true
                local visual=__aimV9.headVisuals[head]
                if not visual or not visual.Parent then
                    visual=Instance.new("Part")
                    visual.Name="smoked_gg_BigHeadVisual"
                    visual.Shape=Enum.PartType.Ball
                    visual.Material=Enum.Material.ForceField
                    visual.Color=Color3.fromRGB(184,124,248)
                    visual.Transparency=.55
                    visual.Anchored=false
                    visual.CanCollide=false
                    visual.CanTouch=false
                    visual.CanQuery=false
                    visual.CastShadow=false
                    visual.Massless=true
                    visual.CFrame=head.CFrame
                    visual.Parent=char
                    local weld=Instance.new("WeldConstraint")
                    weld.Name="FollowAnimatedHead"
                    weld.Part0=head
                    weld.Part1=visual
                    weld.Parent=visual
                    __aimV9.headVisuals[head]=visual
                end
                local size=Vector3.new(enemyHeadSize,enemyHeadSize,enemyHeadSize)
                if visual.Size~=size then visual.Size=size end
            end
        end
    end
    for head,visual in pairs(__aimV9.headVisuals) do
        if not seen[head] or not head.Parent or not visual.Parent then
            if visual then visual:Destroy() end
            __aimV9.headVisuals[head]=nil
        end
    end
end

-- smoked.gg ORIGINAL ROBLOX CHARACTER CHAMS (LOCAL VISUALS, LOW OVERHEAD)
-- v12.7 also adds a textured viewport copy when the character is occluded.
-- The Chams toggle now uses a Highlight over the ACTUAL character Model.
-- Original clothing, limbs, hair, materials and texture IDs remain untouched.
-- GlossyChams is a separate opt-in material-recoloring feature below.
-- AlwaysOnTop provides the whole-avatar silhouette through walls; it does not
-- copy original textures into an occluded view or affect server visibility.
local CHAM_MATERIALS = __aimV9.materialFinishDefs
local function clearGlossyParts(other)
    local group = __aimV9.glossyParts[other]
    if not group then return end
    __aimV9.glossyParts[other] = nil
    for _, entry in ipairs(group.parts) do
        __aimV9.removeWireframe(entry)
        local part, old = entry.part, entry.old
        if part and part.Parent then
            pcall(function()
                part.Material = old.material
                part.Color = old.color
                part.Reflectance = old.reflectance
                part.Transparency = old.transparency
            end)
            if old.variant ~= nil then
                pcall(function() part.MaterialVariant = old.variant end)
            end
            if old.texture ~= nil then
                pcall(function() part.TextureID = old.texture end)
            end
            for _, texture in ipairs(entry.meshes) do
                if texture.mesh and texture.mesh.Parent then
                    pcall(function() texture.mesh.TextureId = texture.value end)
                end
            end
        end
    end
    for _, garment in ipairs(group.garments) do
        if garment.instance and garment.instance.Parent then
            pcall(function() garment.instance[garment.property] = garment.value end)
        end
    end
    for _, surface in ipairs(group.surfaces) do
        if surface.instance and surface.parent and surface.parent.Parent then
            pcall(function() surface.instance.Parent = surface.parent end)
        end
    end
end

local function refreshGlossyParts(other, character)
    if not state.GlossyChams or not isEnemy(other) then
        clearGlossyParts(other)
        return
    end
    local group = __aimV9.glossyParts[other]
    if group and group.character ~= character then
        clearGlossyParts(other)
        group = nil
    end
    if not group then
        group = {character=character, parts={}, garments={}, surfaces={}}
        __aimV9.glossyParts[other] = group
        for _, item in ipairs(character:GetDescendants()) do
            if item:IsA("BasePart") and item.Name ~= "HumanoidRootPart"
                and item.Transparency < .96
                and not item:FindFirstAncestorOfClass("Accessory")
                and not item:FindFirstAncestorOfClass("Tool") then
                local partOld = {
                    material=item.Material, color=item.Color,
                    transparency=item.Transparency, reflectance=item.Reflectance,
                }
                pcall(function() partOld.variant = item.MaterialVariant end)
                if item:IsA("MeshPart") then
                    pcall(function() partOld.texture = item.TextureID end)
                end
                local entry = {part=item, old=partOld, meshes={}}
                for _, desc in ipairs(item:GetDescendants()) do
                    if desc:IsA("SpecialMesh") then
                        table.insert(entry.meshes, {mesh=desc, value=desc.TextureId})
                        pcall(function() desc.TextureId = "" end)
                    elseif desc:IsA("SurfaceAppearance") then
                        table.insert(group.surfaces, {instance=desc, parent=desc.Parent})
                        pcall(function() desc.Parent = nil end)
                    end
                end
                if partOld.texture ~= nil then
                    pcall(function() item.TextureID = "" end)
                end
                pcall(function() item.MaterialVariant = "" end)
                table.insert(group.parts, entry)
            elseif item:IsA("Shirt") or item:IsA("Pants") or item:IsA("ShirtGraphic") then
                local property = item:IsA("Shirt") and "ShirtTemplate"
                    or item:IsA("Pants") and "PantsTemplate" or "Graphic"
                local original = item[property]
                table.insert(group.garments, {instance=item, property=property, value=original})
                pcall(function() item[property] = "" end)
            end
        end
    end
    local finish = CHAM_MATERIALS[chamFinishIndex] or CHAM_MATERIALS[1]
    local opacity = math.max(finish.transparency, __aimV9.chamTransparencyPercent / 100)
    local color = chamsColor()
    for _, entry in ipairs(group.parts) do
        local part = entry.part
        if part and part.Parent then
            if finish.wireframe then
                __aimV9.ensureWireframe(part, entry, color, __aimV9.chamTransparencyPercent/200)
            else
                __aimV9.removeWireframe(entry)
            end
            -- Write only changed properties; light enough for large servers.
            pcall(function()
                if part.Material ~= finish.material then part.Material = finish.material end
                if part.Color ~= color then part.Color = color end
                if part.Reflectance ~= finish.reflectance then part.Reflectance = finish.reflectance end
                if part.Transparency ~= opacity then part.Transparency = opacity end
            end)
        end
    end
end
local function clearGlossyChams()
    for other in pairs(__aimV9.glossyParts) do clearGlossyParts(other) end
end

-- V12.7 ORIGINAL AVATAR CHAMS
-- A transparent ViewportFrame draws mesh/textured copies above the 3D world.
-- Highlights alone CANNOT show a character's clothes/face through walls.
-- Render copies only when occluded, and keep all actual player Models untouched.
__aimV9.fullAvatar = {records={}, lastScan=0, screen=nil, frame=nil, world=nil, camera=nil}
__aimV9.createAvatarViewport = function()
    local store=__aimV9.fullAvatar
    if store.screen and store.screen.Parent then return end
    local screen=Instance.new("ScreenGui")
    screen.Name="AIM_WTF_OriginalAvatarViewport"
    screen.ResetOnSpawn=false
    screen.IgnoreGuiInset=true -- Match CurrentCamera WorldToViewportPoint origin exactly
    screen.DisplayOrder=15
    screen.ZIndexBehavior=Enum.ZIndexBehavior.Sibling
    screen.Parent=playerGui
    local view=Instance.new("ViewportFrame")
    view.Name="TexturedAvatarThroughWalls"
    view.Size=UDim2.fromScale(1,1)
    view.BackgroundTransparency=1
    view.BorderSizePixel=0
    view.LightColor=Color3.fromRGB(255,255,255)
    view.LightDirection=Vector3.new(-0.6,-1,-0.4)
    view.Ambient=Color3.fromRGB(185,185,185)
    view.CurrentCamera=nil
    view.ZIndex=1
    view.Parent=screen
    local scene=Instance.new("WorldModel")
    scene.Parent=view
    local camera=Instance.new("Camera")
    camera.Name="AvatarCopyCamera"
    camera.CameraType=Enum.CameraType.Scriptable
    camera.Parent=view
    view.CurrentCamera=camera
    store.screen=screen
    store.frame=view
    store.world=scene
    store.camera=camera
end
__aimV9.removeAvatarReplica = function(other)
    local store=__aimV9.fullAvatar
    local record=store.records[other]
    if record and record.clone then record.clone:Destroy() end
    store.records[other]=nil
end
__aimV9.clearFullAvatarChams = function()
    local store=__aimV9.fullAvatar
    for other in pairs(store.records) do __aimV9.removeAvatarReplica(other) end
    if store.screen then store.screen:Destroy() end
    store.screen=nil store.frame=nil store.world=nil store.camera=nil
end
__aimV9.pairAvatarParts = function(source, replica, result)
    if source:IsA("BasePart") and replica:IsA("BasePart") then
        table.insert(result,{source,replica})
    end
    local seen={}
    local copies=replica:GetChildren()
    for _,child in ipairs(source:GetChildren()) do
        for _,copy in ipairs(copies) do
            if not seen[copy] and copy.Name==child.Name and copy.ClassName==child.ClassName then
                seen[copy]=true
                __aimV9.pairAvatarParts(child,copy,result)
                break
            end
        end
    end
end
__aimV9.buildAvatarReplica = function(other, model)
    __aimV9.removeAvatarReplica(other)
    local store=__aimV9.fullAvatar
    if not store.world then return end
    local oldArchivable=model.Archivable
    model.Archivable=true
    local ok, clone=pcall(function() return model:Clone() end)
    model.Archivable=oldArchivable
    if not ok or not clone then return end
    local parts={}
    __aimV9.pairAvatarParts(model,clone,parts)
    for _,obj in ipairs(clone:GetDescendants()) do
        if obj:IsA("Script") or obj:IsA("LocalScript") or obj:IsA("ModuleScript") then
            obj:Destroy()
        elseif obj:IsA("BasePart") then
            obj.Anchored=true
            obj.CanCollide=false
            obj.CanTouch=false
            obj.CanQuery=false
            obj.CastShadow=false
        elseif obj:IsA("ParticleEmitter") or obj:IsA("Trail") then
            obj.Enabled=false
        end
    end
    local hum=clone:FindFirstChildOfClass("Humanoid")
    if hum then hum.DisplayDistanceType=Enum.HumanoidDisplayDistanceType.None end
    clone.Name="AIM_WTF_FullAvatar_"..other.UserId
    clone.Parent=store.world
    store.records[other]={source=model,clone=clone,parts=parts,lastCount=#model:GetDescendants(),lastVisible=true}
end
__aimV9.refreshFullAvatarChams = function()
    local store=__aimV9.fullAvatar
    if not alive or not armUnlocked or __aimV9.selectedGame~="Universal" or not ((state.WallChams and __aimV9.wallStyle==2) or state.Chams) then
        if store.screen then __aimV9.clearFullAvatarChams() end
        return
    end
    if not store.frame or not store.frame.Parent then __aimV9.createAvatarViewport() end
    local cam=workspace.CurrentCamera
    if not cam or not store.camera then return end
    store.camera.CFrame=cam.CFrame
    store.camera.FieldOfView=cam.FieldOfView
    pcall(function() store.camera.FieldOfViewMode=cam.FieldOfViewMode end)
    store.camera.Focus=cam.Focus
    local now=os.clock()
    if now-store.lastScan>1.2 then
        store.lastScan=now
        local count=0
        local candidates={}
        for _,other in ipairs(Players:GetPlayers()) do
            local root=other.Character and other.Character:FindFirstChild("HumanoidRootPart")
            if root and isEnemy(other) then
                local distance=(root.Position-cam.CFrame.Position).Magnitude
                if distance<190 then table.insert(candidates,{other=other,distance=distance}) end
            end
        end
        table.sort(candidates,function(a,b) return a.distance<b.distance end)
        local keep={}
        for i=1,math.min(6,#candidates) do keep[candidates[i].other]=true end
        for _,other in ipairs(Players:GetPlayers()) do
            local model=other.Character
            local hum=model and model:FindFirstChildOfClass("Humanoid")
            local rec=store.records[other]
            if keep[other] and model and hum and hum.Health>0 and count<6 then
                count+=1
                if not rec or rec.source~=model or not rec.clone
                    or rec.lastCount~=#model:GetDescendants() then
                    __aimV9.buildAvatarReplica(other,model)
                end
            else
                __aimV9.removeAvatarReplica(other)
            end
        end
        for other in pairs(store.records) do
            if other.Parent~=Players then __aimV9.removeAvatarReplica(other) end
        end
    end
    -- Pose updates at ~20Hz instead of copying every avatar part every frame.
    -- Camera CFrame still updates every frame above for correct viewport alignment.
    if now-(store.lastPoseUpdate or 0)<.05 then return end
    store.lastPoseUpdate=now
    local rayParams=RaycastParams.new()
    rayParams.FilterType=Enum.RaycastFilterType.Exclude
    rayParams.IgnoreWater=true
    for other,rec in pairs(store.records) do
        local model=rec.source
        local head=model and model:FindFirstChild("Head")
        if not model or not head or not head:IsA("BasePart") then
            __aimV9.removeAvatarReplica(other)
        else
            local projected,onScreen=cam:WorldToViewportPoint(head.Position)
            local occluded=false
            if onScreen and projected.Z>0 then
                rayParams.FilterDescendantsInstances={player.Character,model}
                local delta=head.Position-cam.CFrame.Position
                local obstacle=workspace:Raycast(cam.CFrame.Position,delta,rayParams)
                occluded=obstacle~=nil
            end
            -- Direct part-to-part world CFrame synchronization: no model pivot
            -- offset or root-relative anchoring, including moving accessories.
            for _,pair in ipairs(rec.parts) do
                local actual,copy=pair[1],pair[2]
                if actual.Parent and copy.Parent then copy.CFrame=actual.CFrame end
            end
            -- Hide copies in open view; draw them in exactly the camera's space
            -- only where the original character is occluded.
            rec.clone.Parent=(occluded and store.world) or nil
        end
    end
end

-- AIM VIEWER: show ONLY observable, replicated aiming data.
-- Roblox does not expose another player's private camera / mouse rotation.
-- Prefer explicit replicated aim values. Use muzzle attachment as an *observed
-- weapon-barrel direction*, never substitute the Head.CFrame.LookVector.
__aimV9.aimLines={}
__aimV9.aimSourceCache={}
__aimV9.aimLinePositions={}
__aimV9.aimViewerGui=Instance.new("ScreenGui")
__aimV9.aimViewerGui.Name="smoked_gg_ReplicatedWeaponAim"
__aimV9.aimViewerGui.ResetOnSpawn=false
__aimV9.aimViewerGui.IgnoreGuiInset=true
__aimV9.aimViewerGui.DisplayOrder=16
__aimV9.aimViewerGui.Parent=playerGui
__aimV9.clearAimViewer=function()
    for other,line in pairs(__aimV9.aimLines) do
        line:Destroy()
        __aimV9.aimLines[other]=nil
    end
    table.clear(__aimV9.aimSourceCache)
    table.clear(__aimV9.aimLinePositions)
end
__aimV9.replicatedAim = function(other,character)
    local tool=character:FindFirstChildOfClass("Tool")
    local head=character:FindFirstChild("Head")
    local root=character:FindFirstChild("HumanoidRootPart")
    local origin=(head and head.Position) or (root and root.Position)
    if not origin then return nil,nil end
    local function getVector(container,key)
        if not container then return nil end
        local a=container:GetAttribute(key)
        if typeof(a)=="Vector3" then return a end
        local child=container:FindFirstChild(key)
        if child and child:IsA("Vector3Value") then return child.Value end
        return nil
    end
    -- When a game publishes actual weapon/crosshair direction, this is the
    -- only source that can represent the player's aim independently of their
    -- avatar's head facing. Values not replicated by that game aren't visible.
    for _,container in ipairs({character,other,tool or character}) do
        for _,key in ipairs({"AimDirection","ShotDirection","FireDirection","BulletDirection"}) do
            local vec=getVector(container,key)
            if vec and vec.Magnitude>0.01 and vec.Magnitude<1e6 then
                return origin,vec.Unit
            end
        end
        for _,key in ipairs({"AimPosition","AimPoint","MouseHitPosition","ShotTargetPosition"}) do
            local target=getVector(container,key)
            if target then
                local vec=target-origin
                if vec.Magnitude>0.1 and vec.Magnitude<100000 then
                    return origin,vec.Unit
                end
            end
        end
    end
    if not tool then return nil,nil end
    local now=os.clock()
    local cache=__aimV9.aimSourceCache[other]
    if not cache or cache.tool~=tool or now-cache.scanned>.8 then
        local attachment=nil
        -- Mesh/Handle orientation alone is not reliable: require a
        -- muzzle/fire-point Attachment positioned by the weapon's rig.
        for _,part in ipairs(tool:GetDescendants()) do
            if part:IsA("Attachment") and (
                part.Name=="Muzzle" or part.Name=="MuzzleAttachment"
                or part.Name=="FirePoint" or part.Name=="FireAttachment"
                or part.Name=="BarrelEnd" or part.Name=="BulletOrigin") then
                attachment=part
                break
            end
        end
        cache={tool=tool,attachment=attachment,scanned=now}
        __aimV9.aimSourceCache[other]=cache
    end
    local a=cache.attachment
    if a and a.Parent and a:IsDescendantOf(tool) then
        return a.WorldPosition,a.WorldCFrame.LookVector
    end
    return nil,nil -- don't fake it with the person's head/body direction
end
__aimV9.updateAimViewer=function(dt)
    if not alive or not armUnlocked or not state.AimViewer or __aimV9.selectedGame~="Universal" then
        if next(__aimV9.aimLines) then __aimV9.clearAimViewer() end
        return
    end
    -- No 70ms throttle. Follow the camera every rendered frame and interpolate
    -- projected replicated aim endpoints to remove visible stair-step jitter.
    local alpha=1-math.exp(-math.clamp(tonumber(dt) or 1/60,0,0.1)*19)
    local cam=workspace.CurrentCamera
    if not cam then return end
    local active={}
    local count=0
    for _,other in ipairs(Players:GetPlayers()) do
        if count>=12 then break end
        local char=other.Character
        local hum=char and char:FindFirstChildOfClass("Humanoid")
        if isEnemy(other) and hum and hum.Health>0 then
            active[other]=true
            count+=1
            local line=__aimV9.aimLines[other]
            local origin,dir=__aimV9.replicatedAim(other,char)
            if origin and dir and dir.Magnitude>.05 then
                local p0,s0=cam:WorldToViewportPoint(origin)
                -- Keep the projected end in front of our camera even when a gun
                -- points directly toward us (a fixed 52-stud segment can cross it).
                local distance=(cam.CFrame.Position-origin).Magnitude
                local length=math.min(52,math.max(1.5,distance*.6))
                local p1=cam:WorldToViewportPoint(origin+dir.Unit*length)
                if s0 and p0.Z>0 and p1.Z>0 then
                    if not line or not line.Parent then
                        line=Instance.new("Frame")
                        line.Name="smoked_gg_ObservedWeaponAim"
                        line.AnchorPoint=Vector2.new(.5,.5)
                        line.BorderSizePixel=0
                        line.BackgroundColor3=Color3.fromRGB(255,255,255)
                        line.ZIndex=5
                        line.Parent=__aimV9.aimViewerGui
                        __aimV9.aimLines[other]=line
                    end
                    local start=Vector2.new(p0.X,p0.Y)
                    local finish=Vector2.new(p1.X,p1.Y)
                    local smooth=__aimV9.aimLinePositions[other]
                    if smooth and (smooth.start-start).Magnitude<250 then
                        start=smooth.start:Lerp(start,alpha)
                        finish=smooth.finish:Lerp(finish,alpha)
                    end
                    __aimV9.aimLinePositions[other]={start=start,finish=finish}
                    local delta=finish-start
                    line.Position=UDim2.fromOffset((start.X+finish.X)*.5,(start.Y+finish.Y)*.5)
                    line.Size=UDim2.fromOffset(math.clamp(delta.Magnitude,1,350),2)
                    line.Rotation=math.deg(math.atan2(delta.Y,delta.X))
                    line.Visible=true
                elseif line then line.Visible=false end
            elseif line then
                line.Visible=false -- aim not replicated: no false cheating claims
            end
        end
    end
    for other,line in pairs(__aimV9.aimLines) do
        if not active[other] then line:Destroy();__aimV9.aimLines[other]=nil;__aimV9.aimLinePositions[other]=nil end
    end
end

-- v15.3: Tung Tung morph reliability: safe built-in wooden fallback + avatar skin masking.
-- v13.6: Client-only Creator Store Tung morphs, sharing one safe visual controller.
-- Every original character part remains physically unchanged; only its local appearance is hidden.
-- Never hide the original avatar until the replacement model was built successfully.
__aimV9.tung = {
    variants={
        TungTung={id=122218325008866, storage="smoked_gg_Morph_122218325008866", label="Tung Tung"},
        FreddyFazbear={id=2104372740, storage="smoked_gg_Morph_2104372740", label="Freddy Fazbear"},
        Squidward={id=3251839174, storage="smoked_gg_Morph_3251839174", label="Squidward"},
        SkeletonMorph={id=8410591687, storage="smoked_gg_Morph_8410591687", label="Skeleton"},
        FortniteDefault={id=4482108971, storage="smoked_gg_Morph_4482108971", label="Fortnite Default"},
        RenegadeRaider={id=15591589420, storage="smoked_gg_Morph_15591589420", label="Renegade Raider"},
    },
    model=nil, character=nil, hidden={}, hiddenDecals={}, token=0,
    status="OFF", activeFeature=nil, sources={}, childConnection=nil,
    nextRetry=0, busy=false, lastCheck=0,
    alpha=math.clamp(tonumber(__aimV9.restoredSettings.tungTransparency) or 0,0,100),
}
local MORPH_KEYS={"TungTung","FreddyFazbear","Squidward","SkeletonMorph","FortniteDefault","RenegadeRaider"}
local function chosenMorph()
    for _,key in ipairs(MORPH_KEYS) do
        if state[key] then return key end
    end
    return nil
end
local clearTung, updateTung
-- A small scoped block prevents Luau from exceeding its local-register limit.
do
    clearTung=function()
        local t=__aimV9.tung
        t.token += 1
        t.busy=false
        if t.childConnection then t.childConnection:Disconnect(); t.childConnection=nil end
        -- Always release our camera-stage masking when the morph turns off.
        pcall(function() RunService:UnbindFromRenderStep("smoked_gg_TungAvatarMask") end)
        if t.model then t.model:Destroy();t.model=nil end
        for part,original in pairs(t.hidden) do
            if part.Parent then pcall(function() part.LocalTransparencyModifier=original end) end
            t.hidden[part]=nil
        end
        for decal,original in pairs(t.hiddenDecals) do
            if decal.Parent then pcall(function() decal.Transparency=original end) end
            t.hiddenDecals[decal]=nil
        end
        t.character=nil
        t.activeFeature=nil
        t.status="OFF"
    end
    -- Fallback needs no asset ID, HTTP request, scripts, or external permissions.
    -- This is a LOCAL cosmetic shell: hitbox, humanoid, animations, and tools stay intact.
    -- All parts are a tall, skinny wooden Tung Tung with thin animated arms/legs.
    local function makeTungFallback()
        local model=Instance.new("Model")
        model.Name="smoked_gg_TungTung_BuiltInWoodenSource"
        local wood=Color3.fromRGB(145,95,55)
        local darkWood=Color3.fromRGB(105,65,39)
        local eyeWhite=Color3.fromRGB(249,238,216)
        local black=Color3.fromRGB(30,24,23)
        local function piece(name,size,position,color,material,shape)
            local p=Instance.new("Part")
            p.Name=name
            p.Size=size
            p.CFrame=CFrame.new(position)
            p.Color=color or wood
            p.Material=material or Enum.Material.Wood
            p.Shape=shape or Enum.PartType.Block
            p.Anchored=true
            p.CanCollide=false
            p.CanTouch=false
            p.CanQuery=false
            p.CastShadow=false
            p.TopSurface=Enum.SurfaceType.Smooth
            p.BottomSurface=Enum.SurfaceType.Smooth
            p.Parent=model
            return p
        end
        -- Slim upright wooden body and face.
        piece("TungBody",Vector3.new(1.18,4.65,.86),Vector3.new(0,4.05,0),wood)
        piece("TungHead",Vector3.new(1.21,1.26,.89),Vector3.new(0,6.93,0),wood)
        piece("TungLeftEye",Vector3.new(.25,.30,.11),Vector3.new(-.28,7.08,-.52),eyeWhite,Enum.Material.SmoothPlastic)
        piece("TungRightEye",Vector3.new(.25,.30,.11),Vector3.new(.28,7.08,-.52),eyeWhite,Enum.Material.SmoothPlastic)
        piece("TungLeftPupil",Vector3.new(.12,.17,.06),Vector3.new(-.28,7.08,-.60),black,Enum.Material.SmoothPlastic)
        piece("TungRightPupil",Vector3.new(.12,.17,.06),Vector3.new(.28,7.08,-.60),black,Enum.Material.SmoothPlastic)
        piece("TungNose",Vector3.new(.18,.33,.20),Vector3.new(0,6.73,-.57),darkWood)
        piece("TungMouth",Vector3.new(.40,.08,.06),Vector3.new(0,6.43,-.50),black,Enum.Material.SmoothPlastic)
        -- Thin wooden arms and legs; classification welds these onto the real limbs.
        piece("TungLeftArm",Vector3.new(.22,2.95,.28),Vector3.new(-1.04,4.26,0),wood)
        piece("TungRightArm",Vector3.new(.22,2.95,.28),Vector3.new(1.04,4.26,0),wood)
        piece("TungLeftLeg",Vector3.new(.30,1.89,.34),Vector3.new(-.33,1.00,0),darkWood)
        piece("TungRightLeg",Vector3.new(.30,1.89,.34),Vector3.new(.33,1.00,0),darkWood)
        piece("TungLeftFoot",Vector3.new(.43,.20,.60),Vector3.new(-.33,.08,-.08),darkWood)
        piece("TungRightFoot",Vector3.new(.43,.20,.60),Vector3.new(.33,.08,-.08),darkWood)
        return model
    end
    local function builtInSource(feature)
        local t=__aimV9.tung
        local key=feature.."_builtin"
        if not t.sources[key] then t.sources[key]=makeTungFallback() end
        return t.sources[key]
    end
    local function getSource(feature)
        local t=__aimV9.tung
        if t.sources[feature] then return t.sources[feature] end
        local info=t.variants[feature]
        if not info then return nil,"Unknown morph" end
        -- Studio fallback: developer inserts Creator Store model into ReplicatedStorage.
        local stored=ReplicatedStorage:FindFirstChild(info.storage)
        if not stored and feature=="TungTung" then stored=ReplicatedStorage:FindFirstChild("smoked_gg_TungTung_122218325008866") end
        if not stored and feature=="DevilTung" then stored=ReplicatedStorage:FindFirstChild("smoked_gg_DevilTung_116615563871570") end
        -- A developer may place a Model or standalone MeshPart in ReplicatedStorage.
        if stored then
            if stored:IsA("Model") then t.sources[feature]=stored; return stored end
            if stored:IsA("BasePart") or stored:IsA("SpecialMesh") then
                local wrapper=Instance.new("Model")
                wrapper.Name="smoked_gg_Source_"..feature
                local part=stored:Clone()
                if part:IsA("SpecialMesh") then
                    local shell=Instance.new("Part")
                    shell.Name=feature.."Mesh"
                    shell.Size=Vector3.new(2.7,5.2,2.0)
                    shell.Anchored=true
                    shell.CanCollide=false
                    part.Parent=shell
                    part=shell
                end
                part.Parent=wrapper
                t.sources[feature]=wrapper
                return wrapper
            end
        end
        -- Direct asset loading can fail due to Roblox asset permissions.
        local ok,objects=pcall(function()
            return game:GetObjects("rbxassetid://"..tostring(info.id))
        end)
        if not ok or type(objects)~="table" or not objects[1] then
            if feature=="TungTung" then
                return builtInSource(feature),"Built-in wooden Tung Tung (asset unavailable)"
            end
            return nil,info.label.." asset is unavailable. Add an authorized Model named "..info.storage.." to ReplicatedStorage in Studio."
        end
        local holder=Instance.new("Model")
        holder.Name="smoked_MorphSource_"..feature
        for _,obj in ipairs(objects) do
            if obj:IsA("Model") or obj:IsA("BasePart") then
                obj.Parent=holder
            elseif obj:IsA("SpecialMesh") then
                -- Raw mesh assets may load as SpecialMesh rather than a model.
                local shell=Instance.new("Part")
                shell.Name=feature.."Mesh"
                shell.Size=Vector3.new(2.7,5.2,2.0)
                shell.Anchored=true
                shell.CanCollide=false
                obj.Parent=shell
                shell.Parent=holder
            else
                obj:Destroy()
            end
        end
        if not holder:FindFirstChildWhichIsA("BasePart",true) then
            holder:Destroy()
            return nil,"Asset did not contain a usable 3D mesh"
        end
        t.sources[feature]=holder
        return holder
    end
    __aimV9.previewModelSource=getSource
    local function safePart(sourcePart)
        local part=sourcePart:Clone()
        -- Never parent scripts from public model assets into a live character.
        for _,obj in ipairs(part:GetDescendants()) do
            if obj.Parent and not (obj:IsA("SpecialMesh") or obj:IsA("Decal")
                or obj:IsA("Texture") or obj:IsA("SurfaceAppearance")
                or obj:IsA("Bone") or obj:IsA("Attachment")) then
                obj:Destroy()
            end
        end
        part.Anchored=false
        part.CanCollide=false
        part.CanTouch=false
        part.CanQuery=false
        part.Massless=true
        part.CastShadow=false
        return part
    end
    -- Rigid visual morph: all model pieces are attached to the avatar root.
    -- No arm-role detection, arm-animation joints, or separate limb rig required.
    -- The real humanoid and hitbox remain unchanged.
    local function buildVisual(source,character,feature)
        local root=character:FindFirstChild("HumanoidRootPart")
        if not (root and root:IsA("BasePart")) then return nil,"Character is not loaded" end
        local sourceParts={}
        for _,part in ipairs(source:GetDescendants()) do
            if part:IsA("BasePart") and part.Name~="HumanoidRootPart" and part.Transparency<.98 then
                table.insert(sourceParts,part)
            end
        end
        if #sourceParts==0 then return nil,"The model contains no visible 3D parts" end
        if #sourceParts>200 then return nil,"Model too detailed for the lightweight overlay" end
        local ok,modelFrame,modelSize=pcall(function() return source:GetBoundingBox() end)
        if not ok or not modelFrame or not modelSize then
            modelFrame=sourceParts[1].CFrame
            modelSize=Vector3.new(1,7,1)
        end
        local height=math.max(.1,modelSize.Y)
        -- Moderate Fortnite visual size; do not resize the real character.
        local isFortnite=(feature=="FortniteDefault" or feature=="RenegadeRaider")
        local targetHeight=isFortnite and 9.0 or ((feature=="TungTung" or feature=="DevilTung") and 7.8 or 5.3)
        local scale=math.clamp(targetHeight/height,.15,isFortnite and 32 or 8)
        local visual=Instance.new("Model")
        visual.Name="smoked_gg_"..feature.."_ClientVisual"
        -- Keep the bottom of the tall visual approximately at the avatar's feet.
        -- Place the whole source model as one rigid shape; all limbs remain connected.
        local visualCenter=root.CFrame*CFrame.new(0,targetHeight*.5-2.9,0)
        local isR15=character:FindFirstChild("UpperTorso")~=nil
        if isFortnite then
            -- Align only these two cosmetic models to the real avatar's foot plane.
            -- Measure the lowest visible part in the same space used to build the shell.
            local lowest=math.huge
            for _,sourcePart in ipairs(sourceParts) do
                local relative=modelFrame:ToObjectSpace(sourcePart.CFrame)
                local half=sourcePart.Size*scale*.5
                local extent=math.abs(relative.RightVector.Y)*half.X
                    +math.abs(relative.UpVector.Y)*half.Y
                    +math.abs(relative.LookVector.Y)*half.Z
                lowest=math.min(lowest,relative.Position.Y*scale-extent)
            end
            local humanoid=character:FindFirstChildOfClass("Humanoid")
            local footDepth=root.Size.Y*.5+(humanoid and humanoid.HipHeight or 0)
            if not isR15 then
                local leg=character:FindFirstChild("Left Leg") or character:FindFirstChild("Right Leg")
                footDepth=footDepth+((leg and leg:IsA("BasePart")) and leg.Size.Y or 2)
            end
            if lowest<math.huge then
                visualCenter=root.CFrame*CFrame.new(0,-footDepth-lowest,0)
            end
        end
        local built=0
        for _,part in ipairs(sourceParts) do
            local localPart=modelFrame:ToObjectSpace(part.CFrame)
            local piece=safePart(part)
            piece.Name="MorphVisual_"..part.Name
            -- Keep each piece's source opacity so a 0-100% Tung slider
            -- can fade the assembled cosmetic without changing character parts.
            piece:SetAttribute("MorphBaseOpacity",part.Transparency)
            piece.Transparency=1-(1-part.Transparency)*(1-__aimV9.tung.alpha/100)
            for _,decal in ipairs(piece:GetDescendants()) do
                if decal:IsA("Decal") or decal:IsA("Texture") then
                    decal:SetAttribute("MorphBaseOpacity",decal.Transparency)
                    decal.Transparency=1-(1-decal.Transparency)*(1-__aimV9.tung.alpha/100)
                end
            end
            piece.Size=part.Size*scale
            for _,mesh in ipairs(piece:GetDescendants()) do
                if mesh:IsA("SpecialMesh") then mesh.Scale = mesh.Scale * scale end
            end
            piece.CFrame=visualCenter*CFrame.new(localPart.Position*scale)*localPart.Rotation
            piece.Parent=visual
            -- Limb pieces follow the matching real limb (walking, running, holding a
            -- tool); torso, head and anything unclassified stay rigid on the root.
            local anchor=root
            do
                local x=localPart.Position.X*scale
                local v=localPart.Position.Y*scale+targetHeight*.5 -- height above feet
                local halfWidth=piece.Size.X*.5
                local side=x>0 and "Right" or "Left"
                local name
                if (math.abs(x)-halfWidth)>.10*targetHeight and v>=.30*targetHeight and v<=.92*targetHeight then
                    if isR15 then
                        name=side..(v>=.60*targetHeight and "UpperArm" or v>=.45*targetHeight and "LowerArm" or "Hand")
                    else
                        name=side.." Arm"
                    end
                elseif v<.38*targetHeight and math.abs(x)>.03*targetHeight then
                    if isR15 then
                        name=side..(v>=.20*targetHeight and "UpperLeg" or v>=.08*targetHeight and "LowerLeg" or "Foot")
                    else
                        name=side.." Leg"
                    end
                end
                local limb=name and character:FindFirstChild(name)
                if limb and limb:IsA("BasePart") then anchor=limb end
            end
            local matching=character:FindFirstChild(part.Name)
            if matching and matching:IsA("BasePart") then anchor=matching end
            if feature=="FortniteDefault" or feature=="SkeletonMorph" then
                -- Fully anchored cosmetic: no physical connection to the real avatar.
                -- Preserve the source pose; the visual controller follows root rotation.
                piece.Anchored=true
            else
                local weld=Instance.new("WeldConstraint")
                weld.Name="MorphBodyWeld"
                weld.Part0=anchor
                weld.Part1=piece
                weld.Parent=piece
            end
            built += 1
        end
        if built==0 then visual:Destroy();return nil,"No visual parts generated" end
        -- Workspace survives camera replacement; the welds follow the root.
        visual.Parent=workspace
        return visual,nil
    end
    -- Apply the same Tung Tung shell to other players as a LOCAL cosmetic preview.
    -- This only changes this client's rendering; it does not alter their avatar,
    -- server state, hitbox, movement, or what other players see.
    local otherTungVisuals={}
    local function restoreOtherTung(plr)
        local rec=otherTungVisuals[plr]
        if not rec then return end
        rec.token=(rec.token or 0)+1
        if rec.childConnection then rec.childConnection:Disconnect();rec.childConnection=nil end
        if rec.model then pcall(function() rec.model:Destroy() end);rec.model=nil end
        for part,original in pairs(rec.hidden or {}) do
            if part.Parent then pcall(function() part.LocalTransparencyModifier=original end) end
        end
        for decal,original in pairs(rec.hiddenDecals or {}) do
            if decal.Parent then pcall(function() decal.Transparency=original end) end
        end
        otherTungVisuals[plr]=nil
    end
    local function hideOtherTungObject(rec,obj)
        if obj:FindFirstAncestorOfClass("Tool") then return end
        if obj:IsA("BasePart") and obj.Name~="HumanoidRootPart" then
            if rec.hidden[obj]==nil then rec.hidden[obj]=obj.LocalTransparencyModifier end
            obj.LocalTransparencyModifier=1
        elseif obj:IsA("Decal") or obj:IsA("Texture") then
            if rec.hiddenDecals[obj]==nil then rec.hiddenDecals[obj]=obj.Transparency end
            obj.Transparency=1
        end
    end
    local function maskOtherTungCharacter(rec,character,visual)
        for _,obj in ipairs(character:GetDescendants()) do hideOtherTungObject(rec,obj) end
        rec.childConnection=character.DescendantAdded:Connect(function(obj)
            if alive and state.TungTungOthers and rec.character==character and rec.model==visual then
                hideOtherTungObject(rec,obj)
            end
        end)
    end
    local function updateOtherTung(plr)
        if plr==player or not state.TungTungOthers then
            restoreOtherTung(plr)
            return
        end
        local character=plr.Character
        local humanoid=character and character:FindFirstChildOfClass("Humanoid")
        local root=character and character:FindFirstChild("HumanoidRootPart")
        if not character or not humanoid or humanoid.Health<=0 or not root then
            restoreOtherTung(plr)
            return
        end
        local existing=otherTungVisuals[plr]
        if existing and existing.character==character and existing.model and existing.model.Parent then
            for part in pairs(existing.hidden) do
                if part.Parent and part.LocalTransparencyModifier~=1 then part.LocalTransparencyModifier=1 end
            end
            for decal in pairs(existing.hiddenDecals) do
                if decal.Parent and decal.Transparency~=1 then decal.Transparency=1 end
            end
            return
        end
        if existing then restoreOtherTung(plr) end
        local rec={character=character,model=nil,hidden={},hiddenDecals={},token=1,busy=true}
        otherTungVisuals[plr]=rec
        local token=rec.token
        task.spawn(function()
            local source,issue=getSource("TungTung")
            if not source then
                if otherTungVisuals[plr]==rec then rec.busy=false end
                warn("[smoked.gg Other Tung Tung] "..tostring(issue))
                return
            end
            local ok,visual,reason=pcall(buildVisual,source,character,"TungTung")
            if not ok then reason=tostring(visual);visual=nil end
            if (not visual) and alive and state.TungTungOthers then
                local fallback=builtInSource("TungTung")
                local fallbackOK,result,why=pcall(buildVisual,fallback,character,"TungTung")
                if fallbackOK then visual=result;reason=why else reason=tostring(result) end
            end
            if not alive or not state.TungTungOthers or otherTungVisuals[plr]~=rec
                or rec.token~=token or plr.Character~=character then
                if visual then pcall(function() visual:Destroy() end) end
                return
            end
            if not visual then
                rec.busy=false
                warn("[smoked.gg Other Tung Tung] "..tostring(reason))
                return
            end
            rec.model=visual
            rec.busy=false
            maskOtherTungCharacter(rec,character,visual)
        end)
    end
    __aimV9.clearTungOthers=function()
        for plr in pairs(otherTungVisuals) do restoreOtherTung(plr) end
    end
    local otherTungScanAt=0
    connect(RunService.Heartbeat,function()
        if not alive then return end
        local now=os.clock()
        if now-otherTungScanAt<.35 then return end
        otherTungScanAt=now
        if not state.TungTungOthers then
            if next(otherTungVisuals) then __aimV9.clearTungOthers() end
            return
        end
        local present={}
        for _,plr in ipairs(Players:GetPlayers()) do
            if plr~=player then
                present[plr]=true
                updateOtherTung(plr)
            end
        end
        for plr in pairs(otherTungVisuals) do
            if not present[plr] then restoreOtherTung(plr) end
        end
    end)

    local function hideNewObject(t,obj)
        -- Tool grips and handles stay visible, including during equip animations.
        -- Only the original avatar, not the equipped item, is masked locally.
        if obj:FindFirstAncestorOfClass("Tool") then return end
        if obj:IsA("BasePart") and obj.Name~="HumanoidRootPart" then
            if t.hidden[obj]==nil then t.hidden[obj]=obj.LocalTransparencyModifier end
            obj.LocalTransparencyModifier=1
        elseif obj:IsA("Decal") or obj:IsA("Texture") then
            if t.hiddenDecals[obj]==nil then t.hiddenDecals[obj]=obj.Transparency end
            obj.Transparency=1
        end
    end
    local function maskCharacter(t,character)
        if t.childConnection then t.childConnection:Disconnect();t.childConnection=nil end
        for _,obj in ipairs(character:GetDescendants()) do hideNewObject(t,obj) end
        t.childConnection=connect(character.DescendantAdded,function(obj)
            if t.character==character and t.model and t.model.Parent then
                hideNewObject(t,obj)
            end
        end)
    end
    updateTung=function()
        local t=__aimV9.tung
        local desired=chosenMorph()
        clearTung()
        if not alive or not desired then return end
        local token=t.token
        t.status="LOADING "..desired
        t.busy=true
        task.spawn(function()
            local character=player.Character
            if not character or not character:FindFirstChild("HumanoidRootPart") then
                if t.token==token then t.status="CHARACTER NOT READY";t.busy=false;t.nextRetry=os.clock()+1 end
                return
            end
            local source,issue=getSource(desired)
            if token~=t.token or not alive then return end
            if not source then
                t.status="ASSET UNAVAILABLE";t.busy=false;t.nextRetry=os.clock()+8
                warn("[smoked.gg "..desired.."] "..tostring(issue))
                return
            end
            local ok,visual,reason=pcall(buildVisual,source,character,desired)
            if not ok then reason=tostring(visual);visual=nil end
            local usedFallback=(source==t.sources[desired.."_builtin"])
            if not visual and desired=="TungTung" then
                -- Keep Tung Tung's wooden fallback. Freddy requires the real mesh.
                local backup=builtInSource(desired)
                usedFallback=true
                local fallbackOK,result,why=pcall(buildVisual,backup,character,desired)
                if fallbackOK then visual=result;reason=why
                else visual=nil;reason=tostring(result) end
            end
            if token~=t.token or not alive or player.Character~=character or chosenMorph()~=desired then
                if visual then visual:Destroy() end
                return
            end
            if not visual then
                t.status="MORPH ERROR";t.busy=false;t.nextRetry=os.clock()+4
                warn("[smoked.gg "..desired.."] "..tostring(reason))
                return
            end
            t.model=visual
            t.character=character
            t.activeFeature=desired
            maskCharacter(t,character)
            -- Keep Default and Skeleton rigid, but follow the existing avatar facing.
            -- No independent spin controller or modification to the real avatar.
            local frozenRoot=(desired=="FortniteDefault" or desired=="SkeletonMorph") and character:FindFirstChild("HumanoidRootPart") or nil
            local frozenOffset=frozenRoot and frozenRoot.CFrame:ToObjectSpace(visual:GetPivot()) or nil
            local frozenLast=frozenRoot and frozenRoot.CFrame or nil
            -- Roblox's camera controller may rewrite LocalTransparencyModifier as
            -- camera distance changes. Reassert it AFTER the camera update so the
            -- original skin, face, accessories, and clothing never flash through.
            pcall(function()
                RunService:UnbindFromRenderStep("smoked_gg_TungAvatarMask")
                RunService:BindToRenderStep("smoked_gg_TungAvatarMask",Enum.RenderPriority.Camera.Value+7,function()
                    if not alive or t.model~=visual or t.character~=player.Character then return end
                    if frozenRoot and frozenRoot.Parent and visual.Parent then
                        local rootFrame=frozenRoot.CFrame
                        if rootFrame~=frozenLast then
                            visual:PivotTo(rootFrame*frozenOffset)
                            frozenLast=rootFrame
                        end
                    end
                    for part in pairs(t.hidden) do
                        if part.Parent and part.LocalTransparencyModifier~=1 then
                            part.LocalTransparencyModifier=1
                        end
                    end
                    for decal in pairs(t.hiddenDecals) do
                        if decal.Parent and decal.Transparency~=1 then decal.Transparency=1 end
                    end
                end)
            end)
            t.status="ON: "..desired..(usedFallback and " / built-in wooden morph" or " / local mesh preview")
            t.busy=false
        end)
    end
    connect(player.CharacterAdded,function()
        if chosenMorph() then
            clearTung()
            task.delay(.7,function()
                if alive and chosenMorph() then updateTung() end
            end)
        end
    end)
    -- 4 Hz recovery rather than a per-frame loop: keep newly equipped tool parts
    -- hidden locally and recover if an asset is removed or camera is swapped.
    connect(RunService.Heartbeat,function()
        local t=__aimV9.tung
        if not alive then return end
        local now=os.clock()
        if now-t.lastCheck<.25 then return end
        t.lastCheck=now
        local chosen=chosenMorph()
        if not chosen then return end
        local viable=t.model and t.model.Parent and t.character==player.Character
            and t.model:FindFirstChildWhichIsA("BasePart",true)
        if not viable then
            -- Never leave a fully invisible player when the morph isn't visible.
            if next(t.hidden) or next(t.hiddenDecals) then clearTung() end
            if not t.busy and now>=t.nextRetry then updateTung() end
            return
        end
        for part in pairs(t.hidden) do
            if part.Parent and part.LocalTransparencyModifier~=1 then part.LocalTransparencyModifier=1 end
        end
        for decal in pairs(t.hiddenDecals) do
            if decal.Parent and decal.Transparency~=1 then decal.Transparency=1 end
        end
    end)
    __aimV9.tung.applyTransparency=function()
        local t=__aimV9.tung
        t.alpha=math.clamp(tonumber(t.alpha) or 0,0,100)
        if not t.model or not t.model.Parent then return end
        for _,obj in ipairs(t.model:GetDescendants()) do
            if obj:IsA("BasePart") or obj:IsA("Decal") or obj:IsA("Texture") then
                local original=obj:GetAttribute("MorphBaseOpacity")
                if type(original)=="number" then
                    obj.Transparency=math.clamp(1-(1-original)*(1-t.alpha/100),0,1)
                end
            end
        end
    end
    __aimV9.morph.clear=clearTung
    __aimV9.morph.tick=function() end
    __aimV9.morph.diagnose=function() return __aimV9.tung.status end
    __aimV9.morph.status="CREATOR STORE CLIENT-ONLY MORPHS"
end -- scoped Tung morphs

-- WORLD / SKY GALLERY: client-side creator-store presets. Never run scripts
-- embedded in asset models. Roblox may deny access to external Creator assets.
__aimV9.worldSky={
    choices={
        {name="ORIGINAL GAME SKY"},
        {name="SPACE SKY",id=11675661848},
        {name="DARK SKY",id=16476959885},
        {name="STARRY NIGHT SKY",id=911025794},
        {name="SKY KOTA",id=128763770105019},
        {name="SKY CASTLE",id=112105015032699},
    },
    index=1,
    status="ORIGINAL",refresh=function() end,
}
__aimV9.skyKota={status="OFF"} -- backwards-compatible handle for older profiles
-- Local visual post-processing. Objects are OWNED by this script only.
__aimV9.worldFX={
    presets={"OFF","CINEMATIC","AURORA","CRIMSON","ICY BLUE","GOLDEN HOUR"},
    index=1,
    strength=math.clamp(tonumber(__aimV9.restoredSettings.worldFXStrength) or 70,0,100),
    owned={}, refresh=function() end,
}
__aimV9.orbit={
    enabled=false,
    styles={"SATURN RING","DOUBLE HELIX","HALO","SPIRAL",
        "COMET SWARM","DNA TWIST","METEOR SHOWER","PULSE SPHERE"},
    effectNames={"SPARKLES","FIREFLIES","STARDUST","NEBULA"},
    effect=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.orbitEffect) or 1),1,4),
    style=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.orbitStyle) or 1),1,8),
    count=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.orbitCount) or 10),4,20),
    speed=math.clamp(tonumber(__aimV9.restoredSettings.orbitSpeed) or 25,1,60),
    color=math.clamp(math.floor(tonumber(__aimV9.restoredSettings.orbitColor) or 1),1,5),
    colors={Color3.fromRGB(255,66,116),Color3.fromRGB(50,230,255),
        Color3.fromRGB(174,102,255),Color3.fromRGB(252,206,83),Color3.fromRGB(235,248,255)},
    folder=nil,parts={},root=nil,attachment=nil,t=0,clear=function() end,
}
do
    local manager=__aimV9.worldSky
    local light=__aimV9.Lighting
    local original={}
    local active=nil
    local sequence=0
    local function clearSky()
        sequence += 1
        if active then active:Destroy();active=nil end
        for _,sky in ipairs(original) do
            if sky and not sky.Parent then sky.Parent=light end
        end
        table.clear(original)
    end
    manager.restore=clearSky
    manager.apply=function(index,skipSave)
        index=math.clamp(math.floor(tonumber(index) or 1),1,#manager.choices)
        clearSky()
        -- A manually configured six-face skybox may coexist with the original
        -- Sky; restore it before switching to a full Creator Store Sky.
        if index>1 then restoreSkybox() end
        manager.index=index
        state.SkyKota=(index==5)
        __aimV9.skyKota.status=(index==5 and "LOADING" or "OFF")
        if index==1 then
            manager.status="ORIGINAL"
            manager.refresh()
            if not skipSave then queueSaveSettings() end
            return
        end
        local ticket=sequence
        local chosen=manager.choices[index]
        manager.status="LOADING "..chosen.name
        manager.refresh()
        if not skipSave then queueSaveSettings() end
        task.spawn(function()
            local assetName="smoked_gg_Sky_"..tostring(chosen.id)
            local source=ReplicatedStorage:FindFirstChild(assetName)
            if not source and index==5 then
                source=ReplicatedStorage:FindFirstChild("smoked_gg_SKY_KOTA_128763770105019")
            end
            if not source and chosen.id==112105015032699 then
                source=ReplicatedStorage:FindFirstChild("SkyCastle",true)
            end
            local borrowed=false
            if not source then
                local ok,objects=pcall(function()
                    return game:GetObjects("rbxassetid://"..tostring(chosen.id))
                end)
                if ok and type(objects)=="table" and #objects>0 then
                    borrowed=true
                    source=Instance.new("Folder")
                    source.Name="smoked_gg_TemporarySkySource"
                    for _,obj in ipairs(objects) do obj.Parent=source end
                end
            end
            local found=nil
            if source then
                if source:IsA("Sky") then found=source
                else found=source:FindFirstChildWhichIsA("Sky",true) end
            end
            local clone=found and found:Clone() or nil
            if borrowed and source then source:Destroy() end
            if clone then
                for _,descendant in ipairs(clone:GetDescendants()) do
                    if descendant:IsA("LuaSourceContainer") then descendant:Destroy() end
                end
            end
            if sequence~=ticket or not alive or manager.index~=index then
                if clone then clone:Destroy() end
                return
            end
            if not clone then
                manager.status="ASSET UNAVAILABLE: "..chosen.name
                if index==5 then __aimV9.skyKota.status="ASSET UNAVAILABLE" end
                manager.refresh()
                return -- preserve original game sky, report permission issue
            end
            for _,sky in ipairs(light:GetChildren()) do
                if sky:IsA("Sky") then
                    table.insert(original,sky)
                    sky.Parent=nil
                end
            end
            clone.Name="smoked_gg_World_"..chosen.name:gsub("%W+","_")
            clone.Parent=light
            active=clone
            manager.status="ON: "..chosen.name
            if index==5 then __aimV9.skyKota.status="ON" end
            manager.refresh()
        end)
    end
    __aimV9.skyKota.restore=clearSky
    __aimV9.skyKota.set=function(enabled)
        manager.apply(enabled and 5 or 1)
    end
    __aimV9.skyKota.toggle=function()
        manager.apply(manager.index==5 and 1 or 5)
    end
end
do
    local fx=__aimV9.worldFX
    local light=__aimV9.Lighting
    local looks={
        [2]={tint=Color3.fromRGB(225,235,255),contrast=.10,saturation=-.04,bloom=.34,threshold=1.4},
        [3]={tint=Color3.fromRGB(195,150,255),contrast=.19,saturation=.21,bloom=.58,threshold=1.1},
        [4]={tint=Color3.fromRGB(255,158,180),contrast=.23,saturation=.16,bloom=.53,threshold=1.15},
        [5]={tint=Color3.fromRGB(150,213,255),contrast=.14,saturation=.06,bloom=.42,threshold=1.25},
        [6]={tint=Color3.fromRGB(255,222,162),contrast=.12,saturation=.12,bloom=.38,threshold=1.4},
    }
    fx.clear=function()
        for _,obj in ipairs(fx.owned) do if obj then obj:Destroy() end end
        table.clear(fx.owned)
    end
    fx.apply=function(index,skipSave)
        fx.index=math.clamp(math.floor(tonumber(index) or 1),1,#fx.presets)
        fx.clear()
        local look=looks[fx.index]
        if look and alive then
            local k=math.clamp(fx.strength/100,0,1)
            local color=Instance.new("ColorCorrectionEffect")
            color.Name="smoked_gg_WorldColorGrade"
            color.TintColor=Color3.new(1,1,1):Lerp(look.tint,k)
            color.Contrast=look.contrast*k
            color.Saturation=look.saturation*k
            color.Brightness=0
            color.Parent=light
            table.insert(fx.owned,color)
            local bloom=Instance.new("BloomEffect")
            bloom.Name="smoked_gg_WorldSoftGlow"
            bloom.Intensity=look.bloom*k
            bloom.Size=24
            bloom.Threshold=look.threshold
            bloom.Parent=light
            table.insert(fx.owned,bloom)
        end
        fx.refresh()
        if not skipSave then queueSaveSettings() end
    end
end
do
    local orbit=__aimV9.orbit
    local function clear()
        if orbit.folder then orbit.folder:Destroy() end
        orbit.folder=nil
        if orbit.attachment then orbit.attachment:Destroy() end
        orbit.attachment=nil
        orbit.root=nil
        table.clear(orbit.parts)
    end
    orbit.clear=clear
    orbit.update=function()
        clear() -- rebuild only when user changes particle count / character
    end
    local function create(root)
        clear()
        orbit.root=root
        orbit.appliedColor=orbit.color
        orbit.folder=Instance.new("Folder")
        orbit.folder.Name="smoked_gg_LocalOrbitCosmetic"
        orbit.folder.Parent=workspace -- survives CurrentCamera replacement
        orbit.attachment=Instance.new("Attachment")
        orbit.attachment.Name="smoked_gg_SparkleSource"
        orbit.attachment.Parent=root
        -- Each orbit effect has its own visible particle behavior.
        local particles=Instance.new("ParticleEmitter")
        particles.Name="smoked_gg_"..orbit.effectNames[orbit.effect]
        particles.Texture="rbxasset://textures/particles/sparkles_main.dds"
        particles.Enabled=true
        particles.LockedToPart=false
        particles.EmissionDirection=Enum.NormalId.Top
        particles.SpreadAngle=Vector2.new(180,180)
        particles.Color=ColorSequence.new(orbit.colors[orbit.color])
        particles.LightEmission=1
        particles.Rotation=NumberRange.new(0,360)
        particles.RotSpeed=NumberRange.new(-60,60)
        if orbit.effect==1 then -- crisp, fast sparkles
            particles.Rate=28+orbit.count
            particles.Lifetime=NumberRange.new(.35,.75)
            particles.Speed=NumberRange.new(1.5,3)
            particles.Size=NumberSequence.new(.18,0)
            particles.Transparency=NumberSequence.new(.05,1)
        elseif orbit.effect==2 then -- slow floating fireflies
            particles.Rate=18+orbit.count
            particles.Lifetime=NumberRange.new(2,3.5)
            particles.Speed=NumberRange.new(.12,.65)
            particles.Acceleration=Vector3.new(0,.45,0)
            particles.Drag=1.8
            particles.Size=NumberSequence.new({NumberSequenceKeypoint.new(0,0),NumberSequenceKeypoint.new(.25,.25),NumberSequenceKeypoint.new(.7,.22),NumberSequenceKeypoint.new(1,0)})
            particles.Transparency=NumberSequence.new({NumberSequenceKeypoint.new(0,1),NumberSequenceKeypoint.new(.3,.08),NumberSequenceKeypoint.new(.75,.18),NumberSequenceKeypoint.new(1,1)})
        elseif orbit.effect==3 then -- dense shimmering stardust
            particles.Rate=55+orbit.count*2
            particles.Lifetime=NumberRange.new(.7,1.5)
            particles.Speed=NumberRange.new(.5,2.2)
            particles.Size=NumberSequence.new(.11,0)
            particles.Transparency=NumberSequence.new(.15,1)
        else -- broad, drifting nebula glow
            particles.Rate=18+orbit.count
            particles.Lifetime=NumberRange.new(1.8,3.2)
            particles.Speed=NumberRange.new(.08,.5)
            particles.Drag=2
            particles.Size=NumberSequence.new({NumberSequenceKeypoint.new(0,.12),NumberSequenceKeypoint.new(.45,.75),NumberSequenceKeypoint.new(1,0)})
            particles.Transparency=NumberSequence.new({NumberSequenceKeypoint.new(0,.8),NumberSequenceKeypoint.new(.4,.48),NumberSequenceKeypoint.new(1,1)})
        end
        particles.Parent=orbit.attachment
        for i=1,orbit.count do
            local part=Instance.new("Part")
            part.Name="OrbitGlow_"..i
            part.Shape=Enum.PartType.Ball
            part.Material=Enum.Material.Neon
            local glowSize=({.19,.28,.12,.36})[orbit.effect]
            part.Size=Vector3.new(glowSize,glowSize,glowSize)
            part.Anchored=true
            part.CanCollide=false
            part.CanTouch=false
            part.CanQuery=false
            part.CastShadow=false
            part.Color=orbit.colors[orbit.color]
            part.Transparency=orbit.effect==4 and .4 or .14
            part.Parent=orbit.folder
            orbit.parts[i]=part
        end
    end
    connect(player.CharacterAdded,function() clear() end)
    -- Orbit positions use frame-independent motion. Only local decorative parts.
    connect(RunService.RenderStepped,function(dt)
        if not alive or not armUnlocked or not orbit.enabled then
            if orbit.folder then clear() end
            return
        end
        local char=player.Character
        local root=char and char:FindFirstChild("HumanoidRootPart")
        if not root then if orbit.folder then clear() end return end
        if orbit.root~=root or not orbit.folder or not orbit.folder.Parent
            or #orbit.parts~=orbit.count then create(root) end
        orbit.t += math.min(dt,.1)*orbit.speed*.095
        local center=root.Position
        local style=orbit.style
        for i,part in ipairs(orbit.parts) do
            local theta=orbit.t+(i-1)*math.pi*2/#orbit.parts
            local wave=math.sin(theta*2+i*.4)
            local radius=(style==3 and 1.85
                or style==4 and 1.2+.12*i
                or style==5 and 1.3+.9*(.5+.5*math.sin(theta+i*.8))
                or style==6 and 1.7
                or style==7 and 2.8
                or style==8 and 1.8+.65*math.sin(orbit.t*2)
                or 2.25)
            local height=(style==1 and .48*math.sin(theta*2)
                or style==2 and math.sin(theta*2+i*.35)*1.55
                or style==3 and 2.65
                or style==4 and math.sin(theta*1.8+i*.2)*.9+(.12*i)
                or style==5 and .7+math.sin(theta*3+i)*.45
                or style==6 and math.sin(theta*2+(i%2)*math.pi)*1.8
                or style==7 and 3.8-((orbit.t*2+i*1.19)%5)
                or 1.4+1.3*math.sin(theta+i*.28))
            local off=Vector3.new(math.cos(theta)*radius,height+.8,math.sin(theta)*radius)
            part.Position=center+off
        end
        -- Recolor materials and the emitter only when the selected color changes.
        if orbit.appliedColor~=orbit.color then
            orbit.appliedColor=orbit.color
            for _,part in ipairs(orbit.parts) do part.Color=orbit.colors[orbit.color] end
            if orbit.attachment and orbit.attachment.Parent then
                local emitter=orbit.attachment:FindFirstChildOfClass("ParticleEmitter")
                if emitter then emitter.Color=ColorSequence.new(orbit.colors[orbit.color]) end
            end
        end
    end)
end

__aimV9.ghostLast=0
local function updateLocalGhost()
    if not state.GhostDecoy or not armUnlocked then
        if __aimV9.ghostVisuals then __aimV9.ghostVisuals:Destroy() __aimV9.ghostVisuals=nil end
        return
    end
    local character=player.Character
    local root=character and character:FindFirstChild("HumanoidRootPart")
    local hum=character and character:FindFirstChildOfClass("Humanoid")
    if not root or not hum or hum.MoveDirection.Magnitude<.15 then return end
    if os.clock()-__aimV9.ghostLast<.13 then return end
    __aimV9.ghostLast=os.clock()
    if not __aimV9.ghostVisuals then
        __aimV9.ghostVisuals=Instance.new("Folder")
        __aimV9.ghostVisuals.Name="AIM_WTF_VisualGhosts_Only"
        __aimV9.ghostVisuals.Parent=workspace.CurrentCamera or workspace
    end
    local ghost=Instance.new("Part")
    ghost.Name="TrailDecoy_NotAHitbox"
    ghost.Anchored=true ghost.CanCollide=false ghost.CanTouch=false ghost.CanQuery=false
    ghost.CastShadow=false
    ghost.Material=Enum.Material.ForceField
    ghost.Transparency=.69
    ghost.Color=Color3.fromRGB(240,240,240)
    ghost.Size=Vector3.new(1.9,3.5,.9)
    ghost.CFrame=CFrame.new(root.Position-hum.MoveDirection.Unit*ghostDistance,root.Position-hum.MoveDirection.Unit*(ghostDistance-1))
    ghost.Parent=__aimV9.ghostVisuals
    Debris:AddItem(ghost,.22)
end

-- Cache only the local character's parts; release all listeners on disable.
__aimV9.noclipCache = {character=nil,added=nil,removing=nil}
local function restoreCollision()
    local cache=__aimV9.noclipCache
    if cache.added then cache.added:Disconnect();cache.added=nil end
    if cache.removing then cache.removing:Disconnect();cache.removing=nil end
    cache.character=nil
    for p, wasCollidable in pairs(__aimV9.originalCollisions) do
        if p and p.Parent and p.CanCollide~=wasCollidable then p.CanCollide = wasCollidable end
        __aimV9.originalCollisions[p] = nil
    end
end
function __aimV9.updateNoclip(character)
    local cache=__aimV9.noclipCache
    if not state.Noclip or not character then
        if cache.character or next(__aimV9.originalCollisions) then restoreCollision() end
        return
    end
    if cache.character~=character then
        restoreCollision()
        cache.character=character
        local function track(part)
            if not part:IsA("BasePart") or not part:IsDescendantOf(character) then return end
            if __aimV9.originalCollisions[part]==nil then
                __aimV9.originalCollisions[part]=part.CanCollide
            end
        end
        cache.added=character.DescendantAdded:Connect(track)
        cache.removing=character.DescendantRemoving:Connect(function(part)
            local original=__aimV9.originalCollisions[part]
            if original~=nil then
                __aimV9.originalCollisions[part]=nil
                if part.Parent and part.CanCollide~=original then part.CanCollide=original end
            end
        end)
        for _,part in ipairs(character:GetDescendants()) do track(part) end
    end
    for part in pairs(__aimV9.originalCollisions) do
        if part.Parent and part.CanCollide then part.CanCollide=false end
    end
end
-- Update local collision state before physics, independent of the movement loop.
connect(RunService.PreSimulation,function()
    local character = alive and armUnlocked and state.Noclip and player.Character or nil
    if character then
        local humanoid = character:FindFirstChildOfClass("Humanoid")
        if humanoid and humanoid.Health <= 0 then character = nil end
    end
    __aimV9.updateNoclip(character)
end)
local function restoreMovement()
    if __aimV9.originalHumanoid and __aimV9.originalHumanoid.Parent and __aimV9.originalMovement then
        __aimV9.originalHumanoid.WalkSpeed = __aimV9.originalMovement.speed
        __aimV9.originalHumanoid.UseJumpPower = __aimV9.originalMovement.useJumpPower
        __aimV9.originalHumanoid.JumpPower = __aimV9.originalMovement.jumpPower
        __aimV9.originalHumanoid.JumpHeight = __aimV9.originalMovement.jumpHeight
    end
end
local previous = playerGui:FindFirstChild("AIM_WTF_Universal")
if previous then previous:Destroy() end

gui = Instance.new("ScreenGui")
gui.Name = "AIM_WTF_Universal"
gui.ResetOnSpawn = false
gui.IgnoreGuiInset = true
gui.DisplayOrder = 50 -- Keep menus above client visuals.
gui.ZIndexBehavior = Enum.ZIndexBehavior.Sibling
gui.IgnoreGuiInset = true
gui.Enabled = false -- Keep every child hidden until startup completes.
local previousProjection=playerGui:FindFirstChild("FlurryVisualProjection")
if previousProjection then previousProjection:Destroy() end
visualProjectionGui=Instance.new("ScreenGui")
visualProjectionGui.Name="FlurryVisualProjection"
visualProjectionGui.ResetOnSpawn=false
visualProjectionGui.IgnoreGuiInset=true
pcall(function() visualProjectionGui.ScreenInsets=Enum.ScreenInsets.None end)
pcall(function() visualProjectionGui.ClipToDeviceSafeArea=false end)
visualProjectionGui.DisplayOrder=49
visualProjectionGui.ZIndexBehavior=Enum.ZIndexBehavior.Sibling
visualProjectionGui.Enabled=false
visualProjectionGui.Parent=playerGui
gui.Parent = playerGui

-- Roblox's actual viewport/aspect ratio is controlled by the game window/display.
-- The earlier crop-bar effect has been removed: it never stretched world geometry.
-- Free camera for local viewing. Right-drag to look, WASD + Q/E to move.
-- This does not change player coordinates or camera rules on the server.
__aimV9.setFreecam = function(enabled)
    local f=__aimV9.freecam
    enabled = false -- retired free camera
    if enabled == f.active then return end
    local cam=workspace.CurrentCamera
    if not cam then return end
    if enabled then
        f.savedCamera = cam
        f.savedType = cam.CameraType
        f.savedSubject = cam.CameraSubject
        f.position = cam.CFrame.Position
        local pitch,yaw=cam.CFrame:ToOrientation()
        f.pitch=math.clamp(pitch,-1.5,1.5)
        f.yaw=yaw
        f.active=true
        state.FreeCam=true
        cam.CameraType=Enum.CameraType.Scriptable
    else
        f.active=false
        f.heldRight=false
        state.FreeCam=false
        local old=f.savedCamera
        if old and old.Parent then
            old.CameraType=f.savedType or Enum.CameraType.Custom
            if f.savedSubject and f.savedSubject.Parent then old.CameraSubject=f.savedSubject end
        end
        updateCameraSettings()
    end
end
connect(UIS.InputBegan,function(input)
    if input.UserInputType==Enum.UserInputType.MouseButton2 and state.FreeCam then
        __aimV9.freecam.heldRight=true
    end
end)
connect(UIS.InputEnded,function(input)
    if input.UserInputType==Enum.UserInputType.MouseButton2 then
        __aimV9.freecam.heldRight=false
    end
end)
connect(UIS.InputChanged,function(input)
    local f=__aimV9.freecam
    if not f.active or not f.heldRight or not alive then return end
    if input.UserInputType~=Enum.UserInputType.MouseMovement or UIS:GetFocusedTextBox() then return end
    f.yaw=f.yaw-input.Delta.X*f.sensitivity
    f.pitch=math.clamp(f.pitch-input.Delta.Y*f.sensitivity,-1.54,1.54)
end)
RunService:BindToRenderStep("smoked_gg_FreeCamera",Enum.RenderPriority.Camera.Value+4,function(dt)
    local f=__aimV9.freecam
    if not alive or not armUnlocked or not state.FreeCam then return end
    if not f.active then __aimV9.setFreecam(true) end
    local cam=workspace.CurrentCamera
    if not cam then return end
    if cam.CameraType~=Enum.CameraType.Scriptable then cam.CameraType=Enum.CameraType.Scriptable end
    local turn=CFrame.fromOrientation(f.pitch,f.yaw,0)
    local activeMenu=gui:FindFirstChild("smoked_gg_Menu")
    if not UIS:GetFocusedTextBox() and not (activeMenu and activeMenu.Visible) then
        local v=Vector3.zero
        if UIS:IsKeyDown(Enum.KeyCode.W) then v+=turn.LookVector end
        if UIS:IsKeyDown(Enum.KeyCode.S) then v-=turn.LookVector end
        if UIS:IsKeyDown(Enum.KeyCode.D) then v+=turn.RightVector end
        if UIS:IsKeyDown(Enum.KeyCode.A) then v-=turn.RightVector end
        if UIS:IsKeyDown(Enum.KeyCode.E) then v+=Vector3.yAxis end
        if UIS:IsKeyDown(Enum.KeyCode.Q) then v-=Vector3.yAxis end
        local multiplier=UIS:IsKeyDown(Enum.KeyCode.LeftShift) and 3 or 1
        if v.Magnitude>0 then f.position+=v.Unit*f.speed*multiplier*math.min(dt,.1) end
    end
    cam.CFrame=CFrame.new(f.position)*turn
    cam.FieldOfView=cameraFOV
end)

-- v16.0 / Vehicle Fly: an optional, client-authorized physics controller.
-- Uses one velocity constraint on the vehicle assembly (never on the avatar's
-- HumanoidRootPart), plus an orientation stabilizer. No network-owner or
-- anti-cheat bypass. The server may override vehicle physics in other games.
__aimV9.vehicleFlight={seat=nil,part=nil,attachment=nil,linear=nil,leveler=nil,heading=nil}
__aimV9.vehicleFlyStop=function()
    local flight=__aimV9.vehicleFlight
    if flight.linear then pcall(function() flight.linear:Destroy() end) end
    if flight.leveler then pcall(function() flight.leveler:Destroy() end) end
    if flight.attachment then pcall(function() flight.attachment:Destroy() end) end
    flight.seat=nil
    flight.part=nil
    flight.attachment=nil
    flight.linear=nil
    flight.leveler=nil
    flight.heading=nil
end
__aimV9.vehicleFlyTick=function(hum,dt)
    local flight=__aimV9.vehicleFlight
    local seat=hum and hum.SeatPart
    -- Support both standard VehicleSeats and custom vehicle passenger Seats.
    if not state.VehicleFly or not seat
        or not (seat:IsA("VehicleSeat") or seat:IsA("Seat"))
        or not seat:IsDescendantOf(workspace) or seat.Occupant~=hum then
        if flight.part then __aimV9.vehicleFlyStop() end
        return
    end
    -- The seat is a vehicle part; never attach a mover to the avatar root,
    -- even if Roblox chooses that root for the broader welded assembly.
    local part=seat
    local assemblyRoot=seat.AssemblyRootPart
    if not part.Parent or part.Anchored or (assemblyRoot and assemblyRoot.Anchored) then
        if flight.part then __aimV9.vehicleFlyStop() end
        return
    end
    if flight.seat~=seat or flight.part~=part or not flight.linear or not flight.linear.Parent then
        __aimV9.vehicleFlyStop()
        local attach=Instance.new("Attachment")
        attach.Name="smoked_gg_VehicleFly_Attachment"
        attach.Parent=part
        local linear=Instance.new("LinearVelocity")
        linear.Name="smoked_gg_VehicleFly_Velocity"
        linear.Attachment0=attach
        linear.RelativeTo=Enum.ActuatorRelativeTo.World
        linear.VelocityConstraintMode=Enum.VelocityConstraintMode.Vector
        linear.MaxForce=1e9
        pcall(function() linear.ForceLimitsEnabled=false end)
        linear.VectorVelocity=Vector3.zero
        linear.Parent=part
        local leveler=Instance.new("AlignOrientation")
        leveler.Name="smoked_gg_VehicleFly_Stabilize"
        leveler.Attachment0=attach
        leveler.Mode=Enum.OrientationAlignmentMode.OneAttachment
        leveler.RigidityEnabled=false
        leveler.MaxTorque=1e9
        leveler.Responsiveness=15
        local facing=Vector3.new(part.CFrame.LookVector.X,0,part.CFrame.LookVector.Z)
        if facing.Magnitude < 0.001 then facing=Vector3.new(0,0,-1) end
        flight.heading=facing.Unit
        leveler.CFrame=CFrame.lookAt(Vector3.zero,flight.heading,Vector3.yAxis)
        leveler.Parent=part
        flight.seat=seat
        flight.part=part
        flight.attachment=attach
        flight.linear=linear
        flight.leveler=leveler
    end

    -- Steering turns the vehicle's heading; it no longer strafes the vehicle.
    -- Native VehicleSeat steer input is preferred when available, with A/D as
    -- a fallback for ordinary Seats and games using custom vehicle controls.
    local turnInput=0
    if __aimV9.movingKeys[Enum.KeyCode.A] then turnInput-=1 end
    if __aimV9.movingKeys[Enum.KeyCode.D] then turnInput+=1 end
    if seat:IsA("VehicleSeat") then
        local nativeSteer=seat.SteerFloat
        if math.abs(nativeSteer)>0.01 then turnInput=nativeSteer end
    end
    local step=math.clamp(tonumber(dt) or (1/60),0,0.1)
    if not flight.heading or flight.heading.Magnitude<0.001 then
        local look=part.CFrame.LookVector
        flight.heading=Vector3.new(look.X,0,look.Z)
        if flight.heading.Magnitude<0.001 then flight.heading=Vector3.new(0,0,-1) end
        flight.heading=flight.heading.Unit
    end
    if turnInput~=0 then
        local yaw=CFrame.fromAxisAngle(Vector3.yAxis,turnInput*math.rad(115)*step)
        flight.heading=yaw:VectorToWorldSpace(flight.heading).Unit
    end
    if flight.leveler and flight.leveler.Parent then
        flight.leveler.CFrame=CFrame.lookAt(Vector3.zero,flight.heading,Vector3.yAxis)
    end

    local forward=flight.heading
    local direction=Vector3.zero
    if __aimV9.movingKeys[Enum.KeyCode.W] then direction+=forward end
    if __aimV9.movingKeys[Enum.KeyCode.S] then direction-=forward end
    -- Left Shift ascends so Space can keep its native exit-vehicle behavior.
    if __aimV9.movingKeys[Enum.KeyCode.LeftShift] or (__aimV9.MOBILE and __aimV9.MOBILE.up) then
        direction+=Vector3.yAxis
    end
    if __aimV9.movingKeys[Enum.KeyCode.LeftControl] or (__aimV9.MOBILE and __aimV9.MOBILE.down) then
        direction-=Vector3.yAxis
    end
    -- On-screen mobile joystick controls can still provide forward/back input.
    if direction.Magnitude<0.001 and UIS.TouchEnabled and hum.MoveDirection.Magnitude>0.03 then
        direction=hum.MoveDirection
    end
    if flight.linear and flight.linear.Parent then
        flight.linear.VectorVelocity=direction.Magnitude>0 and direction.Unit*__aimV9.vehicleFlySpeed or Vector3.zero
    end
end

-- v15.7 / Vehicle-safe spinbot: do NOT rotate HumanoidRootPart while seated.
-- Roblox seats weld the character's HumanoidRootPart to the vehicle; spinning
-- it can physically twist or destabilize a car. Seated cosmetics use the
-- character's ROOT MOTOR instead. C0 changes are local visual-only, and are
-- NOT guaranteed to replicate to other players in games you do not own.
__aimV9.spinYaw=0
__aimV9.seatedSpinJoint=nil
__aimV9.seatedSpinBase=nil
__aimV9.seatedSpinCharacter=nil
__aimV9.clearSeatedSpin=function()
    local motor=__aimV9.seatedSpinJoint
    if motor and motor.Parent and __aimV9.seatedSpinBase then
        pcall(function() motor.C0=__aimV9.seatedSpinBase end)
    end
    __aimV9.seatedSpinJoint=nil
    __aimV9.seatedSpinBase=nil
    __aimV9.seatedSpinCharacter=nil
end
local function seatedRootMotor(char,root)
    -- R6 RootJoint usually lives in HRP; R15 Root may live in LowerTorso.
    -- Look through both rig types, checking the connected parts explicitly.
    for _,joint in ipairs(char:GetDescendants()) do
        if joint:IsA("Motor6D") and (joint.Name=="RootJoint" or joint.Name=="Root")
            and joint.Part0==root and joint.Part1 and joint.Part1:IsDescendantOf(char) then
            return joint
        end
    end
    return nil
end
RunService:BindToRenderStep("smoked_gg_WalkSpin",Enum.RenderPriority.Camera.Value+6,function(dt)
    if not alive or not armUnlocked or not state.Spinbot then
        if __aimV9.seatedSpinJoint then __aimV9.clearSeatedSpin() end
        return
    end
    local char=player.Character
    local hum=char and char:FindFirstChildOfClass("Humanoid")
    local root=char and char:FindFirstChild("HumanoidRootPart")
    if not hum or not root or hum.Health<=0 or root.Anchored then
        if __aimV9.seatedSpinJoint then __aimV9.clearSeatedSpin() end
        return
    end
    if __aimV9.oldAutoRotate == nil then __aimV9.oldAutoRotate=hum.AutoRotate end
    hum.AutoRotate=false
    __aimV9.spinYaw=(__aimV9.spinYaw+math.rad(spinSpeed)*math.clamp(dt,0,.1))%(math.pi*2)

    if hum.SeatPart or hum.Sit then
        -- Leave the seat-welded root COMPLETELY alone so the vehicle drives normally.
        local joint=seatedRootMotor(char,root)
        if __aimV9.seatedSpinJoint~=joint or __aimV9.seatedSpinCharacter~=char then
            __aimV9.clearSeatedSpin()
            if joint then
                __aimV9.seatedSpinJoint=joint
                __aimV9.seatedSpinBase=joint.C0
                __aimV9.seatedSpinCharacter=char
            end
        end
        if joint and __aimV9.seatedSpinBase then
            joint.C0=__aimV9.seatedSpinBase*CFrame.Angles(0,__aimV9.spinYaw,0)
        end
        return
    end

    -- Restore the original sitting pose immediately when exiting the seat.
    if __aimV9.seatedSpinJoint then __aimV9.clearSeatedSpin() end
    if __aimV9.aimFacing then return end
    local pos=root.Position
    root.CFrame=CFrame.new(pos)*CFrame.Angles(0,__aimV9.spinYaw,0)
end)

startupStage = "Creating menus and controls"
phantomProgress(55,startupStage)

-- A separate, simple FOV circle for the triggerbot. No animated geometry.
__aimV9.triggerRing = Instance.new("Frame")
__aimV9.triggerRing.Name = "AIM_WTF_Trigger_FOV"
__aimV9.triggerRing.AnchorPoint = Vector2.new(.5,.5)
__aimV9.triggerRing.BackgroundTransparency = 1
__aimV9.triggerRing.Active = false
__aimV9.triggerRing.ZIndex = 23
__aimV9.triggerRing.Visible = false
__aimV9.triggerRing.Parent = gui
do
    local round = Instance.new("UICorner")
    round.CornerRadius = UDim.new(1,0)
    round.Parent = __aimV9.triggerRing
    local outline = Instance.new("UIStroke")
    outline.Color = Color3.fromRGB(175,220,255)
    outline.Transparency = .22
    outline.Thickness = 1.2
    outline.ApplyStrokeMode = Enum.ApplyStrokeMode.Border
    outline.Parent = __aimV9.triggerRing
end

-- FLURRY V2: through-wall, character-attached full rectangles.
-- Roblox projects the BillboardGui itself; no manual screen-coordinate conversion.
do
    local records = {}
    local chamRecords = {}
    local function removeCham(other)
        local record=chamRecords[other]
        if record then
            if record.highlight then record.highlight:Destroy() end
            for _,line in ipairs(record.lines or {}) do line:Destroy() end
            chamRecords[other]=nil
        end
    end
    local function resolveChamCharacter(other)
        local model=other.Character
        if not model or not model:IsA("Model") or not model:IsDescendantOf(workspace) then return nil end
        local hum=model:FindFirstChildOfClass("Humanoid")
        if hum and hum.Health<=0 then return nil end
        -- A custom rig need not contain a standard Head or Humanoid.
        if not (model.PrimaryPart or model:FindFirstChildWhichIsA("BasePart",true)) then return nil end
        return model
    end
    local old = playerGui:FindFirstChild("smoked_gg_BoxAndTracerESP")
    if old then old:Destroy() end
    for _, child in ipairs(playerGui:GetChildren()) do
        if child:IsA("BillboardGui") and (child.Name:sub(1,16)=="FlurryCornerBox_" or child.Name:sub(1,14)=="FlurryNameTag_") then
            child:Destroy()
        end
    end
    local palette={Color3.fromRGB(178,127,248),Color3.fromRGB(71,207,233),Color3.fromRGB(242,107,153),Color3.fromRGB(123,224,151),Color3.fromRGB(239,184,94),Color3.fromRGB(239,239,243)}
    local rigNames={Head=true,Torso=true,UpperTorso=true,LowerTorso=true,
        ["Left Arm"]=true,["Right Arm"]=true,["Left Leg"]=true,["Right Leg"]=true,
        LeftUpperArm=true,LeftLowerArm=true,LeftHand=true,RightUpperArm=true,RightLowerArm=true,RightHand=true,
        LeftUpperLeg=true,LeftLowerLeg=true,LeftFoot=true,RightUpperLeg=true,RightLowerLeg=true,RightFoot=true}
    -- Diagonal wave-style body lines instead of boxy per-part loops.
    -- Adornments follow their parts without a separate per-frame update.
    local function buildWaveChams(model,color)
        local record={model=model,style=2,lines={},parts={},builtAt=os.clock(),color=color}
        local parts=__aimV9.resolveSkeletonRig(model)
        local waves=0
        local function addDiagonalWave(part,phase,mirror)
            if waves>=14 or not part or not part:IsA("BasePart") or part.Transparency>=.95 then return end
            waves=waves+1
            record.parts[part]=part.Size
            local size=part.Size
            local segments=14
            local function point(i)
                local t=i/segments
                local x=((t*2)-1)*size.X*.44
                local y=((t*2)-1)*size.Y*.44
                if mirror then x=-x end
                local z=math.sin(t*math.pi*3 + phase)*math.max(size.Z*.16,.06)
                local sway=math.cos(t*math.pi*2 + phase)*math.max(size.X*.05,.03)
                return Vector3.new(x+sway,y,z)
            end
            for i=0,segments-1 do
                local a,b=point(i),point(i+1)
                local delta=b-a
                local line=Instance.new("LineHandleAdornment")
                record.lines[#record.lines+1]=line
                line.Name="FlurryDiagonalWave"
                line.Adornee=part
                line.CFrame=CFrame.lookAt(a,b)
                line.Length=delta.Magnitude
                line.Thickness=1.35
                line.Color3=color
                line.AlwaysOnTop=true
                line.ZIndex=1
                line.Parent=playerGui
            end
        end
        local ok=pcall(function()
            local torso=parts.UpperTorso or parts.Torso
            if torso then
                addDiagonalWave(torso,0,false)
                addDiagonalWave(torso,1.6,true)
            end
            if parts.LowerTorso then addDiagonalWave(parts.LowerTorso,.85,false) end
            if parts.Head then addDiagonalWave(parts.Head,.35,false) end
            for _,part in ipairs({parts["Left Arm"] or parts.LeftUpperArm or false,
                parts["Right Arm"] or parts.RightUpperArm or false,
                parts["Left Leg"] or parts.LeftUpperLeg or false,
                parts["Right Leg"] or parts.RightUpperLeg or false}) do
                if part then addDiagonalWave(part,.5,false) end
            end
            if waves==0 then
                for _,part in pairs(parts) do
                    if part.Name~="HumanoidRootPart" then addDiagonalWave(part,.5,false) end
                    if waves>=8 then break end
                end
            end
        end)
        if not ok then
            for _,line in ipairs(record.lines) do line:Destroy() end
            table.clear(record.lines)
        end
        return record
    end
    -- Rounded, triangulated shells with links between adjacent body sections.
    local function buildMeshWireChams(model,color)
        local record={model=model,style=3,lines={},parts={},links={},builtAt=os.clock(),color=color}
        local parts,joints=__aimV9.resolveSkeletonRig(model)
        local vertices,order={},{}
        local function addLine(part,a,b)
            local delta=b-a
            if delta.Magnitude<.005 then return nil end
            local line=Instance.new("LineHandleAdornment")
            record.lines[#record.lines+1]=line
            line.Name="FlurryWireFacet"
            line.Adornee=part
            line.CFrame=CFrame.lookAt(a,b)
            line.Length=delta.Magnitude
            line.Thickness=1.05
            line.Color3=color
            line.AlwaysOnTop=true
            line.ZIndex=1
            line.Parent=playerGui
            return line
        end
        local function addMesh(part)
            if not part or not part:IsA("BasePart") or vertices[part] or part.Transparency>=.95 then return end
            record.parts[part]=part.Size
            local s=part.Size
            local rings={}
            local points={}
            local count=5
            for row=1,3 do
                local ring={}
                local y=(row-2)*s.Y*.49
                local taper=row==2 and 1 or .72
                for col=1,count do
                    local angle=(col-1)*2*math.pi/count+(row==2 and math.pi/count or 0)
                    local p=Vector3.new(math.cos(angle)*s.X*.49*taper,y,math.sin(angle)*s.Z*.49*taper)
                    ring[col]=p;points[#points+1]=p
                end
                rings[row]=ring
            end
            vertices[part]=points
            order[#order+1]=part
            for row=1,3 do
                for col=1,count do
                    local nextCol=col%count+1
                    addLine(part,rings[row][col],rings[row][nextCol])
                    if row<3 then
                        addLine(part,rings[row][col],rings[row+1][col])
                        local diagonal=row==1 and ((col-2)%count+1) or nextCol
                        addLine(part,rings[row][col],rings[row+1][diagonal])
                    end
                end
            end
            for _,row in ipairs({1,3}) do
                for col=3,count-1 do addLine(part,rings[row][1],rings[row][col]) end
            end
        end
        local function link(a,b)
            local av,bv=vertices[a],vertices[b]
            if not av or not bv or a==b then return end
            local bestA,bestB,bestDistance=nil,nil,math.huge
            for _,pa in ipairs(av) do
                local wa=a.CFrame:PointToWorldSpace(pa)
                for _,pb in ipairs(bv) do
                    local distance=(wa-b.CFrame:PointToWorldSpace(pb)).Magnitude
                    if distance<bestDistance then bestDistance=distance;bestA=pa;bestB=pb end
                end
            end
            if not bestA then return end
            local endpoint=a.CFrame:PointToObjectSpace(b.CFrame:PointToWorldSpace(bestB))
            local line=addLine(a,bestA,endpoint)
            if not line then line=addLine(a,bestA,bestA+Vector3.new(0,.01,0)) end
            if line then record.links[#record.links+1]={a=a,b=b,pa=bestA,pb=bestB,line=line} end
        end
        local ok=pcall(function()
            for _,name in ipairs({"Head","Torso","UpperTorso","LowerTorso","Left Arm","Right Arm","Left Leg","Right Leg",
                "LeftUpperArm","LeftLowerArm","LeftHand","RightUpperArm","RightLowerArm","RightHand",
                "LeftUpperLeg","LeftLowerLeg","LeftFoot","RightUpperLeg","RightLowerLeg","RightFoot"}) do addMesh(parts[name]) end
            if #order==0 then
                for _,part in pairs(parts) do
                    if part.Name~="HumanoidRootPart" then addMesh(part) end
                    if #order>=15 then break end
                end
            end
            -- Build a spanning tree: prefer real rig joints, then connect any
            -- remaining section to its nearest already connected section.
            local root=parts.UpperTorso or parts.Torso or parts.LowerTorso
            if not vertices[root] then root=order[1] end
            if not root then return end
            local connected={[root]=true}
            local remaining=#order-1
            while remaining>0 do
                local bestA,bestB=nil,nil
                for _,joint in pairs(joints or {}) do
                    local a,b=joint.Part0,joint.Part1
                    if vertices[a] and vertices[b] and (connected[a] and not connected[b] or connected[b] and not connected[a]) then
                        if connected[b] then a,b=b,a end
                        bestA,bestB=a,b;break
                    end
                end
                if not bestA then
                    local distance=math.huge
                    for a in pairs(connected) do
                        for _,b in ipairs(order) do
                            if not connected[b] then
                                local d=(a.Position-b.Position).Magnitude
                                if d<distance then distance=d;bestA,bestB=a,b end
                            end
                        end
                    end
                end
                if not bestB then break end
                link(bestA,bestB)
                connected[bestB]=true;remaining=remaining-1
            end
        end)
        if not ok then
            for _,line in ipairs(record.lines) do line:Destroy() end
            table.clear(record.lines);table.clear(record.links);table.clear(record.parts)
        end
        return record
    end
    local function updateMeshLinks(record)
        for _,link in ipairs(record.links or {}) do
            local a,b=link.a,link.b
            if a.Parent and b.Parent and link.line.Parent then
                local endpoint=a.CFrame:PointToObjectSpace(b.CFrame:PointToWorldSpace(link.pb))
                local length=(endpoint-link.pa).Magnitude
                if length>.005 then
                    link.line.CFrame=CFrame.lookAt(link.pa,endpoint)
                    link.line.Length=length
                    link.line.Visible=true
                else link.line.Visible=false end
            else link.line.Visible=false end
        end
    end

    local function remove(other)
        local record=records[other]
        if record then
            record.gui:Destroy()
            record.nameGui:Destroy()
            records[other]=nil
        end
    end
    local function create(other,character,head)
        local box=Instance.new("BillboardGui")
        box.Name="FlurryCornerBox_"..other.UserId
        box.Adornee=head
        box.Size=UDim2.new(4,24,6,48)
        box.ClipsDescendants=false
        box.AlwaysOnTop=true
        box.LightInfluence=0
        box.ResetOnSpawn=false
        box.Enabled=false
        local canvas=Instance.new("Frame")
        canvas.Name="CharacterBounds"
        canvas.Position=UDim2.fromOffset(12,24)
        canvas.Size=UDim2.new(1,-24,1,-48)
        canvas.BackgroundTransparency=1
        canvas.BorderSizePixel=0
        canvas.ClipsDescendants=false
        canvas.Parent=box
        local fill=Instance.new("Frame")
        fill.Name="BoxFill"
        fill.Size=UDim2.fromScale(1,1)
        fill.BorderSizePixel=0
        fill.BackgroundTransparency=.72
        fill.Visible=false
        fill.ZIndex=1
        fill.Parent=canvas
        local edges={}
        for _,spec in ipairs({{0,0,true},{0,1,true},{0,0,false},{1,0,false}}) do
            local x,y,horizontal=spec[1],spec[2],spec[3]
            local edge=Instance.new("Frame")
            edge.Name="BoxEdge"
            edge.BorderSizePixel=0
            edge.AnchorPoint=Vector2.new(x,y)
            edge.Position=UDim2.fromScale(x,y)
            edge.Size=horizontal and UDim2.new(1,0,0,2) or UDim2.new(0,2,1,0)
            edge.BackgroundColor3=Color3.new(1,1,1)
            edge.ZIndex=2
            edge.Parent=canvas
            edges[#edges+1]=edge
        end
        local hpTrack=Instance.new("Frame")
        hpTrack.Name="HealthTrack"
        hpTrack.AnchorPoint=Vector2.new(1,0)
        hpTrack.Position=UDim2.fromOffset(-4,0)
        hpTrack.Size=UDim2.new(0,2,1,0)
        hpTrack.ClipsDescendants=true
        hpTrack.BackgroundColor3=Color3.fromRGB(28,28,28)
        hpTrack.BorderSizePixel=0
        hpTrack.Visible=false
        hpTrack.ZIndex=3
        hpTrack.Parent=canvas
        local hpFill=Instance.new("Frame")
        hpFill.Name="HealthFill"
        hpFill.AnchorPoint=Vector2.new(0,1)
        hpFill.Position=UDim2.fromScale(0,1)
        hpFill.Size=UDim2.fromScale(1,1)
        hpFill.BackgroundColor3=Color3.fromRGB(95,205,120)
        hpFill.BorderSizePixel=0
        hpFill.ZIndex=4
        hpFill.Parent=hpTrack
        local nameGui=Instance.new("BillboardGui")
        nameGui.Name="FlurryNameTag_"..other.UserId
        nameGui.Adornee=head
        nameGui.Size=UDim2.fromOffset(240,36)
        nameGui.StudsOffsetWorldSpace=Vector3.new(0,head.Size.Y*.5+4.30,0)
        nameGui.AlwaysOnTop=true
        nameGui.LightInfluence=0
        nameGui.ResetOnSpawn=false
        nameGui.Enabled=false
        local nameLabel=Instance.new("TextLabel")
        nameLabel.Name="PlayerName"
        nameLabel.Size=UDim2.new(1,0,0,18)
        nameLabel.BackgroundTransparency=1
        nameLabel.Font=Enum.Font.Code
        nameLabel.TextSize=12
        nameLabel.TextColor3=Color3.new(1,1,1)
        nameLabel.TextStrokeTransparency=.25
        nameLabel.Text=other.Name
        nameLabel.ZIndex=4
        nameLabel.Parent=nameGui
        local weaponLabel=Instance.new("TextLabel")
        weaponLabel.Name="EquippedItem"
        weaponLabel.Size=UDim2.new(1,0,0,18)
        weaponLabel.Position=UDim2.fromOffset(0,18)
        weaponLabel.BackgroundTransparency=1
        weaponLabel.Font=Enum.Font.Code
        weaponLabel.TextSize=12
        weaponLabel.TextColor3=Color3.new(1,1,1)
        weaponLabel.TextStrokeTransparency=.25
        weaponLabel.TextTruncate=Enum.TextTruncate.AtEnd
        weaponLabel.Visible=false
        weaponLabel.Parent=nameGui
        nameGui.Parent=playerGui
        box.Parent=playerGui
        local record={gui=box,nameGui=nameGui,edges=edges,fill=fill,healthTrack=hpTrack,healthFill=hpFill,nameLabel=nameLabel,weaponLabel=weaponLabel,character=character,head=head,color=nil}
        records[other]=record
        return record
    end
    local function measure(character,head)
        local bottom,top=math.huge,-math.huge
        local minX,maxX,minZ,maxZ=math.huge,-math.huge,math.huge,-math.huge
        for _,part in ipairs(character:GetChildren()) do
            if rigNames[part.Name] and part:IsA("BasePart") then
                local cf,half=part.CFrame,part.Size*.5
                local r,u,l=cf.RightVector,cf.UpVector,cf.LookVector
                local ex=math.abs(r.X)*half.X+math.abs(u.X)*half.Y+math.abs(l.X)*half.Z
                local ey=math.abs(r.Y)*half.X+math.abs(u.Y)*half.Y+math.abs(l.Y)*half.Z
                local ez=math.abs(r.Z)*half.X+math.abs(u.Z)*half.Y+math.abs(l.Z)*half.Z
                local pos=cf.Position
                minX=math.min(minX,pos.X-ex);maxX=math.max(maxX,pos.X+ex)
                bottom=math.min(bottom,pos.Y-ey);top=math.max(top,pos.Y+ey)
                minZ=math.min(minZ,pos.Z-ez);maxZ=math.max(maxZ,pos.Z+ez)
            end
        end
        if bottom==math.huge then return nil end
        local width=math.clamp(math.max(maxX-minX,maxZ-minZ)+.45,1,15)
        local height=math.clamp(top-bottom+.3,1,15)
        local center=Vector3.new((minX+maxX)*.5,(bottom+top)*.5,(minZ+maxZ)*.5)
        return width,height,center-head.Position
    end
    -- Resolve explicit replicated equipment metadata, including nested custom rigs.
    -- Never infer a weapon from an inventory or from an arbitrary model name.
    local equippedKeys={"EquippedWeaponName","CurrentWeaponName","ActiveWeaponName",
        "EquippedWeapon","CurrentWeapon","ActiveWeapon","HeldWeapon","WeaponName",
        "EquippedItemName","CurrentItemName","ActiveItemName","EquippedItem","CurrentItem","ActiveItem","HeldItem"}
    local keySet={}
    local function normalizedKey(value)
        return value:lower():gsub("[^%w]", "")
    end
    for _,key in ipairs(equippedKeys) do keySet[normalizedKey(key)]=true end
    local function cleanItemName(value)
        if type(value)~="string" then return nil end
        value=value:match("^%s*(.-)%s*$") or ""
        local lower=value:lower()
        if #value==0 or #value>80 or tonumber(value) or lower=="none" or lower=="nil" or lower=="null" or lower=="unknown" or lower=="true" or lower=="false" then return nil end
        return value
    end
    local function itemReferenceName(value)
        if not value then return nil end
        for _,key in ipairs({"WeaponName","ItemName","DisplayName"}) do
            local name=cleanItemName(value:GetAttribute(key))
            if name then return name end
            local field=value:FindFirstChild(key)
            if field and field:IsA("StringValue") then
                name=cleanItemName(field.Value)
                if name then return name end
            end
        end
        if value:IsA("StringValue") then return cleanItemName(value.Value) end
        if value:IsA("Tool") or value:IsA("Model") or value:IsA("Folder") then
            return cleanItemName(value.Name)
        end
        return nil
    end
    local function readEquipment(owner)
        for key,value in pairs(owner:GetAttributes()) do
            if keySet[normalizedKey(key)] then
                local name=cleanItemName(value)
                if name then return name end
            end
        end
        for _,field in ipairs(owner:GetChildren()) do
            if keySet[normalizedKey(field.Name)] then
                local name
                if field:IsA("StringValue") then
                    name=cleanItemName(field.Value)
                elseif field:IsA("ObjectValue") then
                    name=itemReferenceName(field.Value)
                end
                if name then return name end
            end
        end
        return nil
    end
    local function equippedItemName(other,character)
        local tool=character:FindFirstChildOfClass("Tool")
        if tool then return cleanItemName(tool.Name) end
        local name=readEquipment(character) or readEquipment(other)
        if name then return name end
        -- Bounded breadth-first traversal; exclude backpacks and inventory containers.
        local queue={{node=character,depth=0},{node=other,depth=0}}
        local visited={[character]=true,[other]=true}
        local cursor=1
        while cursor<=#queue and cursor<=160 do
            local entry=queue[cursor]
            cursor=cursor+1
            if entry.depth<5 then
                for _,node in ipairs(entry.node:GetChildren()) do
                    local key=normalizedKey(node.Name)
                    if not visited[node] and not node:IsA("Backpack") and not node:IsA("PlayerGui")
                        and key~="inventory" and key~="loadout" and key~="backpack" and key~="weapons" and key~="items" then
                        visited[node]=true
                        if node:IsA("Tool") and node:IsDescendantOf(character) then
                            return cleanItemName(node.Name)
                        end
                        if node:IsA("Model") or node:IsA("Folder") or node:IsA("Configuration") then
                            name=readEquipment(node)
                            if name then return name end
                            if #queue<160 then queue[#queue+1]={node=node,depth=entry.depth+1} end
                        end
                    end
                end
            end
        end
        return nil
    end
    local elapsed=0
    local connection=RunService.Heartbeat:Connect(function(dt)
        if not alive then return end
        if not armUnlocked or not (state.BoxESP or state.BoxFill or state.SolidChams or state.NameESP or state.WeaponESP or state.HealthBar) then
            for other in pairs(records) do remove(other) end
            for other in pairs(chamRecords) do removeCham(other) end
            return
        end
        if state.SolidChams and __aimV9.chamsType==3 then
            for _,record in pairs(chamRecords) do
                if record.style==3 then updateMeshLinks(record) end
            end
        end
        elapsed=elapsed+dt
        if elapsed<.10 then return end
        elapsed=0
        local color=__aimV9.customVisualColors.box or palette[math.clamp(__aimV9.smokeAccentIndex or 1,1,#palette)]
        local fillColor=__aimV9.customVisualColors.boxfill or color
        local chamColor=__aimV9.customVisualColors.chams or __aimV9.espColors[colorIndex] or Color3.new(1,1,1)
        -- Keep all eligible, currently loaded models; no nearest-player cutoff.
        local chamTargets={}
        local players=Players:GetPlayers()
        if state.SolidChams then
            for _,other in ipairs(players) do
                if other~=player and isEnemy(other) then
                    local model=resolveChamCharacter(other)
                    if model then chamTargets[other]=model end
                end
            end
        end
        for other,record in pairs(chamRecords) do
            local invalid=chamTargets[other]~=record.model or record.style~=__aimV9.chamsType
            if record.highlight then invalid=invalid or record.highlight.Parent~=record.model end
            if record.style~=1 then
                for part,size in pairs(record.parts) do
                    if not part:IsDescendantOf(record.model) or part.Size~=size then invalid=true;break end
                end
                if #record.lines==0 and os.clock()-record.builtAt>2 then invalid=true end
            end
            if invalid then removeCham(other) end
        end
        for other,model in pairs(chamTargets) do
            local record=chamRecords[other]
            if not record and __aimV9.chamsType==2 then
                record=buildWaveChams(model,chamColor)
                chamRecords[other]=record
            elseif not record and __aimV9.chamsType==3 then
                record=buildMeshWireChams(model,chamColor)
                chamRecords[other]=record
            elseif not record then
                local cham=Instance.new("Highlight")
                cham.Name="FlurrySolidColor"
                cham.Adornee=model
                cham.DepthMode=Enum.HighlightDepthMode.AlwaysOnTop
                cham.OutlineTransparency=1
                cham.FillTransparency=0
                cham.FillColor=chamColor
                cham.Parent=model
                record={model=model,highlight=cham,style=1}
                chamRecords[other]=record
            end
            if record.highlight and record.highlight.FillColor~=chamColor then record.highlight.FillColor=chamColor end
            if record.lines and record.color~=chamColor then
                for _,line in ipairs(record.lines) do line.Color3=chamColor end
                record.color=chamColor
            end
        end
        local seen={}
        if state.BoxESP or state.BoxFill or state.NameESP or state.WeaponESP or state.HealthBar then
            for _,other in ipairs(players) do
                local character=other.Character
                local head=character and character:FindFirstChild("Head")
                local hum=character and character:FindFirstChildOfClass("Humanoid")
                if other~=player and isEnemy(other) and head and head:IsA("BasePart") and hum and hum.Health>0 then
                    local width,height,offset
                    width,height,offset=measure(character,head)
                    if width then
                        seen[other]=true
                        local record=records[other]
                        if record and (record.character~=character or record.head~=head or not record.gui.Parent or not record.nameGui.Parent) then
                            remove(other);record=nil
                        end
                        record=record or create(other,character,head)
                        if width then
                            record.gui.Size=UDim2.new(width,24,height,48)
                            record.gui.StudsOffsetWorldSpace=offset
                        end
                        for _,edge in ipairs(record.edges) do
                            edge.Visible=state.BoxESP
                            if record.color~=color then edge.BackgroundColor3=color end
                        end
                        record.color=color
                        record.fill.Visible=state.BoxFill
                        record.fill.BackgroundColor3=fillColor
                        if state.WeaponESP then
                            local now=os.clock()
                            if not record.nextWeaponRead or now>=record.nextWeaponRead then
                                record.equippedName=equippedItemName(other,character)
                                record.nextWeaponRead=now+.75
                            end
                        else
                            record.nextWeaponRead=nil
                            record.equippedName=nil
                        end
                        local equipped=state.WeaponESP and (record.equippedName or "Unknown") or nil
                        record.nameGui.Enabled=state.NameESP or equipped~=nil
                        record.nameGui.StudsOffsetWorldSpace=Vector3.new(0,head.Size.Y*.5+4.30,0)
                        record.nameLabel.Visible=state.NameESP
                        record.nameLabel.Position=UDim2.fromOffset(0,equipped and 0 or 9)
                        record.nameLabel.TextColor3=__aimV9.customVisualColors.name or Color3.new(1,1,1)
                        record.weaponLabel.Visible=equipped~=nil
                        record.weaponLabel.Position=UDim2.fromOffset(0,state.NameESP and 18 or 9)
                        record.weaponLabel.Text=equipped or ""
                        record.weaponLabel.TextColor3=record.nameLabel.TextColor3
                        record.healthTrack.Visible=state.HealthBar
                        if state.HealthBar then
                            local fraction=hum.MaxHealth>0 and math.clamp(hum.Health/hum.MaxHealth,0,1) or 0
                            if record.healthFraction~=fraction then
                                record.healthFill.Size=UDim2.fromScale(1,fraction)
                                record.healthFill.Visible=fraction>0
                                record.healthFraction=fraction
                            end
                            record.healthFill.BackgroundColor3=__aimV9.customVisualColors.health or Color3.fromRGB(95,205,120)
                        end
                        record.gui.Enabled=state.BoxESP or state.BoxFill or state.HealthBar

                    end
                end
            end
        end
        for other in pairs(records) do if not seen[other] then remove(other) end end
    end)
    __aimV9.espScreenCleanup=function()
        connection:Disconnect()
        for other in pairs(records) do remove(other) end
        for other in pairs(chamRecords) do removeCham(other) end
    end
end

-- Thin top-center player tracers. Reuse a bounded pool of screen-space lines.
-- Independent of bullet tracers; no ring or weapon changes.
do
    local overlay=Instance.new("Frame")
    overlay.Name="FlurryTopESPTracers"
    overlay.Size=UDim2.fromScale(1,1)
    overlay.BackgroundTransparency=1
    overlay.BorderSizePixel=0
    overlay.Active=false
    overlay.ZIndex=22
    overlay.Visible=false
    overlay.Parent=visualProjectionGui

    local pool={}
    local MAX_TRACERS=8
    local elapsed=0
    local cached={}
    local wasEnabled=false
    local function lineAt(i)
        if not pool[i] then
            local line=Instance.new("Frame")
            line.Name="ESPTracer"
            line.BorderSizePixel=0
            line.AnchorPoint=Vector2.new(.5,.5)
            line.BackgroundColor3=Color3.fromRGB(255,255,255)
            line.BackgroundTransparency=.12
            line.ZIndex=22
            line.Active=false
            line.Visible=false
            line.Parent=overlay
            pool[i]=line
        end
        return pool[i]
    end
    local function hideAll()
        overlay.Visible=false
        for _,line in ipairs(pool) do line.Visible=false end
    end
    -- Keep the old render-step binding name so existing unload cleanup works.
    RunService:BindToRenderStep("smoked_gg_FOVPlayerLines",
        Enum.RenderPriority.Last.Value+1,function(dt)
        if not alive then return end
        local cam=workspace.CurrentCamera
        if not (armUnlocked and state.ESPTracers and cam) then
            if wasEnabled then hideAll() end
            wasEnabled=false
            elapsed=0
            table.clear(cached)
            return
        end
        elapsed=elapsed+dt
        local size=overlay.AbsoluteSize
        local origin=Vector2.new(size.X*.5,0)
        if not wasEnabled or elapsed>=.1 then
            elapsed=0
            table.clear(cached)
            for _,other in ipairs(Players:GetPlayers()) do
                if other~=player and isEnemy(other) then
                    local character=other.Character
                    if character and character.Parent then
                        local head=__aimV9.visualAnchor(character)
                        local hum=character:FindFirstChildOfClass("Humanoid")
                        if not head then
                            local parts,_,rigHum=__aimV9.resolveSkeletonRig(character)
                            head=__aimV9.visualAnchor(character,parts)
                            hum=hum or rigHum
                        end
                        if head and (not hum or hum.Health>0) then
                            cached[#cached+1]={head=head,hum=hum,character=character,player=other}
                        end
                    end
                end
            end
        end
        wasEnabled=true
        -- Camera projection runs every rendered frame; character discovery is throttled.
        local center=size*.5
        local candidates={}
        for _,record in ipairs(cached) do
            if record.player.Character==record.character and record.head:IsDescendantOf(record.character) and record.character.Parent and (not record.hum or record.hum.Parent and record.hum.Health>0) then
                local point=__aimV9.projectVisualPoint(cam,record.head.Position,overlay)
                if point then
                    local d=(point-center).Magnitude
                    candidates[#candidates+1]={point=point,distance=d}
                end
            end
        end
        table.sort(candidates,function(a,b) return a.distance<b.distance end)
        local count=math.min(#candidates,MAX_TRACERS)
        for i=1,count do
            local line=lineAt(i)
            local delta=candidates[i].point-origin
            local length=delta.Magnitude
            if length>1 then
                local mid=origin+delta*.5
                line.Position=UDim2.fromOffset(mid.X,mid.Y)
                line.Size=UDim2.fromOffset(length,1)
                line.Rotation=math.deg(math.atan2(delta.Y,delta.X))
                line.Visible=true
            else
                line.Visible=false
            end
        end
        for i=count+1,#pool do pool[i].Visible=false end
        overlay.Visible=true
    end)
end

-- Local flash-effect filter: only recognized, explicitly named visual objects.
do
    local records={}
    local active=false
    local names={flash=true,flashbang=true,flasheffect=true,flashbangui=true,flashbanggui=true,flashoverlay=true,flashscreen=true,flashbangoverlay=true,flashbangscreen=true,blindness=true,blindoverlay=true,flashed=true,flashwhite=true}
    local function apply(item)
        if not active or not item or records[item] then return end
        local name=item.Name:lower():gsub("[^%w]","")
        if not names[name] then return end
        local prop
        if item:IsA("ScreenGui") or item:IsA("PostEffect") then prop="Enabled"
        elseif item:IsA("GuiObject") then prop="Visible" end
        if not prop then return end
        local rec={prop=prop,original=item[prop]}
        records[item]=rec
        item[prop]=false
        rec.conn=item:GetPropertyChangedSignal(prop):Connect(function()
            if active and item.Parent and item[prop] then
                rec.original=true
                item[prop]=false
            end
        end)
    end
    __aimV9.clearFlashFilter=function()
        active=false
        for item,rec in pairs(records) do
            if rec.conn then rec.conn:Disconnect() end
            if item.Parent then pcall(function() item[rec.prop]=rec.original end) end
            records[item]=nil
        end
    end
    connect(playerGui.DescendantAdded,function(item) if active then apply(item) end end)
    connect(__aimV9.Lighting.DescendantAdded,function(item) if active then apply(item) end end)
    connect(RunService.Heartbeat,function()
        if not alive then return end
        if state.NoFlash and not active then
            active=true
            for _,root in ipairs({playerGui,__aimV9.Lighting}) do
                for _,item in ipairs(root:GetDescendants()) do apply(item) end
            end
        elseif not state.NoFlash and active then __aimV9.clearFlashFilter() end
    end)
end

local window
local applyMenuTransparency
__aimV9.baseTransparency=setmetatable({}, {__mode="k"})
applyMenuTransparency=function()
    if not window or not window.Parent then return end
    for _,item in ipairs(window:GetDescendants()) do
        if item:IsA("GuiObject") and (item:IsA("Frame") or item:IsA("TextButton") or item:IsA("ScrollingFrame") or item:IsA("TextBox")) then
            if __aimV9.baseTransparency[item]==nil then __aimV9.baseTransparency[item]=item.BackgroundTransparency end
            local base=__aimV9.baseTransparency[item]
            if base<.9 then
                item.BackgroundTransparency=math.max(base,menuTransparency/100)
            end
        end
    end
end

window = Instance.new("Frame")
window.Name = "Window"
window.Size = UDim2.fromOffset(860, 535)
window.Position = UDim2.new(.5, -430, .5, -267)
window.BackgroundColor3 = Color3.fromRGB(11,15,25)
window.BorderSizePixel = 0
window.Active = true
window.Visible = false -- Never expose the legacy frame during construction.
window.Parent = gui
corner(window, 14)
stroke(window, Color3.fromRGB(43,53,90))

-- Dark/red panel backdrop; users can optionally set a background image in Settings.
__aimV9.bg = Instance.new("ImageLabel")
__aimV9.bg.Name = "AIM_WTF_Backdrop"
__aimV9.bg.Size = UDim2.fromScale(1, 1)
__aimV9.bg.BackgroundColor3 = Color3.fromRGB(11,15,25)
__aimV9.bg.BorderSizePixel = 0
__aimV9.bg.ScaleType = Enum.ScaleType.Crop
__aimV9.bg.Image = "" -- Default to the constellation design, regardless of previously saved images
__aimV9.bg.ImageTransparency = .88
__aimV9.bg.ZIndex = 1
__aimV9.bg.Parent = window
corner(__aimV9.bg, 3)
__aimV9.bgDarken = Instance.new("Frame")
__aimV9.bgDarken.Size = UDim2.fromScale(1, 1)
__aimV9.bgDarken.BackgroundColor3 = Color3.fromRGB(11,15,25)
__aimV9.bgDarken.BackgroundTransparency = 0.2
__aimV9.bgDarken.BorderSizePixel = 0
__aimV9.bgDarken.ZIndex = 2
__aimV9.bgDarken.Parent = __aimV9.bg
corner(__aimV9.bgDarken, 3)
-- v17.2: menu wallpaper/background images are disabled. Keep only the solid panel.
__aimV9.bg.Image = ""
__aimV9.bg.ImageTransparency = 1
__aimV9.bg.Visible = false
__aimV9.bgDarken.Visible = false
__aimV9.LLORONA_IMAGE_ID = ""
__aimV9.menuBackgroundAsset = ""
__aimV9.refreshMenuBackground = function()
    if __aimV9.bg then
        __aimV9.bg.Image = ""
        __aimV9.bg.ImageTransparency = 1
        __aimV9.bg.Visible = false
    end
    if __aimV9.bgDarken then __aimV9.bgDarken.Visible = false end
end
-- Background decorations removed: use a clean flat panel.
-- Main controls remain above the stars.
-- Thin red accent across the top, matching the supplied smoked.gg reference.
__aimV9.accentLine = Instance.new("Frame")
__aimV9.accentLine.Position = UDim2.fromOffset(0, 60)
__aimV9.accentLine.Size = UDim2.new(1, 0, 0, 2)
__aimV9.accentLine.BackgroundColor3 = Color3.fromRGB(229,100,134)
__aimV9.accentLine.BorderSizePixel = 0
__aimV9.accentLine.ZIndex = 5
__aimV9.accentLine.Parent = window

local title = label(window, "smoked.gg", UDim2.fromOffset(255,40), UDim2.fromOffset(22,6), 27, Color3.fromRGB(235, 244, 255), true)
title.ZIndex = 8
__aimV9.version = label(window, "NAVY / PINK  •  UNIVERSAL + MM2", UDim2.fromOffset(325,18), UDim2.fromOffset(23,39), 10, Color3.fromRGB(165, 165, 165))
__aimV9.version.ZIndex = 8
-- Monochrome identity chip: Star-inspired categories, a distinct smoked.gg theme.
__aimV9.monoChip = Instance.new("TextLabel")
__aimV9.monoChip.Name = "MonoIdentity"
__aimV9.monoChip.Size = UDim2.fromOffset(142,25)
__aimV9.monoChip.Position = UDim2.fromOffset(302,18)
__aimV9.monoChip.BackgroundColor3 = Color3.fromRGB(21,29,51)
__aimV9.monoChip.BorderSizePixel = 0
__aimV9.monoChip.Text = "✦  CONSTELLATION"
__aimV9.monoChip.TextColor3 = Color3.fromRGB(229,100,134)
__aimV9.monoChip.TextSize = 11
__aimV9.monoChip.Font = Enum.Font.GothamBold
__aimV9.monoChip.ZIndex = 8
__aimV9.monoChip.Parent = window
corner(__aimV9.monoChip,7)
local close = button(window, "×", UDim2.fromOffset(32,32), UDim2.new(1,-46,0,14))
close.BackgroundColor3 = Color3.fromRGB(21,29,51)
close.TextColor3 = Color3.fromRGB(245,245,245)
close.TextSize = 25
close.ZIndex = 8

__aimV9.topDivider = Instance.new("Frame")
__aimV9.topDivider.Size = UDim2.new(1,-32,0,1)
__aimV9.topDivider.Position = UDim2.fromOffset(16,61)
__aimV9.topDivider.BackgroundColor3 = Color3.fromRGB(43,53,90)
__aimV9.topDivider.BorderSizePixel = 0
__aimV9.topDivider.ZIndex = 3
__aimV9.topDivider.Parent = window

main = Instance.new("Frame")
main.Size = UDim2.new(1,0,1,-82)
main.Position = UDim2.fromOffset(0,62)
main.BackgroundTransparency = 1
main.Visible = false
main.ZIndex = 5
main.Parent = window

local sidebar = Instance.new("Frame")
sidebar.Size = UDim2.new(0,230,1,0)
sidebar.BackgroundColor3 = Color3.fromRGB(17,24,43)
sidebar.BackgroundTransparency = 0.03
sidebar.BorderSizePixel = 0
sidebar.ZIndex = 5
sidebar.Parent = main
-- The new Performance tab adds a sidebar entry; scrolling prevents overlap.
local tabScroller=Instance.new("ScrollingFrame")
tabScroller.Name="TabScroller"
tabScroller.Size=UDim2.new(1,0,1,-140)
tabScroller.Position=UDim2.fromOffset(0,35)
tabScroller.BackgroundTransparency=1
tabScroller.BorderSizePixel=0
tabScroller.ScrollBarThickness=3
tabScroller.ScrollingDirection=Enum.ScrollingDirection.Y
tabScroller.CanvasSize=UDim2.fromOffset(0,36*14+20)
tabScroller.ZIndex=6
tabScroller.Parent=sidebar
__aimV9.sideDivider = Instance.new("Frame")
__aimV9.sideDivider.Size = UDim2.new(0,1,1,0)
__aimV9.sideDivider.Position = UDim2.fromOffset(230,0)
__aimV9.sideDivider.BackgroundColor3 = Color3.fromRGB(43,53,90)
__aimV9.sideDivider.BorderSizePixel = 0
__aimV9.sideDivider.ZIndex = 4
__aimV9.sideDivider.Parent = main
__aimV9.footer = label(window, "smoked.gg  •  RIGHT SHIFT: MENU  •  UNIVERSAL / MM2", UDim2.new(1,0,0,18), UDim2.new(0,0,1,-18), 10, Color3.fromRGB(154,169,200), true)
__aimV9.footer.TextXAlignment = Enum.TextXAlignment.Center
__aimV9.footer.ZIndex = 6
-- MM2 MODE / OBSERVED ROLES ONLY (no remote inventory inspection or guessing)
-- Character and equipped Tools replicate; another player's unequipped Backpack
-- usually does not. A seen role expires after 20 seconds unless seen again.
__aimV9.MM2.enabled = function()
    return alive and armUnlocked and __aimV9.selectedGame == "MM2"
        and game.PlaceId == __aimV9.MM2.placeId
end
__aimV9.MM2.getRole = function(other)
    if not other or other.Parent ~= Players then return "Unknown" end
    local char=other.Character
    local record=__aimV9.MM2.roleRecords[other]
    if record and record.char ~= char then record=nil __aimV9.MM2.roleRecords[other]=nil end
    local function scan(container)
        if not container then return nil end
        for _,item in ipairs(container:GetChildren()) do
            if item:IsA("Tool") then
                local name=item.Name:lower()
                if name == "knife" then return "Murderer" end
                if name == "gun" then return "Sheriff / Hero" end
            end
        end
        return nil
    end
    local role=scan(char)
    -- Local player's Backpack is available, unlike other players' Backpacks.
    if not role and other == player then role=scan(other:FindFirstChildOfClass("Backpack")) end
    if role then
        __aimV9.MM2.roleRecords[other]={char=char, role=role, seen=os.clock()}
        return role
    end
    if record and os.clock()-record.seen<20 then return record.role end
    return "Unknown"
end
__aimV9.MM2.restoreParts = function(record)
    if not record or not record.parts then return end
    for _,entry in ipairs(record.parts) do
        __aimV9.removeWireframe(entry)
        local part, old=entry.part,entry.old
        if part and part.Parent then
            pcall(function()
                part.Material=old.material
                part.Color=old.color
                part.Transparency=old.transparency
                part.Reflectance=old.reflectance
                if old.variant~=nil then part.MaterialVariant=old.variant end
                if old.texture~=nil then part.TextureID=old.texture end
            end)
            for _,mesh in ipairs(entry.meshes or {}) do
                if mesh.part and mesh.part.Parent then
                    pcall(function() mesh.part.TextureId=mesh.value end)
                end
            end
        end
    end
    for _,garment in ipairs(record.garments or {}) do
        if garment.instance and garment.instance.Parent then
            pcall(function() garment.instance[garment.property]=garment.value end)
        end
    end
    for _,surf in ipairs(record.surfaces or {}) do
        if surf.instance and surf.parent and surf.parent.Parent then
            pcall(function() surf.instance.Parent=surf.parent end)
        end
    end
    record.garments=nil
    record.surfaces=nil
    record.parts=nil
end
__aimV9.MM2.clearVisual = function(other)
    local rec=__aimV9.MM2.visuals[other]
    if not rec then return end
    __aimV9.MM2.restoreParts(rec)
    if rec.highlight then rec.highlight:Destroy() end
    if rec.tag then rec.tag:Destroy() end
    __aimV9.MM2.visuals[other]=nil
end
__aimV9.MM2.clearAll = function()
    for other in pairs(__aimV9.MM2.visuals) do __aimV9.MM2.clearVisual(other) end
    __aimV9.MM2.target=nil
end
__aimV9.MM2.update = function()
    if not __aimV9.MM2.enabled() then
        if next(__aimV9.MM2.visuals) then __aimV9.MM2.clearAll() end
        return
    end
    for _,other in ipairs(Players:GetPlayers()) do
        if other~=player then
            local char=other.Character
            local hum=char and char:FindFirstChildOfClass("Humanoid")
            local aliveChar=hum and hum.Health>0
            local role=aliveChar and __aimV9.MM2.getRole(other) or "Unknown"
            local murderer=role=="Murderer"
            local sheriff=role=="Sheriff / Hero"
            local esp=(murderer and state.MM2MurdererESP) or (sheriff and state.MM2SheriffESP)
            local material=(murderer and state.MM2MurdererChams) or (sheriff and state.MM2SheriffChams)
            local color=murderer and Color3.fromRGB(255,65,85) or Color3.fromRGB(70,170,255)
            local record=__aimV9.MM2.visuals[other]
            if (not esp and not material) or not char then
                if record then __aimV9.MM2.clearVisual(other) end
            else
                if record and (record.char~=char or record.role~=role) then
                    __aimV9.MM2.clearVisual(other)
                    record=nil
                end
                if not record then
                    record={char=char,role=role}
                    __aimV9.MM2.visuals[other]=record
                    local h=Instance.new("Highlight")
                    h.Name="AIMWTF_MM2RoleHighlight"
                    h.Adornee=char
                    h.DepthMode=Enum.HighlightDepthMode.AlwaysOnTop
                    h.Parent=char
                    record.highlight=h
                    local head=char:FindFirstChild("Head") or char:FindFirstChild("HumanoidRootPart")
                    if head then
                        local bill=Instance.new("BillboardGui")
                        bill.Name="AIMWTF_MM2RoleLabel"
                        bill.Size=UDim2.fromOffset(180,30)
                        bill.StudsOffsetWorldSpace=Vector3.new(0,2.7,0)
                        bill.AlwaysOnTop=true
                        bill.Adornee=head
                        bill.Parent=char
                        local txt=Instance.new("TextLabel")
                        txt.Size=UDim2.fromScale(1,1)
                        txt.BackgroundTransparency=1
                        txt.TextStrokeTransparency=.4
                        txt.Font=Enum.Font.GothamBold
                        txt.TextSize=13
                        txt.TextColor3=color
                        txt.Text=role:upper().." | "..other.DisplayName
                        txt.Parent=bill
                        record.tag=bill
                    end
                end
                record.highlight.FillColor=color
                record.highlight.OutlineColor=color
                record.highlight.FillTransparency=material
                    and math.clamp(math.max(.36,__aimV9.chamTransparencyPercent / 100), .36, .85) or 1
                record.highlight.OutlineTransparency=(esp or material) and 0 or 1
                if record.tag then record.tag.Enabled=esp end
                -- Role chams are Highlight-only: never alter Roblox avatar textures,
                -- clothing, body materials, or character rig parts.
                if record.parts then __aimV9.MM2.restoreParts(record) end
            end
        end
    end
    for other in pairs(__aimV9.MM2.visuals) do
        if other.Parent~=Players then __aimV9.MM2.clearVisual(other) end
    end
end
__aimV9.MM2.desiredRole = function()
    if __aimV9.MM2.aimRoleIndex==2 then return "Murderer" end
    if __aimV9.MM2.aimRoleIndex==3 then return "Sheriff / Hero" end
    return __aimV9.MM2.getRole(player)=="Murderer" and "Sheriff / Hero" or "Murderer"
end
__aimV9.MM2.aimFrame = function(dt)
    if not __aimV9.MM2.enabled() or not state.MM2Aim or window.Visible
        or (__aimV9.MOBILE.menu and __aimV9.MOBILE.menu.Visible)
        or UIS:GetFocusedTextBox() then
        __aimV9.MM2.target=nil
        return
    end
    local rightClick=UIS.MouseEnabled and UIS:IsMouseButtonPressed(Enum.UserInputType.MouseButton2)
    if not rightClick and not __aimV9.MOBILE.aiming then return end
    local cam=workspace.CurrentCamera
    if not cam then return end
    local desiredRole=__aimV9.MM2.desiredRole()
    local target=__aimV9.MM2.target
    if not target or not target.Parent or os.clock()-__aimV9.MM2.lastAimScan>.08 then
        __aimV9.MM2.lastAimScan=os.clock()
        target=nil
        local center=cam.ViewportSize*.5
        local closest=__aimV9.MM2.aimFOV
        for _,other in ipairs(Players:GetPlayers()) do
            if other~=player and __aimV9.MM2.getRole(other)==desiredRole then
                local char=other.Character
                local hum=char and char:FindFirstChildOfClass("Humanoid")
                local head=char and (char:FindFirstChild("Head") or char:FindFirstChild("HumanoidRootPart"))
                if head and hum and hum.Health>0 then
                    local projection,inView=cam:WorldToViewportPoint(head.Position)
                    local d=(Vector2.new(projection.X,projection.Y)-center).Magnitude
                    if inView and projection.Z>0 and d<closest then
                        local visible=true
                        if state.MM2VisibleOnly then
                            local params=RaycastParams.new()
                            params.FilterType=Enum.RaycastFilterType.Exclude
                            params.FilterDescendantsInstances=player.Character and {player.Character} or {}
                            local hit=workspace:Raycast(cam.CFrame.Position,head.Position-cam.CFrame.Position,params)
                            visible=(not hit) or hit.Instance:IsDescendantOf(char)
                        end
                        if visible then closest=d target=head end
                    end
                end
            end
        end
        __aimV9.MM2.target=target
    end
    if target and target.Parent then
        local speed=2+(100-__aimV9.MM2.aimSmoothness)*.22
        local alpha=1-math.exp(-speed*math.min(dt,.1))
        cam.CFrame=cam.CFrame:Lerp(CFrame.lookAt(cam.CFrame.Position,target.Position),alpha)
    end
end
connect(RunService.Heartbeat,function()
    if not alive or not armUnlocked then return end
    if os.clock()-__aimV9.MM2.lastVisualScan>=.2 then
        __aimV9.MM2.lastVisualScan=os.clock()
        __aimV9.MM2.update()
    end
end)
connect(RunService.RenderStepped,function(dt)
    if alive and armUnlocked then __aimV9.MM2.aimFrame(dt) end
end)

-- DANCE (client plays through the character's server-created Animator).
-- Roblox decides which assets can load and whether they replicate to other clients.
-- No per-frame loop; Action priority is chosen to avoid stopping when walking.
__aimV9.dance = {track=nil, name="None", lastError="Select a dance"}
__aimV9.dance.defaults = {
    ["Dance 1"]="507771019",
    ["Dance 2"]="507776043",
    ["Dance 3"]="507777268",
}
__aimV9.dance.stop=function()
    if __aimV9.dance.track then
        pcall(function() __aimV9.dance.track:Stop(0.17) end)
        __aimV9.dance.track=nil
    end
    __aimV9.dance.name="None"
end
__aimV9.dance.play=function(name)
    __aimV9.dance.stop()
    local id = name=="Take The L" and __aimV9.danceAssetId or __aimV9.dance.defaults[name]
    if type(id)~="string" or not id:match("^%d+$") then
        __aimV9.dance.lastError="Take The L requires an animation ID you can use."
        return false,__aimV9.dance.lastError
    end
    local char=player.Character
    local hum=char and char:FindFirstChildOfClass("Humanoid")
    local animator=hum and hum:FindFirstChildOfClass("Animator")
    if not animator then
        __aimV9.dance.lastError="Server-created Animator not available."
        return false,__aimV9.dance.lastError
    end
    local anim=Instance.new("Animation")
    anim.AnimationId="rbxassetid://"..id
    local success,track=pcall(function() return animator:LoadAnimation(anim) end)
    anim:Destroy()
    if not success or not track then
        __aimV9.dance.lastError="Animation couldn't load (check asset permissions / rig)."
        return false,__aimV9.dance.lastError
    end
    track.Priority=Enum.AnimationPriority.Action
    track.Looped=true
    track:Play(0.2,1,__aimV9.danceSpeedPercent/100)
    __aimV9.dance.track=track
    __aimV9.dance.name=name
    __aimV9.dance.lastError="Playing: "..name..". Moving stays enabled."
    return true,__aimV9.dance.lastError
end
connect(player.CharacterAdded,function()
    __aimV9.dance.stop()
end)

-- PERFORMANCE TAB / UNIVERSAL + MM2 --------------------------------------
-- These are visual-only changes. Preserve the original client-side appearance
-- so LOW TEXTURE can be undone and the game doesn't need to be restarted.
local perf=__aimV9.perf
local function perfSetter()
    local setter=nil
    if type(setfpscap)=="function" then setter=setfpscap end
    if not setter then
        pcall(function()
            if type(getgenv)=="function" then
                local env=getgenv()
                if type(env)=="table" and type(env.setfpscap)=="function" then
                    setter=env.setfpscap
                end
            end
        end)
    end
    return setter
end

local function perfApplyProperty(inst, prop, value)
    if not inst then return end
    local records=perf.originals[inst]
    if not records then records={} perf.originals[inst]=records end
    if records[prop]~=nil then return end
    pcall(function()
        local original=inst[prop]
        if original~=value then
            inst[prop]=value
            records[prop]=original
        end
    end)
end

local function perfIsCharacterOrTool(obj)
    local current=obj
    for _=1,9 do
        if not current or current==workspace then return false end
        if current:IsA("Tool") or current==workspace.CurrentCamera then return true end
        if current:IsA("Model") and current:FindFirstChildOfClass("Humanoid") then return true end
        current=current.Parent
    end
    return false
end

local function perfDowngrade(obj)
    if not obj or not obj.Parent or perf.originals[obj] or perfIsCharacterOrTool(obj) then return end
    if obj:IsA("BasePart") then
        perfApplyProperty(obj,"Material",Enum.Material.SmoothPlastic)
        perfApplyProperty(obj,"Reflectance",0)
        perfApplyProperty(obj,"CastShadow",false)
        -- MeshPart texture resolution can dominate the visual appearance.
        if obj:IsA("MeshPart") then
            perfApplyProperty(obj,"TextureID","")
        end
        if obj:IsA("UnionOperation") then
            perfApplyProperty(obj,"UsePartColor",true)
        end
    elseif obj:IsA("Terrain") then
        perfApplyProperty(obj,"WaterWaveSize",0)
        perfApplyProperty(obj,"WaterWaveSpeed",0)
        perfApplyProperty(obj,"WaterReflectance",0)
        perfApplyProperty(obj,"WaterTransparency",1)
    elseif obj:IsA("SurfaceAppearance") then
        for _,texture in ipairs({"ColorMap","MetalnessMap","NormalMap","RoughnessMap"}) do
            perfApplyProperty(obj,texture,"")
        end
    elseif obj:IsA("Decal") or obj:IsA("Texture") then
        perfApplyProperty(obj,"Transparency",1)
    elseif obj:IsA("SpecialMesh") then
        perfApplyProperty(obj,"TextureId","")
    elseif obj:IsA("ParticleEmitter") or obj:IsA("Beam") or obj:IsA("Trail")
        or obj:IsA("Fire") or obj:IsA("Smoke") or obj:IsA("Sparkles")
        or obj:IsA("PointLight") or obj:IsA("SpotLight") or obj:IsA("SurfaceLight")
        or obj:IsA("PostEffect") then
        perfApplyProperty(obj,"Enabled",false)
    elseif obj:IsA("Atmosphere") then
        perfApplyProperty(obj,"Density",0)
        perfApplyProperty(obj,"Haze",0)
        perfApplyProperty(obj,"Glare",0)
    elseif obj:IsA("Clouds") then
        perfApplyProperty(obj,"Cover",0)
    end
end

function perf.setLow(enabled,skipSave)
    perf.initialLowTexture=false -- Initial saved preference has been applied.
    enabled=enabled==true
    if perf.lowTexture==enabled then perf.updateUI() return end
    perf.lowTexture=enabled
    perf.token+=1
    local token=perf.token
    if not enabled then
        if perf.effectsConnection then perf.effectsConnection:Disconnect() perf.effectsConnection=nil end
        local restored=0
        for obj,old in pairs(perf.originals) do
            if obj and obj.Parent then
                for property,value in pairs(old) do
                    pcall(function() obj[property]=value end)
                end
                restored+=1
            end
            perf.originals[obj]=nil
        end
        perf.graphicsStatus="Graphics restored on "..restored.." objects."
        perf.updateUI()
        if not skipSave then queueSaveSettings() end
        return
    end
    perf.graphicsStatus="Applying potato graphics in small batches..."
    perfApplyProperty(__aimV9.Lighting,"GlobalShadows",false)
    perfApplyProperty(__aimV9.Lighting,"EnvironmentDiffuseScale",0)
    perfApplyProperty(__aimV9.Lighting,"EnvironmentSpecularScale",0)
    for _,obj in ipairs(__aimV9.Lighting:GetDescendants()) do perfDowngrade(obj) end
    perfDowngrade(workspace.Terrain)
    perf.effectsConnection=connect(workspace.DescendantAdded,function(obj)
        if perf.lowTexture and alive then
            task.defer(function()
                if perf.lowTexture and alive and perf.token==token then perfDowngrade(obj) end
            end)
        end
    end)
    task.spawn(function()
        local objects=workspace:GetDescendants()
        local changed=0
        for index,obj in ipairs(objects) do
            if not alive or not perf.lowTexture or perf.token~=token then return end
            perfDowngrade(obj)
            changed+=1
            if index%125==0 then task.wait() end -- avoid one-frame freezes
        end
        if alive and perf.lowTexture and perf.token==token then
            perf.graphicsStatus="LOW TEXTURE active. Scanned "..changed.." world objects."
            perf.updateUI()
        end
    end)
    perf.updateUI()
    if not skipSave then queueSaveSettings() end
end

function perf.setCap(target)
    target=math.floor(tonumber(target) or 0)
    if target~=0 then target=math.clamp(target,60,500) end
    perf.fpsTarget=target
    local setter=perfSetter()
    if target==0 then
        if setter and perf.capChanged and perf.prevCap then
            local ok=pcall(setter,perf.prevCap)
            perf.fpsStatus=ok and "Previous FPS cap restored." or "Couldn't restore previous FPS cap."
        else
            perf.fpsStatus="Use Roblox Settings > Maximum Frame Rate to change the official cap."
        end
        perf.capChanged=false
        perf.prevCap=nil
    elseif not setter then
        perf.fpsStatus="No FPS cap function in this runtime. Roblox's official max is 240 FPS."
    else
        local ok,previous=pcall(setter,target)
        if ok then
            if not perf.capChanged and type(previous)=="number" and previous>0 then
                perf.prevCap=previous
            end
            perf.capChanged=true
            perf.fpsStatus="Requested "..target.." FPS cap. Actual FPS may remain lower or limited."
        else
            perf.fpsStatus="FPS cap request was rejected by this runtime."
        end
    end
    perf.updateUI()
    queueSaveSettings()
end

function perf.restoreCap()
    local setter=perfSetter()
    if perf.capChanged and perf.prevCap and setter then
        pcall(setter,perf.prevCap)
    end
    perf.capChanged=false
end

local fpsAccumulator, fpsFrames=0,0
connect(RunService.RenderStepped,function(dt)
    if not alive then return end
    fpsFrames+=1
    fpsAccumulator+=dt
    if fpsAccumulator>=1 then
        perf.fps=math.floor(fpsFrames/math.max(fpsAccumulator,.001)+.5)
        fpsAccumulator=0 fpsFrames=0
        if __aimV9.pages and __aimV9.pages.Performance
            and __aimV9.pages.Performance.Visible then
            perf.updateUI()
        end
    end
end)
-- -------------------------------------------------------------------------


-- World ambience is local and is independent of LOW TEXTURE.
local ambience=__aimV9.ambience
local ambiancePresets={
    [2]={Ambient=Color3.fromRGB(37,41,77), OutdoorAmbient=Color3.fromRGB(32,36,70),
        FogColor=Color3.fromRGB(24,27,56), FogStart=20, FogEnd=430,
        ClockTime=0, Brightness=1.15, ExposureCompensation=-.22},
    [3]={Ambient=Color3.fromRGB(112,44,173), OutdoorAmbient=Color3.fromRGB(107,62,166),
        FogColor=Color3.fromRGB(57,20,91), FogStart=30, FogEnd=600,
        ClockTime=19, Brightness=2, ExposureCompensation=.12,
        ColorShift_Top=Color3.fromRGB(116,41,190)},
    [4]={Ambient=Color3.fromRGB(45,109,184), OutdoorAmbient=Color3.fromRGB(57,130,207),
        FogColor=Color3.fromRGB(57,104,156), FogStart=50, FogEnd=770,
        ClockTime=6.5, Brightness=2, ExposureCompensation=.08},
    [5]={Ambient=Color3.fromRGB(184,106,68), OutdoorAmbient=Color3.fromRGB(214,136,76),
        FogColor=Color3.fromRGB(218,146,111), FogStart=95, FogEnd=900,
        ClockTime=17.7, Brightness=2.4, ExposureCompensation=.07},
    [6]={Ambient=Color3.fromRGB(127,138,153), OutdoorAmbient=Color3.fromRGB(150,163,171),
        FogColor=Color3.fromRGB(151,168,182), FogStart=15, FogEnd=165,
        ClockTime=9, Brightness=1.55, ExposureCompensation=-.05},
}
function ambience.apply(index,skipSave)
    index=math.clamp(math.floor(tonumber(index) or 1),1,#ambience.presets)
    ambience.index=index
    -- First restore ALL lighting properties managed by ambience (avoids a
    -- purple color-shift accidentally carrying over into another preset).
    for prop,value in pairs(ambience.original) do pcall(function() __aimV9.Lighting[prop]=value end) end
    if index>1 then
        local selected=ambiancePresets[index]
        if index==7 then
            local tint=Color3.fromRGB(ambience.customR,ambience.customG,ambience.customB)
            selected={Ambient=tint,OutdoorAmbient=tint,
                FogColor=tint, FogStart=45, FogEnd=750,
                ClockTime=14,Brightness=1.9,ExposureCompensation=.05}
        end
        for prop,value in pairs(selected or {}) do
            pcall(function() __aimV9.Lighting[prop]=value end)
        end
    else
        -- Respect a separately selected clock override.
        if __aimV9.clockTimeOverride~=nil then applyClientTime() end
    end
    ambience.refresh()
    if not skipSave then queueSaveSettings() end
end

__aimV9.trail={attachments={},effects={},coils={},root=nil,style=nil,refreshAt=0}
local function clearPlayerTrail()
    for _,effect in ipairs(__aimV9.trail.effects) do
        if effect then pcall(function() effect:Destroy() end) end
    end
    if __aimV9.trail.effect then pcall(function() __aimV9.trail.effect:Destroy() end) end
    for _,obj in ipairs(__aimV9.trail.attachments) do
        if obj then pcall(function() obj:Destroy() end) end
    end
    table.clear(__aimV9.trail.effects)
    table.clear(__aimV9.trail.attachments)
    table.clear(__aimV9.trail.coils)
    __aimV9.trail.effect=nil
    __aimV9.trail.root=nil
    __aimV9.trail.style=nil
end
local function makePlayerTrailPair(root, name, colorA, colorB, width, lifetime, animated, radius, centerY, amplitude, phase, speed)
    local a0=Instance.new("Attachment")
    a0.Name="smoked_gg_"..name.."_A"
    a0.Parent=root
    local a1=Instance.new("Attachment")
    a1.Name="smoked_gg_"..name.."_B"
    a1.Parent=root
    table.insert(__aimV9.trail.attachments,a0)
    table.insert(__aimV9.trail.attachments,a1)

    local effect=Instance.new("Trail")
    effect.Name="smoked_gg_"..name
    effect.Attachment0=a0
    effect.Attachment1=a1
    effect.Lifetime=lifetime
    effect.MinLength=.035
    effect.MaxLength=24
    effect.LightEmission=1
    effect.FaceCamera=true
    effect.Color=ColorSequence.new(colorA,colorB)
    effect.Transparency=NumberSequence.new({
        NumberSequenceKeypoint.new(0,.04),
        NumberSequenceKeypoint.new(.65,.22),
        NumberSequenceKeypoint.new(1,1)
    })
    effect.WidthScale=NumberSequence.new({
        NumberSequenceKeypoint.new(0,width),
        NumberSequenceKeypoint.new(.55,width*.72),
        NumberSequenceKeypoint.new(1,0)
    })
    effect.Parent=root
    table.insert(__aimV9.trail.effects,effect)
    if not __aimV9.trail.effect then __aimV9.trail.effect=effect end

    if animated then
        table.insert(__aimV9.trail.coils,{
            a0=a0,a1=a1,radius=radius,centerY=centerY,amplitude=amplitude,
            phase=phase,speed=speed,
        })
    else
        a0.Position=Vector3.new(-.58,-2.4,.12)
        a1.Position=Vector3.new(.58,-2.4,.12)
    end
    return effect
end
local function refreshPlayerTrail()
    if not alive or not armUnlocked or not state.PlayerTrail then clearPlayerTrail() return end
    local char=player.Character
    local root=char and char:FindFirstChild("HumanoidRootPart")
    if not root then return end
    local style=__aimV9.playerTrailStyleIndex or 1
    if __aimV9.trail.root==root and __aimV9.trail.style==style and #__aimV9.trail.effects>0 then return end
    clearPlayerTrail()
    __aimV9.trail.root=root
    __aimV9.trail.style=style

    if style==2 then -- VIOLET STREAM: one wide, smooth ribbon behind the feet.
        makePlayerTrailPair(root,"VioletStream",Color3.fromRGB(132,48,235),Color3.fromRGB(218,155,255),.95,1.05,false)
    elseif style==3 then -- DOUBLE HELIX: two offset spiral strands around the lower body.
        makePlayerTrailPair(root,"HelixA",Color3.fromRGB(118,35,220),Color3.fromRGB(213,135,255),.56,1.2,true,.78,-1.15,1.0,0,7.5)
        makePlayerTrailPair(root,"HelixB",Color3.fromRGB(198,104,255),Color3.fromRGB(235,196,255),.34,1.05,true,.78,-1.15,1.0,math.pi,7.5)
    else -- PURPLE COIL: two bright, wavy purple strands that wrap around the avatar's path.
        makePlayerTrailPair(root,"PurpleCoilA",Color3.fromRGB(112,25,220),Color3.fromRGB(197,105,255),.52,1.15,true,.64,-1.1,.92,0,9.5)
        makePlayerTrailPair(root,"PurpleCoilB",Color3.fromRGB(190,82,255),Color3.fromRGB(235,190,255),.28,.95,true,.64,-1.1,.92,math.pi*.78,9.5)
    end
end
__aimV9.refreshPlayerTrail=refreshPlayerTrail
__aimV9.clearPlayerTrail=clearPlayerTrail

-- Shield demo removed in v13.4.
local function clearGodModeDemo() end
local function refreshGodModeDemo() end
__aimV9.clearGodModeDemo=clearGodModeDemo
__aimV9.refreshGodModeDemo=refreshGodModeDemo
connect(player.CharacterAdded,function()
    task.defer(function()
        if alive and armUnlocked and state.PlayerTrail then refreshPlayerTrail() end
    end)
end)
connect(RunService.Heartbeat,function()
    if not alive or not armUnlocked then return end
    if state.PlayerTrail then
        refreshPlayerTrail()
        local hum=player.Character and player.Character:FindFirstChildOfClass("Humanoid")
        local moving=hum and hum.MoveDirection.Magnitude>.075 or false
        local clock=os.clock()
        for _,coil in ipairs(__aimV9.trail.coils) do
            local angle=clock*coil.speed+coil.phase
            local opposite=angle+math.pi
            coil.a0.Position=Vector3.new(coil.radius*math.cos(angle),coil.centerY+coil.amplitude*math.sin(angle),coil.radius*math.sin(angle))
            coil.a1.Position=Vector3.new(coil.radius*math.cos(opposite),coil.centerY+coil.amplitude*math.sin(opposite),coil.radius*math.sin(opposite))
        end
        for _,trail in ipairs(__aimV9.trail.effects) do
            if trail and trail.Parent then trail.Enabled=moving end
        end
    end
end)

do
local navigationTitle=label(sidebar,"  smoked.gg  /  NAVIGATION",UDim2.new(1,-18,0,24),UDim2.fromOffset(11,7),10,Color3.fromRGB(220,220,220),true)
navigationTitle.ZIndex=6
end
__aimV9.tabs = {"MM2", "ESP", "3D Anatomy", "Movement", "Performance", "Ambience", "World", "Dance", "Aim", "Camera", "Cosmetics", "Configs", "Settings", "Updates"}
__aimV9.tabButtons = {}
__aimV9.pages = {}
for idx,name in ipairs(__aimV9.tabs) do
    local tb = button(tabScroller, "  " .. name, UDim2.fromOffset(205,31), UDim2.fromOffset(13,10+(idx-1)*36))
    tb.TextXAlignment = Enum.TextXAlignment.Left
    tb.BackgroundColor3=Color3.fromRGB(21,29,51)
    tb.TextColor3=Color3.fromRGB(154,169,200)
    local tabBorder=Instance.new("UIStroke")
    tabBorder.Color=Color3.fromRGB(43,53,90)
    tabBorder.Transparency=.30
    tabBorder.Thickness=1
    tabBorder.Parent=tb
    tb.ZIndex = 5
    __aimV9.tabButtons[name] = tb
    local page = Instance.new("Frame")
    page.Name = name
    page.Size = UDim2.new(1,-260,1,-24)
    page.Position = UDim2.fromOffset(248,13)
    page.BackgroundTransparency = 1
    page.Visible = false
    page.ZIndex = 3
    page.Parent = main
    __aimV9.pages[name] = page
end
-- The player profile appears in the bottom-left corner of the sidebar.
-- It displays only the current local player's public Roblox identity.
do
local profileCard=Instance.new("Frame")
profileCard.Name="AccountProfileCard"
profileCard.Size=UDim2.new(1,-16,0,92)
profileCard.Position=UDim2.new(0,8,1,-101)
profileCard.BackgroundColor3=Color3.fromRGB(21,29,51)
profileCard.BorderSizePixel=0
profileCard.ZIndex=7
profileCard.Parent=sidebar
corner(profileCard,10)
stroke(profileCard,Color3.fromRGB(43,53,90))
local profileAvatar=Instance.new("ImageLabel")
profileAvatar.Name="RobloxAvatar"
profileAvatar.Size=UDim2.fromOffset(44,44)
profileAvatar.Position=UDim2.fromOffset(9,10)
profileAvatar.BackgroundColor3=Color3.fromRGB(43,53,90)
profileAvatar.BorderSizePixel=0
profileAvatar.Image=""
profileAvatar.ZIndex=9
profileAvatar.Parent=profileCard
corner(profileAvatar,11)
__aimV9.profileName=label(profileCard,player.DisplayName,UDim2.new(1,-69,0,19),UDim2.fromOffset(62,9),13,Color3.fromRGB(244,248,255),true)
__aimV9.profileName.TextTruncate=Enum.TextTruncate.AtEnd
__aimV9.profileName.ZIndex=9
__aimV9.userLabel=label(profileCard,"@"..player.Name,UDim2.new(1,-69,0,17),UDim2.fromOffset(62,28),11,Color3.fromRGB(154,169,200))
__aimV9.userLabel.TextTruncate=Enum.TextTruncate.AtEnd
__aimV9.userLabel.ZIndex=9
local profileDivider=Instance.new("Frame")
profileDivider.Size=UDim2.new(1,-20,0,1)
profileDivider.Position=UDim2.fromOffset(10,58)
profileDivider.BackgroundColor3=Color3.fromRGB(43,53,90)
profileDivider.BorderSizePixel=0
profileDivider.ZIndex=9
profileDivider.Parent=profileCard
__aimV9.timeLabel=label(profileCard,"LOCAL TIME  •  --:--",UDim2.new(1,-19,0,22),UDim2.fromOffset(10,63),11,Color3.fromRGB(154,169,200),true)
__aimV9.timeLabel.ZIndex=9
__aimV9.lastClockTick=0
task.spawn(function()
    local ok,thumbnail=pcall(function()
        return Players:GetUserThumbnailAsync(player.UserId,Enum.ThumbnailType.HeadShot,Enum.ThumbnailSize.Size150x150)
    end)
    if ok and alive and profileAvatar.Parent then profileAvatar.Image=thumbnail end
end)
end
local function selectTab(name)
    for n,page in pairs(__aimV9.pages) do
        page.Visible = (n==name)
        __aimV9.tabButtons[n].BackgroundColor3 = (n==name) and Color3.fromRGB(67,38,59) or Color3.fromRGB(21,29,51)
        __aimV9.tabButtons[n].TextColor3 = (n==name) and Color3.fromRGB(229,100,134) or Color3.fromRGB(154,169,200)
    end
end
-- The Games page is the entry point on PC and mobile. The selected game
-- changes the visible feature tabs; it does not discard stored settings.
__aimV9.gameChanged = function() end
__aimV9.selectGame = function(mode)
    if mode~="Universal" and mode~="MM2" then return end
    __aimV9.selectedGame=mode
    __aimV9.MM2.clearAll()
    __aimV9.MM2.roleRecords={}
    __aimV9.MM2.target=nil
    local index=0
    for _,name in ipairs(__aimV9.tabs) do
        local visible=name=="Settings" or name=="Configs" or name=="Updates" or name=="3D Anatomy"
            or (mode=="MM2" and (name=="MM2" or name=="Movement" or name=="Performance" or name=="Ambience" or name=="World" or name=="Dance" or name=="Cosmetics"))
            or (mode=="Universal" and name~="MM2")
        local b=__aimV9.tabButtons[name]
        b.Visible=visible
        if visible then
            b.Position=UDim2.fromOffset(13,10+index*36)
            index+=1
        end
    end
    tabScroller.CanvasSize=UDim2.fromOffset(0,10+index*36)
    selectTab(mode=="MM2" and "MM2" or "ESP")
    __aimV9.gameChanged()
    if __aimV9.onConfigGameChanged then __aimV9.onConfigGameChanged() end
    queueSaveSettings()
end
for _,name in ipairs(__aimV9.tabs) do
    connect(__aimV9.tabButtons[name].MouseButton1Click,function()
        if name=="MM2" and __aimV9.selectedGame~="MM2" then return end
        selectTab(name)
    end)
end

__aimV9.switchButtons = {}
__aimV9.toggleActions = {}
__aimV9.updateESPPreview = function() end
local function makeToggle(page, name, desc, index)
    if __aimV9.RETIRED[name] then return nil end
    local y = 56+(index-1)*58
    local base = Instance.new("Frame")
    base.Size = UDim2.new(1,-12,0,50)
    base.Position = UDim2.fromOffset(0,y)
    base.BackgroundColor3 = Color3.fromRGB(21,29,51)
    base.ZIndex = 4
    base.Parent = page
    corner(base,8)
    stroke(base,Color3.fromRGB(43,53,90))
    local t = label(base,name=="AimWallCheck" and "Wall Check" or name=="ChineseHatESP" and "Filipino Hat" or name=="WallPenetration" and "Bullet Noclip / Wallbang" or name,UDim2.fromOffset(280,23),UDim2.fromOffset(13,5),14,nil,true)
    t.ZIndex=5
    local d = label(base,desc,UDim2.fromOffset(320,18),UDim2.fromOffset(13,28),11,Color3.fromRGB(135,138,154))
    d.ZIndex=5
    local b = button(base,state[name] and "ON" or "OFF",UDim2.fromOffset(66,31),UDim2.new(1,-78,0,10))
    b.TextColor3 = state[name] and Color3.fromRGB(255,255,255) or Color3.fromRGB(206,225,247)
    b.BackgroundColor3 = state[name] and Color3.fromRGB(229,100,134) or Color3.fromRGB(43,53,90)
    b.ZIndex=6
    __aimV9.switchButtons[name] = b
    __aimV9.toggleActions[name] = function()
        state[name] = not state[name]
        b.Text = state[name] and "ON" or "OFF"
        b.TextColor3 = state[name] and Color3.fromRGB(255,255,255) or Color3.fromRGB(206,225,247)
        b.BackgroundColor3 = state[name] and Color3.fromRGB(229,100,134) or Color3.fromRGB(43,53,90)
        if string.sub(name,1,3)=="MM2" then
            __aimV9.MM2.lastVisualScan=-math.huge
            __aimV9.MM2.update()
        end
        if name == "TeamCheck" then
            cleanESP() clearAllSkeletons() clearGlossyChams() restoreEnemyHeads()
        end
        if name == "Chams" or name == "GlossyChams" or name == "TeamCheck" then
            __aimV9.lastGlossyTick = -math.huge
        end
        if (name == "ESP" or name == "BloxESP") and not state.ESP and not state.BloxESP then
            clearNameTags()
            if not state.Chams then cleanESP() end
        end
        if name == "Chams" and not state.Chams and not state.ESP then cleanESP() end
        if name == "AimWallCheck" then
            __aimV9.aimVisibilityCache=setmetatable({}, {__mode="k"})
            __aimV9.lockedTarget=nil
            __aimV9.triggerTarget=nil
            __aimV9.triggerEnteredAt=os.clock()
            __aimV9.triggerLastScan=0
        end
        if name == "AimAssist" or name == "StickyAim" then
            __aimV9.lockedTarget = nil
            if name == "AimAssist" and not state.AimAssist then __aimV9.MOBILE.aiming=false end
        end
        if name == "Spinbot" and not state.Spinbot and __aimV9.clearSeatedSpin then
            __aimV9.clearSeatedSpin()
        end
        if (name == "Spinbot" or name == "AntiAim" or name == "BloxSpinbot") and not state.Spinbot and not state.AntiAim and not state.BloxSpinbot then
            local hum = player.Character and player.Character:FindFirstChildOfClass("Humanoid")
            if hum and __aimV9.oldAutoRotate ~= nil then hum.AutoRotate = __aimV9.oldAutoRotate end
            __aimV9.oldAutoRotate = nil
        end
        if name == "FOVTracers" and __aimV9.fovRefreshUI then __aimV9.fovRefreshUI() end
        if name == "SkeletonESP" and not state.SkeletonESP then clearAllSkeletons() end
        if name == "HeadExpander" then updateEnemyHeads() end
        if __aimV9.tung.variants[name] then
            if state[name] then
                for _,other in ipairs(MORPH_KEYS) do
                    if other~=name then
                        state[other]=false
                        local b=__aimV9.switchButtons[other]
                        if b then
                            b.Text="OFF"
                            b.TextColor3=Color3.fromRGB(206,225,247)
                            b.BackgroundColor3=Color3.fromRGB(43,53,90)
                        end
                    end
                end
            end
            updateTung()
        end
        if name == "SkyKota" then __aimV9.skyKota.set(state.SkyKota) end
        if name == "PlayerMorph" then __aimV9.morph.clear() end
        if name == "GhostDecoy" and not state.GhostDecoy and __aimV9.ghostVisuals then __aimV9.ghostVisuals:Destroy() __aimV9.ghostVisuals=nil end
        if name == "HitGhostESP" and not state.HitGhostESP then __aimV9.clearHitGhosts() end
        if name == "AimViewer" and not state.AimViewer then __aimV9.clearAimViewer() end
        if name == "GlossyChams" and not state.GlossyChams then
            clearGlossyChams()
        end
        if name == "Arms" then updateArmExtender() end
        if name == "PlayerTrail" then refreshPlayerTrail() end
        if (name == "PlayerAura" or name == "AuraAttack") and not state.PlayerAura and not state.AuraAttack then
            __aimV9.auraCleanup()
        end
        if name == "GodModeDemo" then refreshGodModeDemo() end
        if name == "GunSeeThrough" or name == "ArmChams" or name == "GunChams" then applyGunAppearance() end
        if name == "SelfBodyChams" then __aimV9.selfBody.tick() end
        if name == "ChineseHatESP" then __aimV9.hatESP.refresh(true) end
        if name == "WallPenetration" then
            __aimV9.applyFireControls(activeTool())
        end
        if name == "NoGunCooldown" then
            __aimV9.applyFireControls(activeTool())
            __aimV9.lastGunShot = -math.huge
        end
        if name == "ThirdPerson" then updateCameraSettings() end
        if name == "FreeCam" then __aimV9.setFreecam(state.FreeCam) end
        if name == "Noclip" and not state.Noclip then restoreCollision() end
        if (name == "Speed" or name == "Jump" or name == "CFrameSpeed") and not state.Speed and not state.Jump and not state.CFrameSpeed then restoreMovement() end
        if name == "Fly" and not state.Fly then
            local char = player.Character
            local hum = char and char:FindFirstChildOfClass("Humanoid")
            local root = char and char:FindFirstChild("HumanoidRootPart")
            if root and not (hum and hum.SeatPart) then root.AssemblyLinearVelocity = Vector3.zero end
        end
        if name == "VehicleFly" and not state.VehicleFly then
            __aimV9.vehicleFlyStop()
        end
        __aimV9.updateESPPreview()
        queueSaveSettings()
    end
    connect(b.MouseButton1Click,__aimV9.toggleActions[name])
end

__aimV9.espScroll=Instance.new("ScrollingFrame")
__aimV9.espScroll.Name="ESPScroll"
__aimV9.espScroll.Size=UDim2.fromScale(1,1)
__aimV9.espScroll.CanvasSize=UDim2.fromOffset(0,1640)
__aimV9.espScroll.ScrollBarThickness=4
__aimV9.espScroll.BackgroundTransparency=1
__aimV9.espScroll.BorderSizePixel=0
__aimV9.espScroll.ZIndex=4
__aimV9.espScroll.Parent=__aimV9.pages.ESP
label(__aimV9.espScroll,"ESP / CHAMS",UDim2.fromOffset(350,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
makeToggle(__aimV9.espScroll,"ESP","Enemy name, distance, and outline",1)
makeToggle(__aimV9.espScroll,"TeamCheck","Hide teammates from highlights and targeting",2)
makeToggle(__aimV9.espScroll,"Chams","Original Roblox avatars visible through walls",3)
makeToggle(__aimV9.espScroll,"GlossyChams","Optional material recolor (changes avatar textures)",4)
makeToggle(__aimV9.espScroll,"FacingESP","Arrow showing observed HEAD direction",5)
makeToggle(__aimV9.espScroll,"SkeletonESP","R6/R15 joint lines",6)
makeToggle(__aimV9.espScroll,"HeadExpander","Local head geometry only — server hits unchanged",7)
makeToggle(__aimV9.espScroll,"ChineseHatESP","Filipino Hat model on characters (visual only)",8)
__aimV9.colorButton=button(__aimV9.espScroll,"CHAMS COLOR: "..__aimV9.chamsModes[colorIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,530))
__aimV9.colorButton.ZIndex=5
connect(__aimV9.colorButton.MouseButton1Click,function()
    colorIndex=colorIndex%#__aimV9.chamsModes+1
    __aimV9.colorButton.Text="CHAMS COLOR: "..__aimV9.chamsModes[colorIndex]
    __aimV9.lastGlossyTick = -math.huge
    __aimV9.updateESPPreview()
    queueSaveSettings()
end)
__aimV9.finishButton=button(__aimV9.espScroll,"GLOSSY MATERIAL: "..__aimV9.chamFinishes[chamFinishIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,575))
__aimV9.finishButton.ZIndex=5
connect(__aimV9.finishButton.MouseButton1Click,function()
    chamFinishIndex=chamFinishIndex%#__aimV9.chamFinishes+1
    __aimV9.finishButton.Text="GLOSSY MATERIAL: "..__aimV9.chamFinishes[chamFinishIndex]
    __aimV9.MM2.lastVisualScan = -math.huge
    __aimV9.lastGlossyTick = -math.huge -- refresh the actual character material immediately
    __aimV9.updateESPPreview()
    queueSaveSettings()
end)
label(__aimV9.espScroll,
    "CHAMS draws textured copies of original Roblox avatars through walls. Clothes/accessories depend on ViewportFrame support. Aim Viewer reads HEAD facing, not camera aim.",
    UDim2.fromOffset(423,55),UDim2.fromOffset(0,623),12,Color3.fromRGB(185,185,195)).ZIndex=5
-- makeSlider declared later. Head size slider added below, after declaration.
__aimV9.preview=Instance.new("Frame")
__aimV9.preview.Name="LiveESPPreview"
__aimV9.preview.Size=UDim2.fromOffset(423,420)
__aimV9.preview.Position=UDim2.fromOffset(0,785)
__aimV9.preview.BackgroundColor3=Color3.fromRGB(7,7,7)
__aimV9.preview.BorderSizePixel=0
__aimV9.preview.ZIndex=5
__aimV9.preview.Parent=__aimV9.espScroll
corner(__aimV9.preview,9)
stroke(__aimV9.preview,Color3.fromRGB(95,95,95))
label(__aimV9.preview,"LIVE ESP PREVIEW",UDim2.fromOffset(250,28),UDim2.fromOffset(14,12),15,Color3.new(1,1,1),true).ZIndex=6
__aimV9.detail=label(__aimV9.preview,"LOCAL MOCK TARGET  •  NOT A REAL PLAYER",UDim2.fromOffset(390,18),UDim2.fromOffset(14,40),10,Color3.fromRGB(160,160,160))
__aimV9.detail.ZIndex=6
__aimV9.previewBox=Instance.new("Frame")
__aimV9.previewBox.Name="EnemyOutline"
__aimV9.previewBox.Size=UDim2.fromOffset(152,266)
__aimV9.previewBox.Position=UDim2.fromOffset(135,96)
__aimV9.previewBox.BackgroundTransparency=1
__aimV9.previewBox.ZIndex=6
__aimV9.previewBox.Parent=__aimV9.preview
stroke(__aimV9.previewBox,Color3.fromRGB(255,255,255),2)
__aimV9.previewName=label(__aimV9.preview,"ENEMY  •  24m",UDim2.fromOffset(205,24),UDim2.fromOffset(114,70),13,Color3.new(1,1,1),true)
__aimV9.previewName.TextXAlignment=Enum.TextXAlignment.Center
__aimV9.previewName.ZIndex=7
__aimV9.previewFacing=label(__aimV9.preview,"↑",UDim2.fromOffset(35,38),UDim2.fromOffset(293,100),29,Color3.new(1,1,1),true)
__aimV9.previewFacing.ZIndex=7
__aimV9.previewParts={}
local function figurePart(name,x,y,w,h)
    local part=Instance.new("Frame")
    part.Name=name
    part.Size=UDim2.fromOffset(w,h)
    part.Position=UDim2.fromOffset(x,y)
    part.BackgroundColor3=Color3.fromRGB(226,226,226)
    part.BorderSizePixel=0
    part.ZIndex=7
    part.Parent=__aimV9.preview
    corner(part,5)
    __aimV9.previewParts[#__aimV9.previewParts+1]=part
    return part
end
__aimV9.previewHead=figurePart("Head",187,128,43,46)
figurePart("Torso",166,180,84,95)
figurePart("LeftArm",146,188,17,85)
figurePart("RightArm",253,188,17,85)
figurePart("LeftLeg",169,277,33,68)
figurePart("RightLeg",212,277,33,68)
__aimV9.updateESPPreview=function()
    if not __aimV9.preview.Parent then return end
    local c=chamsColor()
    local outline=__aimV9.previewBox:FindFirstChildOfClass("UIStroke")
    if outline then outline.Enabled=state.ESP or state.Chams end
    __aimV9.previewName.Visible=state.ESP
    __aimV9.previewFacing.Visible=state.FacingESP and state.ESP
    __aimV9.previewFacing.TextColor3=c
    __aimV9.previewName.TextColor3=c
    for _,part in ipairs(__aimV9.previewParts) do
        part.BackgroundColor3=state.Chams and c or Color3.fromRGB(105,105,105)
        part.BackgroundTransparency=state.Chams and math.max(.14,__aimV9.chamTransparencyPercent/100) or .35
    end
    __aimV9.detail.Text="MOCK TARGET  •  "..__aimV9.chamFinishes[chamFinishIndex].."  •  "..(state.TeamCheck and "ENEMIES ONLY" or "ALL PLAYERS")
end
__aimV9.updateESPPreview()
-- Independent options below the ESP live preview (avoid row/button overlap).
__aimV9.extraEspTitle=label(__aimV9.espScroll,"ADVANCED PLAYER VISUALS",UDim2.fromOffset(420,28),UDim2.fromOffset(0,1230),16,Color3.fromRGB(245,245,255),true)
__aimV9.extraEspTitle.ZIndex=5
__aimV9.miniEspOption = function(feature,heading,desc,y)
    if __aimV9.RETIRED[feature] then return end
    local buttonToggle=button(__aimV9.espScroll,(state[feature] and "ON  " or "OFF  ")..heading,UDim2.fromOffset(423,41),UDim2.fromOffset(0,y))
    buttonToggle.ZIndex=6
    local info=label(__aimV9.espScroll,desc,UDim2.fromOffset(420,26),UDim2.fromOffset(0,y+43),11,Color3.fromRGB(170,180,194))
    info.ZIndex=5
    local function update()
        buttonToggle.Text=(state[feature] and "ON  " or "OFF  ")..heading
        buttonToggle.BackgroundColor3=state[feature] and Color3.fromRGB(62,92,130) or Color3.fromRGB(23,30,47)
    end
    connect(buttonToggle.Activated,function()
        state[feature]=not state[feature]
        update()
        if feature=="AimViewer" and not state[feature] then __aimV9.clearAimViewer() end
        if feature=="HitGhostESP" and not state[feature] then __aimV9.clearHitGhosts() end
        queueSaveSettings()
    end)
    update()
end
__aimV9.miniEspOption("AimViewer","WEAPON AIM VIEWER","Replicated weapon muzzle/aim data only; unavailable in some games",1268)
__aimV9.miniEspOption("HitGhostESP","HIT GHOST / FREEZE FRAME","Frozen avatar copy on locally estimated or server-confirmed hits",1358)
label(__aimV9.espScroll,"Ghost duration can be adjusted in the AIM tab.",UDim2.fromOffset(422,36),UDim2.fromOffset(0,1456),12,Color3.fromRGB(180,190,207)).ZIndex=5
label(__aimV9.pages.Movement,"MOVEMENT",UDim2.fromOffset(350,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
makeToggle(__aimV9.pages.Movement,"Speed","WalkSpeed: 32",1)
makeToggle(__aimV9.pages.Movement,"Jump","JumpPower: 80",2)
makeToggle(__aimV9.pages.Movement,"Fly","WASD • Space up • Ctrl down",3)
makeToggle(__aimV9.pages.Movement,"Noclip","Disable your character collisions",4)
makeToggle(__aimV9.pages.Movement,"VehicleFly","WASD / Left Shift up / Left Ctrl down",5)
-- Slider rows use Roblox UI input events; no executor-specific APIs.
__aimV9.sliderSetters={}
local function makeSlider(page, caption, minV, maxV, start, y, update, formatValue)
    local display = formatValue or tostring
    local lbl=label(page,caption..": "..display(start),UDim2.fromOffset(440,18),UDim2.fromOffset(0,y),12,Color3.fromRGB(225,225,240),true)
    lbl.ZIndex=6
    local track=Instance.new("Frame")
    track.Size=UDim2.fromOffset(415,7)
    track.Position=UDim2.fromOffset(2,y+25)
    track.BackgroundColor3=Color3.fromRGB(55,57,70)
    track.ZIndex=5
    track.Parent=page
    corner(track,5)
    local fill=Instance.new("Frame")
    fill.Size=UDim2.fromScale((start-minV)/(maxV-minV),1)
    fill.BackgroundColor3=Color3.fromRGB(236,236,236)
    fill.ZIndex=6
    fill.Parent=track
    corner(fill,5)
    __aimV9.sliderSetters[caption]=function(rawValue)
        local v=math.clamp(tonumber(rawValue) or start,minV,maxV)
        fill.Size=UDim2.fromScale((v-minV)/(maxV-minV),1)
        lbl.Text=caption..": "..display(v)
    end
    local sliding=false
    local activeTouch=nil
    local function setAt(x)
        local pct=math.clamp((x-track.AbsolutePosition.X)/math.max(1,track.AbsoluteSize.X),0,1)
        local v=math.floor(minV+pct*(maxV-minV)+0.5)
        fill.Size=UDim2.fromScale(pct,1)
        lbl.Text=caption..": "..display(v)
        update(v)
        queueSaveSettings()
    end
    connect(track.InputBegan,function(i)
        if i.UserInputType==Enum.UserInputType.MouseButton1 or i.UserInputType==Enum.UserInputType.Touch then
            sliding=true
            activeTouch = i.UserInputType == Enum.UserInputType.Touch and i or nil
            setAt(i.Position.X)
        end
    end)
    connect(UIS.InputChanged,function(i)
        if sliding and ((activeTouch and i == activeTouch) or
            (not activeTouch and i.UserInputType==Enum.UserInputType.MouseMovement)) then
            setAt(i.Position.X)
        end
    end)
    connect(UIS.InputEnded,function(i)
        if sliding and ((activeTouch and i == activeTouch) or
            (not activeTouch and i.UserInputType==Enum.UserInputType.MouseButton1)) then
            sliding=false
            activeTouch=nil
        end
    end)
end
-- Original imported 3D meshes: local preview on authorized Studio experiences.
-- This is an anatomy overlay, not a replacement for server-side gameplay rules.
do
    local a=__aimV9.anatomy
    local cfg=a.options
    local Templates=ReplicatedStorage:FindFirstChild("AIMWTF_AnatomyMeshes")
    local enabledAttr="AIMWTF_AnatomyEnabled"
    local function permitted()
        return ReplicatedStorage:GetAttribute(enabledAttr)==true
           and player:GetAttribute("AIMWTF_CanViewAnatomy")==true
           and Templates and Templates:IsA("Folder")
    end
    local function refreshTemplates()
        Templates=ReplicatedStorage:FindFirstChild("AIMWTF_AnatomyMeshes")
    end
    function a.diagnose()
        refreshTemplates()
        if not Templates or not Templates:IsA("Folder") then
            return "NO BONES: Missing ReplicatedStorage/AIMWTF_AnatomyMeshes. Import the 13 OBJ files in Studio."
        end
        if ReplicatedStorage:GetAttribute(enabledAttr)~=true then
            return "NO BONES: Server authorization disabled. Install AIMWTF_Anatomy_Permissions.server.lua in ServerScriptService."
        end
        if player:GetAttribute("AIMWTF_CanViewAnatomy")~=true then
            return "NO BONES: Your Roblox UserId is not authorized by the Studio server permission script."
        end
        local count=0
        local all={"Skull","RibCage","Spine","Collarbones","Pelvis","UpperArm","Forearm","Hand","Thigh","Shin","Foot","R6Arm","R6Leg"}
        local missing={}
        for _,name in ipairs(all) do
            local mesh=Templates:FindFirstChild(name)
            if mesh and mesh:IsA("MeshPart") and mesh.MeshId~="" then
                count+=1
            else
                table.insert(missing,name)
            end
        end
        if #missing>0 then
            return ("IMPORTED %d/13: Missing/empty MeshParts: %s"):format(count,table.concat(missing,", "))
        end
        return "READY: 13 imported MeshParts + Studio authorization. Enable 3D Skeleton."
    end
    local R15={
        {"Skull","Head",true,false},
        {"RibCage","UpperTorso",false,true},
        {"Collarbones","UpperTorso",false,false},
        {"Spine","UpperTorso",false,false},
        {"Spine","LowerTorso",false,false},
        {"Pelvis","LowerTorso",false,false},
        {"UpperArm","LeftUpperArm",false,false}, {"UpperArm","RightUpperArm",false,false},
        {"Forearm","LeftLowerArm",false,false}, {"Forearm","RightLowerArm",false,false},
        {"Hand","LeftHand",false,false}, {"Hand","RightHand",false,false},
        {"Thigh","LeftUpperLeg",false,false}, {"Thigh","RightUpperLeg",false,false},
        {"Shin","LeftLowerLeg",false,false}, {"Shin","RightLowerLeg",false,false},
        {"Foot","LeftFoot",false,false}, {"Foot","RightFoot",false,false}
    }
    local R6={
        {"Skull","Head",true,false},
        {"RibCage","Torso",false,true}, {"Spine","Torso",false,false},
        {"Collarbones","Torso",false,false}, {"Pelvis","Torso",false,false},
        {"R6Arm","Left Arm",false,false}, {"R6Arm","Right Arm",false,false},
        {"R6Leg","Left Leg",false,false}, {"R6Leg","Right Leg",false,false}
    }
    local function colorFrom(rgb)
        return Color3.fromRGB(math.floor(rgb[1]),math.floor(rgb[2]),math.floor(rgb[3]))
    end
    local function restore(actor)
        if actor then
            for part,old in pairs(actor.originals) do
                if part and part.Parent then
                    pcall(function() part.LocalTransparencyModifier=old end)
                end
            end
            if actor.model then actor.model:Destroy() end
        end
    end
    local function clearOne(playerObj)
        restore(a.cache[playerObj]);a.cache[playerObj]=nil
    end
    function a.clear()
        for p in pairs(a.cache) do clearOne(p) end
    end
    local function isAvailableTarget(p)
        if p==player or not p.Character then return false end
        if cfg.teamCheck and not player.Neutral and not p.Neutral
           and p.Team==player.Team then return false end
        local h=p.Character:FindFirstChildOfClass("Humanoid")
        return h and h.Health>0
    end
    local function build(p)
        if not permitted() then return nil end
        local char=p.Character
        local hum=char and char:FindFirstChildOfClass("Humanoid")
        if not hum then return nil end
        local actor={character=char,originals={},pieces={},model=Instance.new("Model")}
        actor.model.Name="AIMWTF_Anatomy_"..tostring(p.UserId)
        actor.model.Parent=workspace
        local mapping=hum.RigType==Enum.HumanoidRigType.R15 and R15 or R6
        for _,item in ipairs(mapping) do
            local tpl=Templates:FindFirstChild(item[1])
            local base=char:FindFirstChild(item[2])
            if tpl and tpl:IsA("MeshPart") and base and base:IsA("BasePart") then
                local mesh=tpl:Clone()
                mesh.Name=item[1].."_"..item[2]
                mesh.Anchored=false
                mesh.CanCollide=false;mesh.CanQuery=false;mesh.CanTouch=false
                mesh.CastShadow=false;mesh.Massless=true
                mesh.LocalTransparencyModifier=0
                pcall(function() mesh.MaterialVariant="" end)
                mesh.CFrame=base.CFrame
                mesh.Parent=actor.model
                local weld=Instance.new("WeldConstraint")
                weld.Part0=base;weld.Part1=mesh;weld.Parent=mesh
                table.insert(actor.pieces,{mesh=mesh,base=base,skull=item[3],rib=item[4]})
            end
        end
        if #actor.pieces==0 then
            actor.model:Destroy()
            a.status="No bones could attach to this character. Check R6/R15 rig and imported MeshParts."
            a.changed()
            return nil
        end
        local high=Instance.new("Highlight")
        high.Name="AnatomyGlow"
        high.Adornee=actor.model
        high.FillTransparency=1
        high.OutlineTransparency=1
        high.DepthMode=Enum.HighlightDepthMode.Occluded
        high.Parent=actor.model
        actor.highlight=high
        a.cache[p]=actor
        return actor
    end
    local function hasLineOfSight(char)
        if not cfg.visibilityCheck then return true end
        local cam=workspace.CurrentCamera
        local head=char:FindFirstChild("Head")
        if not cam or not head then return false end
        local params=RaycastParams.new()
        params.FilterType=Enum.RaycastFilterType.Exclude
        params.FilterDescendantsInstances=player.Character and {player.Character} or {}
        local delta=head.Position-cam.CFrame.Position
        local hit=workspace:Raycast(cam.CFrame.Position,delta,params)
        return not hit or hit.Instance:IsDescendantOf(char)
    end
    local function updateActor(actor,visible,now)
        actor.displayed=visible
        local mode=math.clamp(math.floor(cfg.mode),1,#a.modes)
        local baseBone=colorFrom(cfg.bone)
        local baseSkull=colorFrom(cfg.skullColor)
        local hue=((now * cfg.rainbowSpeed/100) % 1)
        for i,entry in ipairs(actor.pieces) do
            local mesh=entry.mesh
            local enabled=visible and (not entry.skull or cfg.skull)
                and (not entry.rib or cfg.ribs)
            local f=math.clamp(cfg.thickness/100,0.55,1.65)
            local base=entry.base
            mesh.Size=Vector3.new(base.Size.X * f,base.Size.Y * f,base.Size.Z * f)
            mesh.Transparency=enabled and math.clamp(cfg.alpha/100,0,1) or 1
            mesh.Material=(mode==1) and Enum.Material.SmoothPlastic
                or (mode==2) and Enum.Material.ForceField
                or (mode==3 or mode==4 or mode==5) and Enum.Material.Neon
                or Enum.Material.SmoothPlastic
            if mode==5 then
                mesh.Color=Color3.fromHSV((hue+i*.047)%1,.85,1)
            elseif mode==4 then
                mesh.Color=entry.skull and Color3.fromRGB(244,85,198)
                    or Color3.fromHSV((.53+i*.026)%1,.8,1)
            else
                mesh.Color=entry.skull and baseSkull or baseBone
            end
        end
        actor.highlight.Enabled=visible and cfg.glow>0 and cfg.thickness>0
        actor.highlight.DepthMode=cfg.throughWalls
            and Enum.HighlightDepthMode.AlwaysOnTop or Enum.HighlightDepthMode.Occluded
        actor.highlight.OutlineTransparency=1-math.clamp(cfg.glow/100,0,1)
        actor.highlight.OutlineColor=(mode==5) and Color3.fromHSV(hue,.9,1)
            or ((mode==4) and Color3.fromRGB(85,222,255) or baseBone)
        if cfg.hideBody and visible then
            for _,part in ipairs(actor.character:GetDescendants()) do
                if part:IsA("BasePart") and part.Name~="HumanoidRootPart"
                    and not part:FindFirstAncestorOfClass("Tool") then
                    if actor.originals[part]==nil then
                        actor.originals[part]=part.LocalTransparencyModifier
                    end
                    part.LocalTransparencyModifier=math.max(actor.originals[part],
                        math.clamp(cfg.bodyTransparency/100,0,1))
                end
            end
        else
            for part,old in pairs(actor.originals) do
                if part and part.Parent then part.LocalTransparencyModifier=old end
                actor.originals[part]=nil
            end
        end
    end
    function a.tick()
        if not alive or not armUnlocked or not cfg.enabled then
            if next(a.cache) then a.clear() end
            return
        end
        refreshTemplates()
        if not permitted() then
            local message=a.diagnose()
            if message~=a.status then a.status=message;a.changed() end
            if next(a.cache) then a.clear() end
            return
        end
        local cam=workspace.CurrentCamera
        if not cam then return end
        local count=0
        local now=os.clock()
        for _,p in ipairs(Players:GetPlayers()) do
            if isAvailableTarget(p) then
                local char=p.Character
                local root=char and char:FindFirstChild("HumanoidRootPart")
                local dist=root and (root.Position-cam.CFrame.Position).Magnitude or math.huge
                local valid=dist<=cfg.distance
                local actor=a.cache[p]
                if actor and actor.character~=char then clearOne(p);actor=nil end
                if valid and count<10 then
                    count+=1
                    if not actor then actor=build(p) end
                    if actor then updateActor(actor,hasLineOfSight(char),now) end
                elseif actor then updateActor(actor,false,now) end
            else
                clearOne(p)
            end
        end
        for p in pairs(a.cache) do
            if not p.Parent or p.Parent~=Players then clearOne(p) end
        end
        local displayed=0
        local bones=0
        for _,actor in pairs(a.cache) do
            if actor and actor.displayed and actor.model and actor.model.Parent then
                displayed+=1
                bones+=#actor.pieces
            end
        end
        local nextStatus=(displayed>0 and
            ("ACTIVE: %d players / %d 3D mesh pieces. Body opacity does not change bones."):format(displayed,bones))
            or ((count>0 and "No attached bones; check matching rig parts and asset names.")
                or "No eligible players in range. "..a.diagnose())
        if nextStatus~=a.status then a.status=nextStatus;a.changed() end
    end
    function a.setOptions(snap)
        if type(snap)~="table" then return end
        for k,previous in pairs(cfg) do
            local v=snap[k]
            if k=="bone" or k=="skullColor" then
                if type(v)=="table" then
                    for i=1,3 do previous[i]=math.clamp(tonumber(v[i]) or previous[i],0,255) end
                end
            elseif v~=nil and type(v)==type(previous) then cfg[k]=v end
        end
        cfg.mode=math.clamp(math.floor(cfg.mode),1,#a.modes)
        cfg.distance=math.clamp(cfg.distance,20,500)
        cfg.glow=math.clamp(cfg.glow,0,100)
        cfg.alpha=math.clamp(cfg.alpha,0,100)
        cfg.bodyTransparency=math.clamp(tonumber(cfg.bodyTransparency) or 100,0,100)
        if not cfg.enabled then a.clear() end
        if __aimV9.sliderSetters then
            for label,key in pairs({
                ["BONE TRANSPARENCY %"]="alpha",
                ["PLAYER BODY TRANSPARENCY %"]="bodyTransparency",
                ["SOFT GLOW INTENSITY %"]="glow",
                ["BONE THICKNESS %"]="thickness",
                ["RAINBOW SPEED %"]="rainbowSpeed",
                ["DISTANCE LIMIT (studs)"]="distance"
            }) do
                local setter=__aimV9.sliderSetters[label]
                if setter then setter(cfg[key]) end
            end
        end
        a.changed()
    end
    -- A quarter-second visibility and cleanup scan. Welds follow animations natively.
    task.spawn(function()
        while alive do
            task.wait(.24)
            pcall(a.tick)
        end
        a.clear()
    end)

    -- Desktop controls, consistent with the existing compact navy/pink UI.
    local page=Instance.new("ScrollingFrame")
    page.Name="Anatomy3DScroll"
    page.Size=UDim2.fromScale(1,1)
    page.CanvasSize=UDim2.fromOffset(0,1650)
    page.ScrollBarThickness=5
    page.BorderSizePixel=0
    page.BackgroundTransparency=1
    page.Parent=__aimV9.pages["3D Anatomy"]
    label(page,"3D ANATOMY  /  CUSTOM MESHES",UDim2.fromOffset(430,29),UDim2.fromOffset(0,7),17,Color3.fromRGB(255,255,255),true)
    label(page,"Imported anatomical OBJ meshes, welded to R6/R15 rigs in Studio.",UDim2.fromOffset(425,35),UDim2.fromOffset(0,34),11,Color3.fromRGB(154,169,200))
    local status=label(page,"Import mesh assets first.",UDim2.fromOffset(430,55),UDim2.fromOffset(0,1510),11,Color3.fromRGB(126,240,177))
    status.TextWrapped=true
    local changeCallbacks={}
    function a.changed()
        if status then status.Text=a.status end
        for _,f in ipairs(changeCallbacks) do f() end
    end
    local y=78
    local function addSettingToggle(key,caption)
        local b=button(page,caption..": "..(cfg[key] and "ON" or "OFF"),UDim2.fromOffset(416,34),UDim2.fromOffset(0,y))
        y+=41
        b.BackgroundColor3=Color3.fromRGB(21,29,51)
        table.insert(changeCallbacks,function() b.Text=caption..": "..(cfg[key] and "ON" or "OFF") end)
        connect(b.Activated,function()
            cfg[key]=not cfg[key]
            if key=="enabled" and not cfg.enabled then a.clear() end
            if key=="enabled" and cfg.enabled and state.SkeletonESP then
                state.SkeletonESP=false
                clearAllSkeletons()
                if __aimV9.switchButtons.SkeletonESP then
                    __aimV9.switchButtons.SkeletonESP.Text="OFF"
                end
            end
            a.changed();queueSaveSettings()
        end)
    end
    addSettingToggle("enabled","3D SKELETON")
    addSettingToggle("skull","3D SKULL")
    addSettingToggle("ribs","RIB CAGE")
    addSettingToggle("hideBody","FADE PLAYER BODY (NOT BONES)")
    addSettingToggle("teamCheck","TEAM CHECK")
    addSettingToggle("visibilityCheck","VISIBILITY CHECK")
    addSettingToggle("throughWalls","SHOW GLOW THROUGH WALLS")
    local modeButton=button(page,"MATERIAL: "..a.modes[cfg.mode],UDim2.fromOffset(416,38),UDim2.fromOffset(0,y));y+=48
    table.insert(changeCallbacks,function() modeButton.Text="MATERIAL: "..a.modes[cfg.mode] end)
    connect(modeButton.Activated,function()
        cfg.mode=(cfg.mode%#a.modes)+1;a.changed();queueSaveSettings()
    end)
    local function slide(text,key,minV,maxV)
        local y0=y;y+=67
        makeSlider(page,text,minV,maxV,cfg[key],y0,function(v)
            cfg[key]=v;queueSaveSettings()
        end)
    end
    slide("BONE TRANSPARENCY %","alpha",0,100)
    slide("PLAYER BODY TRANSPARENCY %","bodyTransparency",0,100)
    slide("SOFT GLOW INTENSITY %","glow",0,100)
    slide("BONE THICKNESS %","thickness",60,160)
    slide("RAINBOW SPEED %","rainbowSpeed",0,100)
    slide("DISTANCE LIMIT (studs)","distance",20,500)
    local function rgb(sliderName,colorKey)
        label(page,sliderName,UDim2.fromOffset(420,24),UDim2.fromOffset(0,y),13,Color3.fromRGB(229,100,134),true);y+=30
        for index,component in ipairs({"RED","GREEN","BLUE"}) do
            local ci=index
            local y0=y;y+=66
            makeSlider(page,sliderName.." "..component,0,255,cfg[colorKey][ci],y0,function(v)
                cfg[colorKey][ci]=v;queueSaveSettings()
            end)
        end
    end
    rgb("BONE COLOR","bone")
    rgb("SKULL COLOR","skullColor")
    page.CanvasSize=UDim2.fromOffset(0,y+90)
    status.Position=UDim2.fromOffset(0,y+10)
    local diagnoseButton=button(page,"CHECK 3D MESH SETUP",UDim2.fromOffset(416,36),UDim2.fromOffset(0,y+6))
    connect(diagnoseButton.Activated,function()
        a.status=a.diagnose();a.changed()
    end)
    page.CanvasSize=UDim2.fromOffset(0,y+150)
    status.Position=UDim2.fromOffset(0,y+57)
    a.status=a.diagnose()
    a.changed()
end

__aimV9.mm2Scroll=Instance.new("ScrollingFrame")
__aimV9.mm2Scroll.Size=UDim2.fromScale(1,1)
__aimV9.mm2Scroll.BackgroundTransparency=1
__aimV9.mm2Scroll.BorderSizePixel=0
__aimV9.mm2Scroll.ScrollBarThickness=4
__aimV9.mm2Scroll.CanvasSize=UDim2.fromOffset(0,1190)
__aimV9.mm2Scroll.Parent=__aimV9.pages.MM2
label(__aimV9.mm2Scroll,"MM2 / ROLE OPTIONS",UDim2.fromOffset(425,32),UDim2.fromOffset(1,6),20,Color3.new(1,1,1),true).ZIndex=6
makeToggle(__aimV9.mm2Scroll,"MM2MurdererESP","RED name + outline (observed role)",1)
makeToggle(__aimV9.mm2Scroll,"MM2SheriffESP","BLUE gun-holder / Sheriff-Hero ESP",2)
makeToggle(__aimV9.mm2Scroll,"MM2MurdererChams","Red avatar outline + fill through walls",3)
makeToggle(__aimV9.mm2Scroll,"MM2SheriffChams","Blue avatar outline + fill through walls",4)
makeToggle(__aimV9.mm2Scroll,"MM2Aim","Hold RMB / mobile AIM for camera assist",5)
makeToggle(__aimV9.mm2Scroll,"MM2VisibleOnly","Aim only at directly visible targets",6)
__aimV9.MM2.roleButton=button(__aimV9.mm2Scroll,"AIM TARGET: "..__aimV9.MM2.aimRoles[__aimV9.MM2.aimRoleIndex],UDim2.fromOffset(425,40),UDim2.fromOffset(0,424))
connect(__aimV9.MM2.roleButton.MouseButton1Click,function()
    local m=__aimV9.MM2
    m.aimRoleIndex=m.aimRoleIndex%#m.aimRoles+1
    m.roleButton.Text="AIM TARGET: "..m.aimRoles[m.aimRoleIndex]
    m.target=nil
    queueSaveSettings()
end)
__aimV9.MM2.finishButton=button(__aimV9.mm2Scroll,"ROLE CHAMS: ORIGINAL AVATAR",UDim2.fromOffset(425,39),UDim2.fromOffset(0,479))
__aimV9.MM2.finishButton.Active = false
__aimV9.MM2.finishButton.AutoButtonColor = false
makeSlider(__aimV9.mm2Scroll,"MM2 Aim FOV (pixels)",40,420,__aimV9.MM2.aimFOV,540,function(v)
    __aimV9.MM2.aimFOV=v __aimV9.MM2.target=nil
end)
makeSlider(__aimV9.mm2Scroll,"MM2 Aim Smoothness",1,100,__aimV9.MM2.aimSmoothness,605,function(v)
    __aimV9.MM2.aimSmoothness=v
end)
makeSlider(__aimV9.mm2Scroll,"MM2 Chams Transparency (%)",0,85,
    math.floor(__aimV9.chamTransparencyPercent),679,function(v)
    __aimV9.chamTransparencyPercent=v
    __aimV9.lastGlossyTick=-math.huge
    __aimV9.MM2.lastVisualScan=-math.huge
    __aimV9.updateESPPreview()
end)
__aimV9.MM2.status=label(__aimV9.mm2Scroll,"MM2: checking game...",UDim2.fromOffset(420,110),UDim2.fromOffset(0,767),13,Color3.fromRGB(195,200,225))
__aimV9.MM2.status.TextWrapped=true
__aimV9.MM2.status.ZIndex=6
-- FOV player tracers share the same saved settings in both game modes.
makeToggle(__aimV9.mm2Scroll,"FOVTracers","Screen-space lines to players inside a circular FOV",16)
__aimV9.fovTracerMM2Button=__aimV9.switchButtons.FOVTracers
makeSlider(__aimV9.mm2Scroll,"MM2 FOV Tracer Radius (pixels)",50,450,__aimV9.fovTracerRadius,1014,function(v)
    __aimV9.fovTracerRadius=v
end)
__aimV9.mm2FovColorButton=button(__aimV9.mm2Scroll,"FOV TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex],UDim2.fromOffset(425,38),UDim2.fromOffset(0,1088))
connect(__aimV9.mm2FovColorButton.MouseButton1Click,function()
    __aimV9.tracerColorIndex=__aimV9.tracerColorIndex%#__aimV9.tracerColors+1
    __aimV9.mm2FovColorButton.Text="FOV TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex]
    if __aimV9.tracerColorButton then
        __aimV9.tracerColorButton.Text="TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex]
    end
    queueSaveSettings()
end)
connect(RunService.Heartbeat,function()
    local m=__aimV9.MM2
    if not alive or not armUnlocked or os.clock()-(m.lastStatusTick or 0)<.6 then return end
    m.lastStatusTick=os.clock()
    if m.status and m.status.Parent then
        if game.PlaceId~=m.placeId then
            m.status.Text="MM2 MODE: This mode is designed for Murder Mystery 2 (place "..m.placeId..")."
        else
            local murderer,sheriff=0,0
            for _,other in ipairs(Players:GetPlayers()) do
                if other~=player then
                    local role=m.getRole(other)
                    if role=="Murderer" then murderer+=1 elseif role=="Sheriff / Hero" then sheriff+=1 end
                end
            end
            m.status.Text="OBSERVED: Murderer "..murderer.." | Sheriff/Hero "..sheriff.."\n"..
                "Aim selects "..m.desiredRole()..". Unknown roles remain hidden until observed."
        end
    end
end)
__aimV9.selectGame(__aimV9.selectedGame)
selectTab("Games")

makeSlider(__aimV9.espScroll,"Enemy Head Size (local)",2,9,enemyHeadSize,633,function(v)
    enemyHeadSize=v
    if state.HeadExpander then updateEnemyHeads() end
    __aimV9.updateESPPreview()
end)
-- No Guns tab: gun-specific demo controls are not shown in the universal UI.
-- A compact scrollable movement page accommodates the controls.
makeSlider(__aimV9.espScroll,"Chams Transparency (%)",0,85,
    math.floor(__aimV9.chamTransparencyPercent),695,function(v)
    __aimV9.chamTransparencyPercent=v
    __aimV9.lastGlossyTick=-math.huge
    __aimV9.MM2.lastVisualScan=-math.huge
    __aimV9.updateESPPreview()
end)
__aimV9.pages.Movement.ClipsDescendants=false
__aimV9.movementScroll=Instance.new("ScrollingFrame")
__aimV9.movementScroll.Size=UDim2.new(1,0,1,0)
__aimV9.movementScroll.CanvasSize=UDim2.fromOffset(0,1205)
__aimV9.movementScroll.ScrollBarThickness=3
__aimV9.movementScroll.BackgroundTransparency=1
__aimV9.movementScroll.ZIndex=4
__aimV9.movementScroll.Parent=__aimV9.pages.Movement
for _,child in ipairs(__aimV9.pages.Movement:GetChildren()) do
    if child~=__aimV9.movementScroll then child.Parent=__aimV9.movementScroll end
end
makeSlider(__aimV9.movementScroll,"Walk Speed",8,120,speedValue,560,function(v) speedValue=v end)
makeSlider(__aimV9.movementScroll,"Jump Power",30,180,jumpValue,620,function(v) jumpValue=v end)
makeSlider(__aimV9.movementScroll,"Fly Speed",10,180,flySpeed,680,function(v) flySpeed=v end)
makeSlider(__aimV9.movementScroll,"Vehicle Fly Speed",20,250,__aimV9.vehicleFlySpeed,740,function(v)
    __aimV9.vehicleFlySpeed=v
end)
-- FF3-style local arm/catch-hitbox resizer, integrated into your Movement tab.
makeToggle(__aimV9.movementScroll,"Spinbot","On foot: spin avatar. In vehicle: seat-safe local visual (car stays still).",6)
makeSlider(__aimV9.movementScroll,"Spin Speed (degrees/s)",60,7200,spinSpeed,800,function(v)
    spinSpeed = v
end)
makeToggle(__aimV9.movementScroll,"AntiAim","Moving visual facing jitter (not server desync)",7)
makeToggle(__aimV9.movementScroll,"GhostDecoy","Ghost trail behind movement; cosmetic only",8)
-- Trail toggle lives at the bottom of the Movement page so existing sliders stay put.
makeToggle(__aimV9.movementScroll,"PlayerTrail","Purple coil trail behind your avatar",22)
-- v17.1 classic-menu dropdowns: explicit option lists replace cycling buttons.
__aimV9.activeVariantDropdown = nil
__aimV9.activeVariantDropdownConnection = nil
local function attachVariantDropdown(targetButton, caption, options, getIndex, setIndex, onChosen)
    local function closePopup()
        if __aimV9.activeVariantDropdownConnection then
            __aimV9.activeVariantDropdownConnection:Disconnect()
            __aimV9.activeVariantDropdownConnection = nil
        end
        if __aimV9.activeVariantDropdown then
            pcall(function() __aimV9.activeVariantDropdown:Destroy() end)
            __aimV9.activeVariantDropdown = nil
        end
    end
    local function refreshText()
        local idx = math.clamp(math.floor(tonumber(getIndex()) or 1), 1, #options)
        targetButton.Text = caption .. "  ▾  " .. tostring(options[idx])
    end
    targetButton.TextXAlignment = Enum.TextXAlignment.Left
    targetButton.TextSize = 13
    targetButton.Activated:Connect(function()
        if __aimV9.activeVariantDropdown and __aimV9.activeVariantDropdown.Parent then
            closePopup()
            return
        end
        closePopup()
        local popupHeight = math.min(#options * 33 + 8, 246)
        local width = math.clamp(targetButton.AbsoluteSize.X, 230, math.max(230, window.AbsoluteSize.X - 16))
        local x = targetButton.AbsolutePosition.X - window.AbsolutePosition.X
        local y = targetButton.AbsolutePosition.Y - window.AbsolutePosition.Y + targetButton.AbsoluteSize.Y + 3
        if y + popupHeight > window.AbsoluteSize.Y - 6 then
            y = targetButton.AbsolutePosition.Y - window.AbsolutePosition.Y - popupHeight - 3
        end
        x = math.clamp(x, 6, math.max(6, window.AbsoluteSize.X - width - 6))
        y = math.clamp(y, 6, math.max(6, window.AbsoluteSize.Y - popupHeight - 6))
        local popup = Instance.new("Frame")
        popup.Name = "smoked_gg_VariantDropdown"
        popup.Position = UDim2.fromOffset(x, y)
        popup.Size = UDim2.fromOffset(width, popupHeight)
        popup.BackgroundColor3 = Color3.fromRGB(12, 12, 14)
        popup.BorderSizePixel = 0
        popup.ZIndex = 100
        popup.Parent = window
        corner(popup, 6)
        stroke(popup, Color3.fromRGB(95, 95, 105), 1)
        __aimV9.activeVariantDropdown = popup
        for index, optionName in ipairs(options) do
            local option = Instance.new("TextButton")
            option.Name = "Option_" .. tostring(index)
            option.Text = tostring(optionName)
            option.Font = Enum.Font.GothamSemibold
            option.TextSize = 12
            option.TextXAlignment = Enum.TextXAlignment.Left
            option.TextColor3 = Color3.fromRGB(242, 242, 247)
            option.BackgroundColor3 = (index == getIndex()) and Color3.fromRGB(53, 38, 70) or Color3.fromRGB(24, 24, 27)
            option.BorderSizePixel = 0
            option.Position = UDim2.fromOffset(4, 4 + (index - 1) * 33)
            option.Size = UDim2.new(1, -8, 0, 29)
            option.ZIndex = 101
            option.Parent = popup
            corner(option, 4)
            option.Activated:Connect(function()
                setIndex(index)
                refreshText()
                if onChosen then onChosen(index, optionName) end
                queueSaveSettings()
                closePopup()
            end)
        end
        __aimV9.activeVariantDropdownConnection = UIS.InputBegan:Connect(function(input)
            if input.UserInputType ~= Enum.UserInputType.MouseButton1 and input.UserInputType ~= Enum.UserInputType.Touch then return end
            local p = input.Position
            local function inside(guiObject)
                local a, z = guiObject.AbsolutePosition, guiObject.AbsoluteSize
                return p.X >= a.X and p.X <= a.X + z.X and p.Y >= a.Y and p.Y <= a.Y + z.Y
            end
            if not inside(popup) and not inside(targetButton) then closePopup() end
        end)
    end)
    refreshText()
    return refreshText
end

__aimV9.playerTrailStyleButton=button(__aimV9.movementScroll,"PLAYER TRAIL STYLE: "..__aimV9.playerTrailStyleNames[__aimV9.playerTrailStyleIndex],UDim2.fromOffset(425,36),UDim2.fromOffset(0,1140))
__aimV9.refreshPlayerTrailDropdown = attachVariantDropdown(
    __aimV9.playerTrailStyleButton, "PLAYER TRAIL STYLE", __aimV9.playerTrailStyleNames,
    function() return __aimV9.playerTrailStyleIndex end,
    function(index) __aimV9.playerTrailStyleIndex=index end,
    function()
        refreshPlayerTrail()
        if __aimV9.playerTrailMenuButton then
            __aimV9.playerTrailMenuButton.Text="PLAYER TRAIL STYLE  ▾  "..__aimV9.playerTrailStyleNames[__aimV9.playerTrailStyleIndex]
        end
    end
)
makeSlider(__aimV9.movementScroll,"Jitter Angle (degrees)",20,180,antiAimDegrees,867,function(v) antiAimDegrees=v end)
makeSlider(__aimV9.movementScroll,"Jitter Speed (flips/sec)",6,60,__aimV9.antiAimJitterSpeed,921,function(v) __aimV9.antiAimJitterSpeed=v end)
makeSlider(__aimV9.movementScroll,"Ghost Trail Distance",1,15,ghostDistance,985,function(v) ghostDistance=v end)
label(__aimV9.danceScroll,"DANCE / UNIVERSAL + MM2",UDim2.fromOffset(425,30),UDim2.fromOffset(0,10),18,nil,true).ZIndex=6
__aimV9.danceStatus=label(__aimV9.danceScroll,"Dance controls ready. Animation asset permissions may limit visibility.",UDim2.fromOffset(425,50),UDim2.fromOffset(0,65),12,Color3.fromRGB(190,190,205))
__aimV9.danceStatus.TextWrapped=true
local danceNames={"Take The L","Dance 1","Dance 2","Dance 3"}
for i,name in ipairs(danceNames) do
    local buttonDance=button(__aimV9.danceScroll,name=="Take The L" and "TAKE THE L (CUSTOM ANIMATION ID)" or string.upper(name),UDim2.fromOffset(422,42),UDim2.fromOffset(0,120+(i-1)*54))
    connect(buttonDance.Activated,function()
        local _,status=__aimV9.dance.play(name)
        __aimV9.danceStatus.Text=status
    end)
end
local stopDanceButton=button(__aimV9.danceScroll,"STOP DANCE",UDim2.fromOffset(422,42),UDim2.fromOffset(0,348))
connect(stopDanceButton.Activated,function()
    __aimV9.dance.stop()
    __aimV9.danceStatus.Text="Stopped."
end)
label(__aimV9.danceScroll,"TAKE THE L ANIMATION ID (must be usable in this experience)",UDim2.fromOffset(430,32),UDim2.fromOffset(0,407),12,Color3.fromRGB(205,205,215)).ZIndex=5
local danceIdInput=Instance.new("TextBox")
danceIdInput.Name="TakeTheLAnimationID"
danceIdInput.Size=UDim2.fromOffset(422,39)
danceIdInput.Position=UDim2.fromOffset(0,449)
danceIdInput.BackgroundColor3=Color3.fromRGB(25,25,28)
danceIdInput.TextColor3=Color3.new(1,1,1)
danceIdInput.PlaceholderText="Roblox animation asset ID"
danceIdInput.Text=__aimV9.danceAssetId
danceIdInput.ClearTextOnFocus=false
danceIdInput.Font=Enum.Font.Gotham
danceIdInput.TextSize=14
danceIdInput.Parent=__aimV9.danceScroll
corner(danceIdInput,5)
connect(danceIdInput.FocusLost,function()
    __aimV9.danceAssetId=danceIdInput.Text:match("(%d+)") or ""
    queueSaveSettings()
end)
makeSlider(__aimV9.danceScroll,"Dance speed (%)",50,200,__aimV9.danceSpeedPercent,524,function(v)
    __aimV9.danceSpeedPercent=v
    if __aimV9.dance.track then pcall(function() __aimV9.dance.track:AdjustSpeed(v/100) end) end
end)
label(__aimV9.danceScroll,
    "Walking is not disabled while dancing. Other players only see animations Roblox authorizes and replicates; locally forced animations will not override server policy.",
    UDim2.fromOffset(422,75),UDim2.fromOffset(0,631),12,Color3.fromRGB(178,180,197)).TextWrapped=true

__aimV9.aimScroll=Instance.new("ScrollingFrame")
__aimV9.aimScroll.Name="AimScroll"
__aimV9.aimScroll.Size=UDim2.fromScale(1,1)
__aimV9.aimScroll.CanvasSize=UDim2.fromOffset(0,2470)
__aimV9.aimScroll.BackgroundTransparency=1
 __aimV9.aimScroll.ScrollBarThickness=4
 __aimV9.aimScroll.BorderSizePixel=0
 __aimV9.aimScroll.Parent=__aimV9.pages.Aim
label(__aimV9.aimScroll,"AIM / SHOT VISUALS",UDim2.fromOffset(430,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
makeToggle(__aimV9.aimScroll,"AimAssist","RMB or mobile AIM: camera head assist",1)
makeToggle(__aimV9.aimScroll,"StickyAim","Keep current head target",2)
makeToggle(__aimV9.aimScroll,"Triggerbot","FOV head lock + timed automatic fire input",3)
makeToggle(__aimV9.aimScroll,"WallPenetration","Bullet Noclip / Wallbang (server-supported guns)",4)
makeToggle(__aimV9.aimScroll,"Tracers","Local gun-muzzle tracers on equipped Tool activation",5)

-- Compatible tool firing controls (no separate Guns tab).
__aimV9.gunHeading=label(__aimV9.aimScroll,"FIRING / COOLDOWN CONTROLS",UDim2.fromOffset(430,25),UDim2.fromOffset(0,986),15,Color3.new(1,1,1),true)
__aimV9.gunHeading.ZIndex=5
makeToggle(__aimV9.aimScroll,"NoGunCooldown","Remove the script's own extra cooldown only",19)
makeSlider(__aimV9.aimScroll,"Fire Rate (shots/sec)",1,20,gunFireRate,1197,function(v)
    gunFireRate = v
    gunFireInterval = 1 / math.max(1,v)
    __aimV9.applyFireControls(activeTool())
end)
__aimV9.gunStatusLabel=label(__aimV9.aimScroll,
    "Selected rate: "..gunFireRate.." shots/sec.\nCompatible Tools only; game servers can still cap firing.",
    UDim2.fromOffset(420,65),UDim2.fromOffset(0,1255),11,Color3.fromRGB(178,178,178))
__aimV9.gunStatusLabel.TextWrapped=true
__aimV9.gunStatusLabel.ZIndex=5

-- Tracer detection and styling: more than just MouseButton1 click.
__aimV9.tracerSourceButton=button(__aimV9.aimScroll,"TRACER SOURCE: "..__aimV9.tracerSources[__aimV9.tracerSourceIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,1350))
__aimV9.tracerSourceButton.ZIndex=6
__aimV9.refreshTracerSourceDropdown = attachVariantDropdown(
    __aimV9.tracerSourceButton, "TRACER SOURCE", __aimV9.tracerSources,
    function() return __aimV9.tracerSourceIndex end,
    function(index) __aimV9.tracerSourceIndex=index end,
    function() end
)
__aimV9.tracerColorButton=button(__aimV9.aimScroll,"TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,1398))
__aimV9.tracerStyleButton=button(__aimV9.aimScroll,"BULLET TRACER STYLE: "..__aimV9.tracerStyleNames[__aimV9.tracerStyleIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,1442))
__aimV9.refreshTracerStyleDropdown = attachVariantDropdown(
    __aimV9.tracerStyleButton, "BULLET TRACER STYLE", __aimV9.tracerStyleNames,
    function() return __aimV9.tracerStyleIndex end,
    function(index) __aimV9.tracerStyleIndex=index end,
    function() end
)
__aimV9.tracerColorButton.ZIndex=6
__aimV9.refreshTracerColorDropdown = attachVariantDropdown(
    __aimV9.tracerColorButton, "TRACER COLOR", __aimV9.tracerColors,
    function() return __aimV9.tracerColorIndex end,
    function(index) __aimV9.tracerColorIndex=index end,
    function() end
)
label(__aimV9.aimScroll,"Tool Events draws a local-only tracer from your equipped gun muzzle when Tool.Activated fires. It follows the camera aim ray and does not change damage, hit registration, or server firing.",UDim2.fromOffset(423,85),UDim2.fromOffset(0,1450),12,Color3.fromRGB(185,185,185)).TextWrapped=true

local tbTitle = label(__aimV9.aimScroll,"ADVANCED TRIGGERBOT",UDim2.fromOffset(423,26),UDim2.fromOffset(0,1536),16,Color3.fromRGB(235,235,235),true)
tbTitle.ZIndex = 6
makeToggle(__aimV9.aimScroll,"ShowTriggerFOV","Blue FOV circle for head targeting",27)
makeSlider(__aimV9.aimScroll,"Trigger FOV (pixels)",25,450,__aimV9.triggerFOV,1630,function(v)
    __aimV9.triggerFOV = v
end)
makeSlider(__aimV9.aimScroll,"Trigger reaction (ms)",0,500,__aimV9.triggerReactionMs,1695,function(v)
    __aimV9.triggerReactionMs = v
end)
makeSlider(__aimV9.aimScroll,"Trigger lock smoothness",1,100,__aimV9.triggerSmoothness,1755,function(v)
    __aimV9.triggerSmoothness = v
end)
__aimV9.triggerModeButton = button(__aimV9.aimScroll,"FIRE METHOD: "..__aimV9.triggerModeNames[__aimV9.triggerModeIndex],UDim2.fromOffset(423,37),UDim2.fromOffset(0,1824))
__aimV9.triggerModeButton.ZIndex = 6
connect(__aimV9.triggerModeButton.MouseButton1Click,function()
    __aimV9.triggerModeIndex = __aimV9.triggerModeIndex % #__aimV9.triggerModeNames + 1
    __aimV9.triggerModeButton.Text = "FIRE METHOD: "..__aimV9.triggerModeNames[__aimV9.triggerModeIndex]
    queueSaveSettings()
end)
__aimV9.triggerStatus = label(__aimV9.aimScroll,
    "TRIGGER STATUS: Idle. Mouse methods need runtime input support. The game controls whether a gun actually shoots.",
    UDim2.fromOffset(423,90),UDim2.fromOffset(0,1880),12,Color3.fromRGB(190,205,224))
__aimV9.triggerStatus.TextWrapped = true
__aimV9.triggerStatus.ZIndex = 6
-- Shared Wall Check: ON ignores occluded heads; OFF allows FOV targets through cover.
makeToggle(__aimV9.aimScroll,"AimWallCheck","Wall check: Aim Assist + Headlock (ON = visible only)",34)
-- Independent FOV player tracers (not the existing projectile tracer toggle).
makeToggle(__aimV9.aimScroll,"FOVTracers","Draw lines only to players INSIDE the FOV circle",35)
__aimV9.fovTracerAimButton=__aimV9.switchButtons.FOVTracers
makeSlider(__aimV9.aimScroll,"FOV Tracer Radius (pixels)",50,450,__aimV9.fovTracerRadius,2110,function(v)
    __aimV9.fovTracerRadius=v
end)
label(__aimV9.aimScroll,"Smooth FOV tracers: 10 target scans/sec and 30 visual updates/sec; follows crosshair without heavy per-frame player scans. Visual only.",UDim2.fromOffset(420,50),UDim2.fromOffset(0,2185),11,Color3.fromRGB(168,186,209)).TextWrapped=true
__aimV9.fovRefreshUI=function()
    for _,b in ipairs({__aimV9.fovTracerMM2Button,__aimV9.fovTracerAimButton}) do
        if b and b.Parent then
            b.Text=state.FOVTracers and "ON" or "OFF"
            b.BackgroundColor3=state.FOVTracers and Color3.fromRGB(229,100,134) or Color3.fromRGB(43,53,90)
        end
    end
end

-- CAMERA: actual viewpoint controls, distinct from the aim-assist FOV circle.
label(__aimV9.pages.Camera,"CAMERA CONTROLS",UDim2.fromOffset(430,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
makeToggle(__aimV9.pages.Camera,"ThirdPerson","Force a third-person view at chosen distance",1)
makeSlider(__aimV9.pages.Camera,"Camera Distance",3,2500,thirdPersonDistance,143,function(v)
    thirdPersonDistance = v
    updateCameraSettings()
end)
makeSlider(__aimV9.pages.Camera,"Camera FOV (degrees)",40,120,math.floor(cameraFOV+0.5),214,function(v)
    cameraFOV = v
    cameraFovChanged = true
    updateCameraSettings()
end)
makeSlider(__aimV9.pages.Camera,"Third Person FOV (degrees)",40,120,math.floor(__aimV9.thirdPersonFOV+0.5),285,function(v)
    __aimV9.thirdPersonFOV = v
    updateCameraSettings()
end)
__aimV9.cameraHint = label(
    __aimV9.pages.Camera,
    "Scroll the mouse wheel to zoom 3-2500 studs while Third Person is on.\nFOV is limited to 120 degrees; camera settings may be limited by the game.",
    UDim2.fromOffset(436,53),UDim2.fromOffset(0,359),12,
    Color3.fromRGB(155,158,172)
)
__aimV9.cameraHint.TextWrapped = true
__aimV9.cameraHint.ZIndex = 5
__aimV9.cosmeticsScroll=Instance.new("ScrollingFrame")
__aimV9.cosmeticsScroll.Name="CosmeticsScroll"
__aimV9.cosmeticsScroll.Size=UDim2.fromScale(1,1)
__aimV9.cosmeticsScroll.CanvasSize=UDim2.fromOffset(0,1280)
__aimV9.cosmeticsScroll.ScrollBarThickness=4
__aimV9.cosmeticsScroll.BackgroundTransparency=1
__aimV9.cosmeticsScroll.BorderSizePixel=0
__aimV9.cosmeticsScroll.Parent=__aimV9.pages.Cosmetics
label(__aimV9.cosmeticsScroll,"FULL-BODY CHARACTER COSMETICS",UDim2.fromOffset(438,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
makeToggle(__aimV9.cosmeticsScroll,"SelfBodyChams","Full avatar material + tint (arm chams take priority)",14)
makeToggle(__aimV9.cosmeticsScroll,"TungTung","Creator Store 122218325008866 (visual morph only)",15)
makeToggle(__aimV9.cosmeticsScroll,"FreddyFazbear","Freddy Fazbear mesh 2104372740 (visual only)",13)
__aimV9.selfBodyColorButton=button(__aimV9.cosmeticsScroll,
    "BODY COLOR: "..__aimV9.chamsModes[__aimV9.selfBody.color],
    UDim2.fromOffset(423,36),UDim2.fromOffset(0,928))
connect(__aimV9.selfBodyColorButton.Activated,function()
    __aimV9.selfBody.color=__aimV9.selfBody.color%#__aimV9.chamsModes+1
    __aimV9.selfBodyColorButton.Text="BODY COLOR: "..__aimV9.chamsModes[__aimV9.selfBody.color]
    __aimV9.selfBody.tick();queueSaveSettings()
end)
makeSlider(__aimV9.cosmeticsScroll,"Your body transparency (%)",0,90,
    __aimV9.selfBody.alpha,982,function(v)
        __aimV9.selfBody.alpha=v;__aimV9.selfBody.tick();queueSaveSettings()
    end)
makeSlider(__aimV9.cosmeticsScroll,"Morph transparency (%)",0,100,
    __aimV9.tung.alpha,1082,function(v)
        __aimV9.tung.alpha=v
        __aimV9.tung.applyTransparency()
        queueSaveSettings()
    end)
label(__aimV9.cosmeticsScroll,
    "Your body finish changes locally. 3D bones use separate mesh opacity and do not inherit avatar transparency.",
    UDim2.fromOffset(423,60),UDim2.fromOffset(0,1200),12,Color3.fromRGB(154,169,200)).TextWrapped=true
-- WORLD TAB: sky gallery + color grading + locally orbiting particle halos.
do
    local page=__aimV9.pages.World
    local view=Instance.new("ScrollingFrame")
    view.Name="WorldScroll"
    view.Size=UDim2.fromScale(1,1)
    view.CanvasSize=UDim2.fromOffset(0,1460)
    view.ScrollBarThickness=4
    view.BackgroundTransparency=1
    view.BorderSizePixel=0
    view.Parent=page
    label(view,"WORLD  /  SKY GALLERY",UDim2.fromOffset(420,28),UDim2.fromOffset(0,8),18,nil,true)
    label(view,"Visual-only, locally rendered. Creator sky assets may require permission.",
        UDim2.fromOffset(423,38),UDim2.fromOffset(0,44),11,Color3.fromRGB(166,192,224)).TextWrapped=true
    local skyBtns={}
    for i,item in ipairs(__aimV9.worldSky.choices) do
        local btn=button(view,item.name,UDim2.fromOffset(423,40),UDim2.fromOffset(0,90+(i-1)*48))
        btn.TextSize=13
        skyBtns[i]=btn
        connect(btn.Activated,function()
            __aimV9.worldSky.apply(i)
        end)
    end
    local status=label(view,"Sky: original",UDim2.fromOffset(423,48),UDim2.fromOffset(0,335),12,
        Color3.fromRGB(185,219,244))
    status.TextWrapped=true
    __aimV9.worldSky.refresh=function()
        for i,btn in ipairs(skyBtns) do
            btn.Text=(i==__aimV9.worldSky.index and "●  " or "○  ")..__aimV9.worldSky.choices[i].name
        end
        status.Text="SKY STATUS: "..__aimV9.worldSky.status
    end
    __aimV9.worldSky.refresh()
    label(view,"COLOR GRADE  /  CINEMATIC LOOKS",UDim2.fromOffset(423,27),UDim2.fromOffset(0,400),16,nil,true)
    local grade=button(view,"",UDim2.fromOffset(423,38),UDim2.fromOffset(0,439))
    connect(grade.Activated,function()
        __aimV9.worldFX.apply(__aimV9.worldFX.index%#__aimV9.worldFX.presets+1)
    end)
    __aimV9.worldFX.refresh=function()
        grade.Text="LOOK: "..__aimV9.worldFX.presets[__aimV9.worldFX.index]
    end
    __aimV9.worldFX.refresh()
    makeSlider(view,"World glow intensity (%)",0,100,__aimV9.worldFX.strength,496,function(v)
        __aimV9.worldFX.strength=v
        __aimV9.worldFX.apply(__aimV9.worldFX.index)
    end)
    label(view,"ORBITING PARTICLES  /  LOCAL AURA",UDim2.fromOffset(423,30),UDim2.fromOffset(0,570),16,nil,true)
    local on=button(view,"",UDim2.fromOffset(423,39),UDim2.fromOffset(0,608))
    local style=button(view,"",UDim2.fromOffset(423,39),UDim2.fromOffset(0,658))
    local color=button(view,"",UDim2.fromOffset(423,39),UDim2.fromOffset(0,708))
    local function refreshOrbit()
        on.Text="ORBIT PARTICLES: "..(__aimV9.orbit.enabled and "ON" or "OFF")
        style.Text="ORBIT SHAPE: "..__aimV9.orbit.styles[__aimV9.orbit.style]
        color.Text="ORBIT COLOR: "..({"CRIMSON","CYAN","VIOLET","GOLD","WHITE"})[__aimV9.orbit.color]
    end
    connect(on.Activated,function()
        __aimV9.orbit.enabled=not __aimV9.orbit.enabled
        __aimV9.orbit.update()
        refreshOrbit()
        queueSaveSettings()
    end)
    connect(style.Activated,function()
        __aimV9.orbit.style=__aimV9.orbit.style%#__aimV9.orbit.styles+1
        refreshOrbit();queueSaveSettings()
    end)
    connect(color.Activated,function()
        __aimV9.orbit.color=__aimV9.orbit.color%#__aimV9.orbit.colors+1
        refreshOrbit();queueSaveSettings()
    end)
    local effectButton=button(view,"",UDim2.fromOffset(423,39),UDim2.fromOffset(0,758))
    local function refreshEffect()
        effectButton.Text="ORBIT FX: "..__aimV9.orbit.effectNames[__aimV9.orbit.effect]
    end
    connect(effectButton.Activated,function()
        __aimV9.orbit.effect=__aimV9.orbit.effect%#__aimV9.orbit.effectNames+1
        __aimV9.orbit.update()
        refreshEffect()
        queueSaveSettings()
    end)
    refreshEffect()
    refreshOrbit()
    makeSlider(view,"Orbit particle count",4,20,__aimV9.orbit.count,773,function(v)
        __aimV9.orbit.count=v
        __aimV9.orbit.update()
        queueSaveSettings()
    end)
    makeSlider(view,"Orbit speed",1,60,__aimV9.orbit.speed,849,function(v)
        __aimV9.orbit.speed=v;queueSaveSettings()
    end)
    label(view,"The glowing orbs and sparkles follow your character, do not change combat, and do not alter the hitbox.",
        UDim2.fromOffset(423,68),UDim2.fromOffset(0,932),12,Color3.fromRGB(163,179,204)).TextWrapped=true
    label(view,"HIT CONFIRMATION  /  BURST FX",UDim2.fromOffset(423,28),UDim2.fromOffset(0,1010),16,nil,true)
    local hitFxToggle=button(view,"HIT CONFIRM FX: "..(state.HitEffects and "ON" or "OFF"),UDim2.fromOffset(423,39),UDim2.fromOffset(0,1048))
    connect(hitFxToggle.Activated,function()
        state.HitEffects=not state.HitEffects
        hitFxToggle.Text="HIT CONFIRM FX: "..(state.HitEffects and "ON" or "OFF")
        queueSaveSettings()
    end)
    local burstColorOptions={"ROSE","ELECTRIC","GOLD"}
    local burstColorButton=button(view,"HIT BURST COLOR  ▾  "..burstColorOptions[__aimV9.hitFXMode],UDim2.fromOffset(423,39),UDim2.fromOffset(0,1094))
    __aimV9.refreshHitBurstDropdown=attachVariantDropdown(
        burstColorButton,"HIT BURST COLOR",burstColorOptions,
        function() return __aimV9.hitFXMode end,
        function(index) __aimV9.hitFXMode=index end,
        function() end
    )
    label(view,"Live burst effects require a server-confirmed hit event named AIM_WTF_HitConfirm in an experience you control.",
        UDim2.fromOffset(423,48),UDim2.fromOffset(0,1140),11,Color3.fromRGB(163,179,204)).TextWrapped=true
end
-- Update history reset.
label(__aimV9.pages.Settings,"SETTINGS",UDim2.fromOffset(350,31),UDim2.fromOffset(0,6),18,nil,true).ZIndex=5
label(__aimV9.pages.Settings,"Right Shift: hide/show  •  X: save and unload",UDim2.fromOffset(460,24),UDim2.fromOffset(0,42),12,Color3.fromRGB(210,212,223)).ZIndex=5
label(__aimV9.pages.Settings,"Settings save on change and unload.",UDim2.fromOffset(460,22),UDim2.fromOffset(0,67),12,Color3.fromRGB(195,198,214)).ZIndex=5
__aimV9.saveStatus = label(__aimV9.pages.Settings,
    (type(writefile) == "function" and type(readfile) == "function") and "Save mode: session + file API (if permitted)" or "Save mode: this session only (no file read/write API)",
    UDim2.fromOffset(468,22),UDim2.fromOffset(0,88),11,Color3.fromRGB(150,157,175))
__aimV9.saveStatus.ZIndex = 5
local function settingsInput(titleText, y, initial, parent)
    parent = parent or __aimV9.pages.Settings
    label(parent, titleText, UDim2.fromOffset(440,20), UDim2.fromOffset(0,y),12,Color3.fromRGB(190,195,210)).ZIndex = 5
    local input = Instance.new("TextBox")
    input.Size = UDim2.fromOffset(300,30)
    input.Position = UDim2.fromOffset(0,y+20)
    input.BackgroundColor3 = Color3.fromRGB(23,25,34)
    input.TextColor3 = Color3.new(1,1,1)
    input.Font = Enum.Font.Gotham
    input.TextSize = 12
    input.ClearTextOnFocus = false
    input.Text = tostring(initial)
    input.ZIndex = 6
    input.Parent = parent
    corner(input,5)
    return input
end
-- v17.1: background upload controls removed; the menu stays a flat solid color.
__aimV9.bgIdBox = nil
__aimV9.modeButton = nil
__aimV9.mediaInfo = nil
__aimV9.applyBackground = nil
__aimV9.imagePreview = nil
__aimV9.saveNow = button(__aimV9.pages.Settings,"SAVE MY SETTINGS",UDim2.fromOffset(215,31),UDim2.fromOffset(0,365))
__aimV9.saveNow.ZIndex = 6
connect(__aimV9.saveNow.MouseButton1Click,function()
    saveSettingsNow()
    __aimV9.saveStatus.Text = "Save requested (" .. ((type(writefile) == "function" and type(readfile) == "function") and "file API + session" or "session only") .. ")"
end)
makeSlider(__aimV9.pages.Settings,"Menu Transparency (%)",0,70,menuTransparency,424,function(v)
    menuTransparency=v
    if applyMenuTransparency then applyMenuTransparency() end
end)
__aimV9.settingsScroll=Instance.new("ScrollingFrame")
__aimV9.settingsScroll.Name="SettingsScroll"
__aimV9.settingsScroll.Size=UDim2.fromScale(1,1)
__aimV9.settingsScroll.BackgroundTransparency=1
__aimV9.settingsScroll.BorderSizePixel=0
__aimV9.settingsScroll.ScrollBarThickness=4
__aimV9.settingsScroll.CanvasSize=UDim2.fromOffset(0,555)
__aimV9.settingsScroll.ZIndex=4
__aimV9.settingsScroll.Parent=__aimV9.pages.Settings
for _,item in ipairs(__aimV9.pages.Settings:GetChildren()) do
    if item~=__aimV9.settingsScroll then item.Parent=__aimV9.settingsScroll end
end
-- Environment controls are in the same scrollable Settings tab on desktop.
__aimV9.settingsScroll.CanvasSize = UDim2.fromOffset(0, 895)
label(__aimV9.settingsScroll,"ENVIRONMENT  /  SKYBOX & TIME",UDim2.fromOffset(440,28),UDim2.fromOffset(0,493),16,Color3.new(1,1,1),true).ZIndex=6
__aimV9.skyboxIdBox = settingsInput("SKYBOX IMAGE ASSET ID (ALL SIX FACES)",531,__aimV9.skyboxId,__aimV9.settingsScroll)
__aimV9.applySkyButton=button(__aimV9.settingsScroll,"APPLY SKYBOX",UDim2.fromOffset(200,32),UDim2.fromOffset(0,594))
__aimV9.applySkyButton.ZIndex=6
__aimV9.resetSkyButton=button(__aimV9.settingsScroll,"RESET GAME SKY",UDim2.fromOffset(202,32),UDim2.fromOffset(213,594))
__aimV9.resetSkyButton.ZIndex=6
__aimV9.skyStatus=label(__aimV9.settingsScroll,"Local skybox only • accessible image asset required.",UDim2.fromOffset(443,41),UDim2.fromOffset(0,634),11,Color3.fromRGB(179,190,201))
__aimV9.skyStatus.TextWrapped=true
__aimV9.skyStatus.ZIndex=6
local function setSkyboxFromInput()
    local raw = __aimV9.skyboxIdBox.Text
    local id = tostring(raw):match("(%d+)")
    if not id then
        __aimV9.skyStatus.Text="Enter a valid Roblox IMAGE ID, or press RESET GAME SKY."
        return
    end
    __aimV9.skyboxId=id
    applySkybox()
    queueSaveSettings()
    __aimV9.skyStatus.Text="Applied rbxassetid://" .. id .. " to six sky faces (local only)."
end
connect(__aimV9.applySkyButton.MouseButton1Click,setSkyboxFromInput)
connect(__aimV9.skyboxIdBox.FocusLost,function(enterPressed)
    if enterPressed then setSkyboxFromInput() end
end)
connect(__aimV9.resetSkyButton.MouseButton1Click,function()
    __aimV9.skyboxId=""
    __aimV9.skyboxIdBox.Text=""
    restoreSkybox()
    queueSaveSettings()
    __aimV9.skyStatus.Text="Restored the original game skybox."
end)
makeSlider(__aimV9.settingsScroll,"Local time of day (hour)",0,24,
    math.floor((__aimV9.clockTimeOverride or __aimV9.Lighting.ClockTime) + .5),688,
    function(v)
        __aimV9.clockTimeOverride = v
        applyClientTime()
        __aimV9.skyStatus.Text="Local time changed to " .. string.format("%02d:00",v%24) .. "."
    end,
    function(v) return string.format("%02d:00",v%24) end)
__aimV9.resetTimeButton=button(__aimV9.settingsScroll,"RESET GAME TIME",UDim2.fromOffset(200,32),UDim2.fromOffset(0,765))
__aimV9.resetTimeButton.ZIndex=6
connect(__aimV9.resetTimeButton.MouseButton1Click,function()
    __aimV9.clockTimeOverride=nil
    __aimV9.Lighting.ClockTime=__aimV9.originalClockTime
    queueSaveSettings()
    __aimV9.skyStatus.Text="Restored the original time. Move the slider to set it again."
end)
label(__aimV9.settingsScroll,"Settings save automatically. Access keys are NEVER stored.",UDim2.fromOffset(446,45),UDim2.fromOffset(0,823),12,Color3.fromRGB(225,225,225)).ZIndex=6
do -- Scope the Configs UI variables to stay under Luau local limits.
-- CONFIGS / named profiles: the ordinary autosave is still independent.
-- Use the selected game as a namespace, so Universal and MM2 have separate lists.
local configPage=__aimV9.pages.Configs
local configScroll=Instance.new("ScrollingFrame")
configScroll.Name="ConfigsScroll"
configScroll.Size=UDim2.fromScale(1,1)
configScroll.BackgroundTransparency=1
configScroll.BorderSizePixel=0
configScroll.ScrollBarThickness=4
configScroll.CanvasSize=UDim2.fromOffset(0,920)
configScroll.ZIndex=4
configScroll.Parent=configPage
label(configScroll,"CONFIGS / SAVED PROFILES",UDim2.fromOffset(440,30),UDim2.fromOffset(0,7),18,nil,true).ZIndex=6
local configGameLabel=label(configScroll,"GAME: Universal",UDim2.fromOffset(430,24),UDim2.fromOffset(0,44),12,Color3.fromRGB(190,190,215))
configGameLabel.ZIndex=6
local configNameBox=Instance.new("TextBox")
configNameBox.Size=UDim2.fromOffset(424,38)
configNameBox.Position=UDim2.fromOffset(0,75)
configNameBox.PlaceholderText="Config name (e.g. My Setup)"
configNameBox.Text=""
configNameBox.TextColor3=Color3.fromRGB(250,250,250)
configNameBox.BackgroundColor3=Color3.fromRGB(30,30,40)
configNameBox.TextSize=14
configNameBox.Font=Enum.Font.Gotham
configNameBox.ClearTextOnFocus=false
configNameBox.ZIndex=6
configNameBox.Parent=configScroll
corner(configNameBox,6)
local configSave=button(configScroll,"SAVE NEW",UDim2.fromOffset(200,37),UDim2.fromOffset(0,129))
local configOverwrite=button(configScroll,"OVERWRITE",UDim2.fromOffset(200,37),UDim2.fromOffset(215,129))
local configLoad=button(configScroll,"LOAD SELECTED",UDim2.fromOffset(200,37),UDim2.fromOffset(0,177))
local configRename=button(configScroll,"RENAME SELECTED",UDim2.fromOffset(200,37),UDim2.fromOffset(215,177))
local configDelete=button(configScroll,"DELETE SELECTED",UDim2.fromOffset(200,37),UDim2.fromOffset(0,225))
local configStatus=label(configScroll,"",UDim2.fromOffset(423,55),UDim2.fromOffset(0,275),12,Color3.fromRGB(200,210,235))
configStatus.TextWrapped=true
configStatus.ZIndex=6
local configRows={}
local function redrawConfigs()
    configGameLabel.Text="GAME: "..__aimV9.selectedGame.." • maximum 20 profiles per game"
    for _,item in ipairs(configRows) do item:Destroy() end
    table.clear(configRows)
    local names=profileAPI.names()
    for index,name in ipairs(names) do
        local chosen=profileAPI.selected==name
        local b=button(configScroll,(chosen and "●  " or "○  ")..name,UDim2.fromOffset(420,35),UDim2.fromOffset(0,520+(index-1)*40))
        b.TextXAlignment=Enum.TextXAlignment.Left
        b.ZIndex=6
        b.BackgroundColor3=chosen and Color3.fromRGB(69,82,111) or Color3.fromRGB(21,23,31)
        table.insert(configRows,b)
        connect(b.Activated,function()
            profileAPI.selected=name
            configNameBox.Text=name
            redrawConfigs()
        end)
    end
    configScroll.CanvasSize=UDim2.fromOffset(0,math.max(720,540+#names*40))
    configStatus.Text=profileAPI.status.."\n"..((type(readfile)=="function" and type(writefile)=="function")
        and "Profiles can persist via file API (if writes are allowed)."
        or "Session-only profiles. Roblox LocalScripts have no local file access.")
end
profileAPI.onRefresh=redrawConfigs
__aimV9.onConfigGameChanged=function()
    profileAPI.selected=nil
    __aimV9.MOBILE.configName=nil
    configNameBox.Text=""
    redrawConfigs()
end
connect(configSave.Activated,function() profileAPI.save(configNameBox.Text,false) redrawConfigs() end)
connect(configOverwrite.Activated,function() profileAPI.save(configNameBox.Text,true) redrawConfigs() end)
connect(configLoad.Activated,function() profileAPI.load() redrawConfigs() end)
connect(configRename.Activated,function() profileAPI.rename(configNameBox.Text) redrawConfigs() end)
local lastDeleteTap=0
connect(configDelete.Activated,function()
    if os.clock()-lastDeleteTap>3 then
        lastDeleteTap=os.clock()
        profileAPI.status="Press DELETE again within 3 seconds to confirm."
    else
        lastDeleteTap=0
        profileAPI.delete()
    end
    redrawConfigs()
end)

-- Apply validated profile values to active variables AND displayed desktop controls.
-- UI toggles use their existing callbacks for cleanup / camera / material side effects.
profileAPI.apply=function(snap)
    if type(snap)~="table" then error("Invalid saved config") end
    -- Restore shortcuts before applying toggles; never activate a bound feature on load.
    if __aimV9.restoreFeatureBinds then
        snap.state=type(snap.state)=="table" and table.clone(snap.state) or {}
        for name in pairs(__aimV9.restoreFeatureBinds(snap.featureKeybinds)) do
            snap.state[name]=false
        end
    end
    __aimV9.loadCrosshair(snap)
    __aimV9.loadVisualColors(snap)
    __aimV9.chamsType = math.clamp(tonumber(snap.chamsType) or 1,1,3)
    if type(snap.anatomy)=="table" then __aimV9.anatomy.setOptions(snap.anatomy) end
    local function v(key,fallback,lo,hi)
        local num=tonumber(snap[key])
        return num and math.clamp(num,lo,hi) or fallback
    end
    __aimV9.espTracerOrigin=math.floor(v("espTracerOrigin",__aimV9.espTracerOrigin,1,3))
    speedValue=v("speed",speedValue,8,120)
    __aimV9.cframeSpeed=math.floor(v("cframeSpeed",__aimV9.cframeSpeed,1,500))
    jumpValue=v("jump",jumpValue,30,180)
    flySpeed=v("flySpeed",flySpeed,10,180)
    __aimV9.vehicleFlySpeed=v("vehicleFlySpeed",__aimV9.vehicleFlySpeed,20,250)
    armSize=v("armSize",armSize,2,40)
    gunFireRate=v("gunFireRate",gunFireRate,1,20)
    gunFireInterval=1/math.max(1,gunFireRate)
    gunMaterialIndex=math.floor(v("gunMaterialIndex",gunMaterialIndex,1,9))
    __aimV9.armChamFinishIndex=math.floor(v("armChamFinishIndex",__aimV9.armChamFinishIndex,1,#__aimV9.chamFinishes))
    __aimV9.armChamColorIndex=math.floor(v("armChamColorIndex",__aimV9.armChamColorIndex,1,#__aimV9.chamsModes))
    __aimV9.gunChamColorIndex=math.floor(v("gunChamColorIndex",__aimV9.gunChamColorIndex,1,#__aimV9.chamsModes))
    __aimV9.armChamTransparency=v("armChamTransparency",__aimV9.armChamTransparency,0,85)
    __aimV9.gunChamTransparency=v("gunChamTransparency",__aimV9.gunChamTransparency,0,85)
    __aimV9.selfBody.finish=math.floor(v("selfBodyFinish",__aimV9.selfBody.finish,1,#__aimV9.chamFinishes))
    __aimV9.selfBody.color=math.floor(v("selfBodyColor",__aimV9.selfBody.color,1,#__aimV9.chamsModes))
    __aimV9.selfBody.alpha=v("selfBodyAlpha",__aimV9.selfBody.alpha,0,90)
    __aimV9.tung.alpha=v("tungTransparency",__aimV9.tung.alpha,0,100)
    __aimV9.worldFX.strength=v("worldFXStrength",__aimV9.worldFX.strength,0,100)
    __aimV9.orbit.enabled=false
    __aimV9.orbit.style=math.floor(v("orbitStyle",__aimV9.orbit.style,1,#__aimV9.orbit.styles))
    __aimV9.orbit.count=math.floor(v("orbitCount",__aimV9.orbit.count,4,20))
    __aimV9.orbit.speed=v("orbitSpeed",__aimV9.orbit.speed,1,60)
    __aimV9.orbit.color=math.floor(v("orbitColor",__aimV9.orbit.color,1,#__aimV9.orbit.colors))
    __aimV9.orbit.effect=math.floor(v("orbitEffect",__aimV9.orbit.effect,1,#__aimV9.orbit.effectNames))
    __aimV9.hitFXMode=math.floor(v("hitFXMode",__aimV9.hitFXMode,1,3))
    __aimV9.orbit.update()
    __aimV9.tracerSourceIndex=math.floor(v("tracerSourceIndex",__aimV9.tracerSourceIndex,1,4))
    tracerDuration=v("tracerDuration",tracerDuration,.1,5)
    __aimV9.tracerColorIndex=math.floor(v("tracerColorIndex",__aimV9.tracerColorIndex,1,#__aimV9.tracerColors))
    __aimV9.tracerStyleIndex=math.floor(v("tracerStyleIndex",__aimV9.tracerStyleIndex,1,#__aimV9.tracerStyleNames))
    __aimV9.playerTrailStyleIndex=math.floor(v("playerTrailStyleIndex",__aimV9.playerTrailStyleIndex,1,#__aimV9.playerTrailStyleNames))
    __aimV9.fovTracerRadius=math.floor(v("fovTracerRadius",__aimV9.fovTracerRadius,50,450))
    aimSmoothness=v("aimSmoothness",aimSmoothness,0,30)
    aimFOV=v("aimFOV",aimFOV,60,350)
    spinSpeed=v("spinSpeed",spinSpeed,60,7200)
    __aimV9.triggerFOV=math.floor(v("triggerFOV",__aimV9.triggerFOV,25,450))
    __aimV9.triggerReactionMs=math.floor(v("triggerReactionMs",__aimV9.triggerReactionMs,0,500))
    __aimV9.triggerSmoothness=math.floor(v("triggerSmoothness",__aimV9.triggerSmoothness,1,100))
    __aimV9.triggerModeIndex=math.floor(v("triggerModeIndex",__aimV9.triggerModeIndex,1,#__aimV9.triggerModeNames))
    thirdPersonDistance=v("cameraDistance",thirdPersonDistance,6,40)
    if thirdPersonDistance == 250 then thirdPersonDistance = 1200 end
    cameraFOV=v("cameraFOV",cameraFOV,40,120)
    __aimV9.thirdPersonFOV=v("thirdPersonFOV",__aimV9.thirdPersonFOV,40,120)
    if __aimV9.thirdPersonFOV == 85 then __aimV9.thirdPersonFOV = 110 end
    cameraFovChanged=true
    colorIndex=math.floor(v("chamsColor",colorIndex,1,7))
    antiAimDegrees=v("antiAimDegrees",antiAimDegrees,20,180)
    __aimV9.antiAimJitterSpeed=v("antiAimJitterSpeed",__aimV9.antiAimJitterSpeed,6,60)
    ghostDistance=v("ghostDistance",ghostDistance,1,15)
    enemyHeadSize=v("enemyHeadSize",enemyHeadSize,2,9)
    menuTransparency=v("menuTransparency",menuTransparency,0,70)
    hitSoundVolume=v("hitSoundVolume",hitSoundVolume,0,200)
    chamFinishIndex=math.floor(v("chamFinishIndex",chamFinishIndex,1,#__aimV9.chamFinishes))
    __aimV9.chamTransparencyPercent=math.floor(v("chamTransparencyPercent",__aimV9.chamTransparencyPercent,0,85))
    __aimV9.MM2.aimFOV=math.floor(v("mm2AimFOV",__aimV9.MM2.aimFOV,40,420))
    __aimV9.MM2.aimSmoothness=math.floor(v("mm2AimSmoothness",__aimV9.MM2.aimSmoothness,1,100))
    __aimV9.MM2.aimRoleIndex=math.floor(v("mm2AimRoleIndex",__aimV9.MM2.aimRoleIndex,1,#__aimV9.MM2.aimRoles))
    __aimV9.danceSpeedPercent=v("danceSpeed",__aimV9.danceSpeedPercent,50,200)
    ambience.customR=v("ambienceCustomR",ambience.customR,0,255)
    ambience.customG=v("ambienceCustomG",ambience.customG,0,255)
    ambience.customB=v("ambienceCustomB",ambience.customB,0,255)
    ambience.apply(v("ambienceIndex",ambience.index,1,#ambience.presets),true)
    if snap.perfLowTexture~=nil then perf.setLow(snap.perfLowTexture==true) end
    if snap.perfFpsTarget~=nil then perf.setCap(v("perfFpsTarget",0,0,500)) end
    if type(snap.danceAssetId)=="string" then __aimV9.danceAssetId=snap.danceAssetId:match("(%d+)") or "" end
    __aimV9.hitSoundPreset=__aimV9.hitSoundIndexForId(snap.hitSoundId or hitSoundId)
    hitSoundId=__aimV9.hitSoundPresets[__aimV9.hitSoundPreset].id
    -- Menu wallpaper is intentionally disabled in v17.1.
    __aimV9.LLORONA_IMAGE_ID=""
    __aimV9.imageDisplayMode="DIRECT"
    __aimV9.skyboxId=tostring(snap.skyboxId or ""):match("(%d+)") or ""
    __aimV9.clockTimeOverride=snap.clockTimeOverride and v("clockTimeOverride",__aimV9.Lighting.ClockTime,0,24) or nil
    if __aimV9.bgIdBox then __aimV9.bgIdBox.Text=__aimV9.LLORONA_IMAGE_ID end
    if __aimV9.skyboxIdBox then __aimV9.skyboxIdBox.Text=__aimV9.skyboxId end
    if __aimV9.modeButton then __aimV9.modeButton.Text="IMAGE MODE: "..__aimV9.imageDisplayMode end
    if __aimV9.refreshMenuBackground then __aimV9.refreshMenuBackground() end
    if hitSound then __aimV9.updateHitSoundPreset() end
    if __aimV9.skyboxId~="" then applySkybox() else restoreSkybox() end
    if __aimV9.clockTimeOverride~=nil then applyClientTime() else __aimV9.Lighting.ClockTime=__aimV9.originalClockTime end
    if applyMenuTransparency then applyMenuTransparency() end
    if __aimV9.triggerModeButton then __aimV9.triggerModeButton.Text="FIRE METHOD: "..__aimV9.triggerModeNames[__aimV9.triggerModeIndex] end
    if __aimV9.refreshTracerSourceDropdown then __aimV9.refreshTracerSourceDropdown() end
    if __aimV9.refreshTracerColorDropdown then __aimV9.refreshTracerColorDropdown() end
    if __aimV9.refreshTracerStyleDropdown then __aimV9.refreshTracerStyleDropdown() end
    if __aimV9.refreshPlayerTrailDropdown then __aimV9.refreshPlayerTrailDropdown() end
    if __aimV9.refreshHitBurstDropdown then __aimV9.refreshHitBurstDropdown() end
    if __aimV9.playerTrailMenuButton then __aimV9.playerTrailMenuButton.Text="PLAYER TRAIL STYLE  ▾  "..__aimV9.playerTrailStyleNames[__aimV9.playerTrailStyleIndex] end
    if __aimV9.tracerStyleMenuButton then __aimV9.tracerStyleMenuButton.Text="BULLET TRACER STYLE: "..__aimV9.tracerStyleNames[__aimV9.tracerStyleIndex] end
    if __aimV9.mm2FovColorButton then __aimV9.mm2FovColorButton.Text="FOV TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex] end
    if __aimV9.MM2.roleButton then __aimV9.MM2.roleButton.Text="AIM TARGET: "..__aimV9.MM2.aimRoles[__aimV9.MM2.aimRoleIndex] end
    if __aimV9.finishButton then __aimV9.finishButton.Text="GLOSSY MATERIAL: "..__aimV9.chamFinishes[chamFinishIndex] end
    if __aimV9.gunStatusLabel then __aimV9.gunStatusLabel.Text="Selected rate: "..math.floor(gunFireRate).." shots/sec.\nCompatible Tools only; game servers can still cap firing." end
    if __aimV9.gunFinishButton then __aimV9.gunFinishButton.Text="GUN MATERIAL: "..__aimV9.gunMaterials[gunMaterialIndex].label end
    if __aimV9.armFinishButton then __aimV9.armFinishButton.Text="ARM MATERIAL: "..__aimV9.chamFinishes[__aimV9.armChamFinishIndex] end
    if __aimV9.armColorButton then __aimV9.armColorButton.Text="ARM COLOR: "..__aimV9.chamsModes[__aimV9.armChamColorIndex] end
    if __aimV9.gunColorButton then __aimV9.gunColorButton.Text="GUN COLOR: "..__aimV9.chamsModes[__aimV9.gunChamColorIndex] end
    if __aimV9.selfBodyColorButton then __aimV9.selfBodyColorButton.Text="BODY COLOR: "..__aimV9.chamsModes[__aimV9.selfBody.color] end
    if __aimV9.colorButton then __aimV9.colorButton.Text="CHAMS COLOR: "..__aimV9.chamsModes[colorIndex] end
    if type(snap.state)=="table" then
        for key,desired in pairs(snap.state) do
            if type(desired)=="boolean" and state[key]~=nil and not key:match("^Blox")
                and not __aimV9.RETIRED[key] and state[key]~=desired then
                if __aimV9.toggleActions[key] then
                    __aimV9.toggleActions[key]()
                else
                    state[key]=desired
                end
            end
        end
    end
    for caption,value in pairs({
        ["Walk Speed"]=speedValue,["CFrame Speed (studs/s)"]=__aimV9.cframeSpeed,
        ["Jump Power"]=jumpValue,["Fly Speed"]=flySpeed,["Vehicle Fly Speed"]=__aimV9.vehicleFlySpeed,
        ["Arm Length (studs)"]=armSize,["Spin Speed (degrees/s)"]=spinSpeed,
        ["Jitter Angle (degrees)"]=antiAimDegrees,["Jitter Speed (flips/sec)"]=__aimV9.antiAimJitterSpeed,
        ["Ghost Trail Distance"]=ghostDistance,["Enemy Head Size (local)"]=enemyHeadSize,
        ["MM2 Aim FOV (pixels)"]=__aimV9.MM2.aimFOV,["MM2 Aim Smoothness"]=__aimV9.MM2.aimSmoothness,
        ["Dance speed (%)"]=__aimV9.danceSpeedPercent,
        ["Chams Transparency (%)"]=__aimV9.chamTransparencyPercent,
        ["MM2 Chams Transparency (%)"]=__aimV9.chamTransparencyPercent,
        ["Aim Smoothness"]=aimSmoothness,["Camera Aim FOV (pixels)"]=aimFOV,
        ["FOV Tracer Radius (pixels)"]=__aimV9.fovTracerRadius,["MM2 FOV Tracer Radius (pixels)"]=__aimV9.fovTracerRadius,["Hit Volume"]=hitSoundVolume,
        ["Fire Rate (shots/sec)"]=gunFireRate,["Trigger FOV (pixels)"]=__aimV9.triggerFOV,
        ["Trigger reaction (ms)"]=__aimV9.triggerReactionMs,["Trigger lock smoothness"]=__aimV9.triggerSmoothness,
        ["Camera Distance"]=thirdPersonDistance,["Camera FOV (degrees)"]=cameraFOV,
        ["Third Person FOV (degrees)"]=__aimV9.thirdPersonFOV,
        ["Menu Transparency (%)"]=menuTransparency,
        ["Your body transparency (%)"]=__aimV9.selfBody.alpha,
        ["Ambience Red"]=ambience.customR,
        ["Ambience Green"]=ambience.customG,
        ["Ambience Blue"]=ambience.customB,
        ["Local time of day (hour)"]=math.floor((__aimV9.clockTimeOverride or __aimV9.Lighting.ClockTime)+.5),
    }) do
        if __aimV9.sliderSetters[caption] then __aimV9.sliderSetters[caption](value) end
    end
    if __aimV9.fovRefreshUI then __aimV9.fovRefreshUI() end
    __aimV9.MM2.target=nil
    __aimV9.MM2.lastVisualScan=-math.huge
    __aimV9.MM2.update()
    __aimV9.lastGlossyTick=-math.huge
    applyGunAppearance()
    __aimV9.selfBody.tick()
    __aimV9.morph.clear();__aimV9.morph.tick()
    if chosenMorph() then
        local active=chosenMorph()
        for _,key in ipairs(MORPH_KEYS) do if key~=active then state[key]=false end end
        updateTung()
    end
    __aimV9.worldSky.apply(math.floor(v("worldSkyIndex",__aimV9.worldSky.index,1,#__aimV9.worldSky.choices)),true)
    __aimV9.worldFX.apply(math.floor(v("worldFXIndex",__aimV9.worldFX.index,1,#__aimV9.worldFX.presets)),true)
    if __aimV9.morphStyleButton then
        __aimV9.morphStyleButton.Text="CHARACTER: "..__aimV9.morph.styles[__aimV9.morph.options.style]
    end
    if __aimV9.morphScopeButton then
        __aimV9.morphScopeButton.Text="APPLY TO: "..__aimV9.morph.scopes[__aimV9.morph.options.scope]
    end
    updateArmExtender()
    updateCameraSettings()
    __aimV9.applyFireControls(activeTool())
    __aimV9.updateESPPreview()
    if __aimV9.dance.track then pcall(function() __aimV9.dance.track:AdjustSpeed(__aimV9.danceSpeedPercent/100) end) end
    -- Named config loads restore these two presentation toggles; startup remains clean.
    if snap.skyBrandEnabled == true then
        refreshSkyBrand()
    else
        clearSkyBrand()
    end
    local log = __aimV9.hitLog
    log.enabled = snap.hitLogEnabled == true
    if log.container then log.container.Visible = log.enabled end
    if not log.enabled then __aimV9.clearHitLog() end
    if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end
    saveSettingsNow()
end

redrawConfigs()
selectTab("Games")

end -- Configs UI scope

-- Touch UI is separate from the desktop 860px layout so buttons stay tappable.
-- All actions share the existing state, key validation, and saved settings.
function __aimV9.MOBILE.build()
    if not UIS.TouchEnabled then return end

    local win = Instance.new("Frame")
    win.Name = "AIMWTF_MobileHub"
    win.AnchorPoint = Vector2.new(.5,.5)
    win.Position = UDim2.fromScale(.5,.5)
    win.Size = UDim2.new(1,-16,1,-110)
    win.BackgroundColor3 = Color3.fromRGB(6,6,6)
    win.BorderSizePixel = 0
    win.Visible = false
    win.ZIndex = 40
    win.Parent = gui
    corner(win,8)
    stroke(win,Color3.fromRGB(60,100,157))
    __aimV9.MOBILE.menu = win
    -- Mobile background decorations removed for a clean flat panel.

    local h = label(win,"smoked.gg   /   MOBILE",UDim2.new(1,-110,0,46),UDim2.fromOffset(14,5),21,Color3.fromRGB(224,239,255),true)
    h.ZIndex = 45
    local hide = button(win,"HIDE",UDim2.fromOffset(70,36),UDim2.new(1,-78,0,10))
    hide.ZIndex=43
    hide.BackgroundColor3=Color3.fromRGB(54,54,54)
    hide.Activated:Connect(function()
        win.Visible=false
        if __aimV9.MOBILE.refreshVisibility then __aimV9.MOBILE.refreshVisibility() end
    end)

    local tabsFrame = Instance.new("ScrollingFrame")
    tabsFrame.Size = UDim2.new(1,-12,0,51)
    tabsFrame.Position = UDim2.fromOffset(6,55)
    tabsFrame.BackgroundTransparency=1
    tabsFrame.BorderSizePixel=0
    tabsFrame.ScrollBarThickness=2
    tabsFrame.ScrollingDirection=Enum.ScrollingDirection.X
    tabsFrame.CanvasSize=UDim2.fromOffset(#__aimV9.tabs * 110,0)
    tabsFrame.ZIndex=41
    tabsFrame.Parent=win

    local area = Instance.new("ScrollingFrame")
    area.Name="Controls"
    area.Size=UDim2.new(1,-16,1,-170)
    area.Position=UDim2.fromOffset(8,111)
    area.CanvasSize=UDim2.fromOffset(0,0)
    area.BackgroundTransparency=1
    area.BorderSizePixel=0
    area.ScrollBarThickness=4
    area.ZIndex=41
    area.Parent=win
    -- Compact profile strip stays in the bottom corner of the mobile panel.
    local mobileProfile=Instance.new("Frame")
    mobileProfile.Name="MobileProfile"
    mobileProfile.Size=UDim2.new(1,-16,0,39)
    mobileProfile.Position=UDim2.new(0,8,1,-46)
    mobileProfile.BackgroundColor3=Color3.fromRGB(24,38,61)
    mobileProfile.BorderSizePixel=0
    mobileProfile.ZIndex=48
    mobileProfile.Parent=win
    corner(mobileProfile,8)
    local mobileAvatar=Instance.new("ImageLabel")
    mobileAvatar.Size=UDim2.fromOffset(30,30)
    mobileAvatar.Position=UDim2.fromOffset(5,4)
    mobileAvatar.BackgroundColor3=Color3.fromRGB(35,60,91)
    mobileAvatar.BorderSizePixel=0
    mobileAvatar.ZIndex=49
    mobileAvatar.Parent=mobileProfile
    corner(mobileAvatar,7)
    __aimV9.mobileTimeLabel=label(mobileProfile,"@"..player.Name.."  •  --:--",UDim2.new(1,-47,1,0),UDim2.fromOffset(43,0),12,Color3.fromRGB(194,219,249),true)
    __aimV9.mobileTimeLabel.TextTruncate=Enum.TextTruncate.AtEnd
    __aimV9.mobileTimeLabel.ZIndex=49
    task.spawn(function()
        local ok,thumb=pcall(function()
            return Players:GetUserThumbnailAsync(player.UserId,Enum.ThumbnailType.HeadShot,Enum.ThumbnailSize.Size150x150)
        end)
        if ok and alive and mobileAvatar.Parent then mobileAvatar.Image=thumb end
    end)

    local layout=Instance.new("UIListLayout")
    layout.Padding=UDim.new(0,8)
    layout.SortOrder=Enum.SortOrder.LayoutOrder
    layout.Parent=area
    layout:GetPropertyChangedSignal("AbsoluteContentSize"):Connect(function()
        area.CanvasSize=UDim2.fromOffset(0,layout.AbsoluteContentSize.Y+20)
    end)

    local currentTab="ESP"
    local refresh
    local sliderConnections={}
    local function clearRows()
        for _,c in ipairs(sliderConnections) do c:Disconnect() end
        table.clear(sliderConnections)
        for _,child in ipairs(area:GetChildren()) do
            if child ~= layout then child:Destroy() end
        end
    end
    local function addButton(text, handler)
        local b = button(area,text,UDim2.new(1,-10,0,49),UDim2.new())
        b.TextSize=15
        b.ZIndex=43
        b.LayoutOrder=#area:GetChildren()
        b.Activated:Connect(handler)
        return b
    end
    local function addDropdown(caption, choices, selectedIndex, onSelect)
        local holder=Instance.new("Frame")
        holder.Name="VariantDropdownRow"
        holder.Size=UDim2.new(1,-10,0,49)
        holder.BackgroundTransparency=1
        holder.BorderSizePixel=0
        holder.LayoutOrder=#area:GetChildren()
        holder.ZIndex=42
        holder.Parent=area
        local isOpen=false
        local header=button(holder,caption.."  ▾  "..tostring(choices[selectedIndex] or choices[1]),UDim2.new(1,0,0,45),UDim2.fromOffset(0,0))
        header.TextSize=13
        header.ZIndex=44
        local list=Instance.new("Frame")
        list.Name="Options"
        list.Position=UDim2.fromOffset(0,48)
        list.Size=UDim2.new(1,0,0,#choices*34)
        list.BackgroundColor3=Color3.fromRGB(18,18,20)
        list.BorderSizePixel=0
        list.Visible=false
        list.ZIndex=45
        list.Parent=holder
        corner(list,5)
        stroke(list,Color3.fromRGB(85,85,92),1)
        local function collapse()
            isOpen=false
            list.Visible=false
            holder.Size=UDim2.new(1,-10,0,49)
            header.Text=caption.."  ▾  "..tostring(choices[selectedIndex] or choices[1])
        end
        for index,choice in ipairs(choices) do
            local option=button(list,tostring(choice),UDim2.new(1,-8,0,30),UDim2.fromOffset(4,2+(index-1)*33))
            option.TextSize=12
            option.TextXAlignment=Enum.TextXAlignment.Left
            option.ZIndex=46
            option.BackgroundColor3=(index==selectedIndex) and Color3.fromRGB(53,38,70) or Color3.fromRGB(25,25,28)
            option.Activated:Connect(function()
                selectedIndex=index
                if onSelect then onSelect(index,choice) end
                header.Text=caption.."  ▾  "..tostring(choice)
                collapse()
                queueSaveSettings()
            end)
        end
        header.Activated:Connect(function()
            isOpen=not isOpen
            list.Visible=isOpen
            holder.Size=UDim2.new(1,-10,0,isOpen and (49+#choices*34) or 49)
            header.Text=caption..(isOpen and "  ▴  " or "  ▾  ")..tostring(choices[selectedIndex] or choices[1])
        end)
        return header
    end
    local function addToggle(name, display)
        if __aimV9.RETIRED[name] then return end
        local b
        local function update()
            b.Text = (state[name] and "●  " or "○  ")..display..(state[name] and "   ON" or "   OFF")
            b.BackgroundColor3=state[name] and Color3.fromRGB(237,237,237) or Color3.fromRGB(29,29,33)
            b.TextColor3=state[name] and Color3.fromRGB(10,10,10) or Color3.fromRGB(242,242,242)
        end
        b=addButton(display,function()
            local action = __aimV9.toggleActions[name]
            if action then action() else
                state[name]=not state[name]
                queueSaveSettings()
            end
            update()
        end)
        update()
    end
    local function addSlider(text, low, high, start, onChange)
        local row=Instance.new("Frame")
        row.Size=UDim2.new(1,-10,0,73)
        row.BackgroundColor3=Color3.fromRGB(27,27,30)
        row.BorderSizePixel=0
        row.LayoutOrder=#area:GetChildren()
        row.ZIndex=42
        row.Parent=area
        corner(row,4)
        local lbl=label(row,"",UDim2.new(1,-16,0,24),UDim2.fromOffset(8,3),14,Color3.fromRGB(235,235,240),true)
        lbl.ZIndex=43
        local bar=Instance.new("Frame")
        bar.Size=UDim2.new(1,-24,0,13)
        bar.Position=UDim2.fromOffset(12,43)
        bar.BackgroundColor3=Color3.fromRGB(64,64,70)
        bar.ZIndex=43
        bar.Parent=row
        corner(bar,7)
        local fill=Instance.new("Frame")
        fill.Size=UDim2.fromScale(0,1)
        fill.BackgroundColor3=Color3.fromRGB(245,245,245)
        fill.BorderSizePixel=0
        fill.ZIndex=44
        fill.Parent=bar
        corner(fill,7)
        local hit=Instance.new("TextButton")
        hit.Text=""
        hit.BackgroundTransparency=1
        hit.Size=UDim2.new(1,12,0,40)
        hit.Position=UDim2.fromOffset(-6,-12)
        hit.ZIndex=45
        hit.Parent=bar
        local finger=nil
        local mouseDown=false
        local function update(v)
            local p=math.clamp((v-low)/(high-low),0,1)
            fill.Size=UDim2.fromScale(p,1)
            lbl.Text=text..": "..tostring(v)
        end
        local function move(x)
            local p=math.clamp((x-bar.AbsolutePosition.X)/math.max(1,bar.AbsoluteSize.X),0,1)
            local v=math.floor(low + p*(high-low)+.5)
            update(v)
            onChange(v)
            queueSaveSettings()
        end
        update(start)
        hit.InputBegan:Connect(function(i)
            if i.UserInputType == Enum.UserInputType.Touch then
                finger=i move(i.Position.X)
            elseif i.UserInputType == Enum.UserInputType.MouseButton1 then
                mouseDown=true move(i.Position.X)
            end
        end)
        table.insert(sliderConnections,UIS.InputChanged:Connect(function(i)
            if i == finger or (mouseDown and i.UserInputType==Enum.UserInputType.MouseMovement) then
                move(i.Position.X)
            end
        end))
        table.insert(sliderConnections,UIS.InputEnded:Connect(function(i)
            if i == finger then finger=nil end
            if i.UserInputType == Enum.UserInputType.MouseButton1 then mouseDown=false end
        end))
    end
    local function mobileField(heading,value,action)
        local frame=Instance.new("Frame")
        frame.BackgroundTransparency=1
        frame.Size=UDim2.new(1,-10,0,92)
        frame.LayoutOrder=#area:GetChildren()
        frame.ZIndex=42
        frame.Parent=area
        local lbl=label(frame,heading,UDim2.new(1,0,0,22),UDim2.fromOffset(3,0),13,Color3.fromRGB(210,210,220),true)
        lbl.ZIndex=43
        local entry=Instance.new("TextBox")
        entry.PlaceholderText="Roblox asset ID"
        entry.Text=tostring(value)
        entry.TextColor3=Color3.new(1,1,1)
        entry.BackgroundColor3=Color3.fromRGB(37,37,42)
        entry.ClearTextOnFocus=false
        entry.Size=UDim2.new(1,-108,0,47)
        entry.Position=UDim2.fromOffset(3,27)
        entry.Font=Enum.Font.Gotham
        entry.TextSize=15
        entry.ZIndex=44
        entry.Parent=frame
        corner(entry,5)
        local b=button(frame,"APPLY",UDim2.fromOffset(94,47),UDim2.new(1,-96,0,27))
        b.ZIndex=44
        b.Activated:Connect(function() action(entry.Text) end)
        return entry
    end
    function refresh()
        clearRows()
        if currentTab=="MM2" then
            addToggle("MM2MurdererESP","RED murderer ESP (observed role)")
            addToggle("MM2SheriffESP","BLUE Sheriff/Hero ESP")
            addToggle("MM2MurdererChams","Red avatar through-wall highlight")
            addToggle("MM2SheriffChams","Blue avatar through-wall highlight")
            addToggle("MM2Aim","Hold mobile AIM for camera assist")
            addToggle("MM2VisibleOnly","Visibility check")
            addToggle("FOVTracers","Player tracers inside FOV circle")
            addSlider("FOV Tracer Radius",50,450,__aimV9.fovTracerRadius,function(v)
                __aimV9.fovTracerRadius=v
                queueSaveSettings()
            end)
            addButton("FOV TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex],function()
                __aimV9.tracerColorIndex=__aimV9.tracerColorIndex%#__aimV9.tracerColors+1
                if __aimV9.tracerColorButton then __aimV9.tracerColorButton.Text="TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex] end
                if __aimV9.mm2FovColorButton then __aimV9.mm2FovColorButton.Text="FOV TRACER COLOR: "..__aimV9.tracerColors[__aimV9.tracerColorIndex] end
                queueSaveSettings() refresh()
            end)
            addButton("AIM TARGET: "..__aimV9.MM2.aimRoles[__aimV9.MM2.aimRoleIndex],function()
                local m=__aimV9.MM2
                m.aimRoleIndex=m.aimRoleIndex%#m.aimRoles+1
                if m.roleButton then m.roleButton.Text="AIM TARGET: "..m.aimRoles[m.aimRoleIndex] end
                m.target=nil
                queueSaveSettings() refresh()
            end)
            -- MM2 role chams always render the original avatar; there is
            -- no separate material override for these role highlights.
            addSlider("MM2 Chams Transparency (%)",0,85,math.floor(__aimV9.chamTransparencyPercent),function(v)
                __aimV9.chamTransparencyPercent=v
                __aimV9.MM2.lastVisualScan=-math.huge
                __aimV9.lastGlossyTick=-math.huge
                queueSaveSettings()
            end)
            addSlider("MM2 Aim FOV",40,420,__aimV9.MM2.aimFOV,function(v) __aimV9.MM2.aimFOV=v __aimV9.MM2.target=nil end)
            addSlider("MM2 Aim Smoothness",1,100,__aimV9.MM2.aimSmoothness,function(v) __aimV9.MM2.aimSmoothness=v end)
        elseif currentTab=="3D Anatomy" then
            local a=__aimV9.anatomy
            local c=a.options
            local function opt(key,title)
                addButton(title..": "..(c[key] and "ON" or "OFF"),function()
                    c[key]=not c[key]
                    if key=="enabled" and c.enabled and state.SkeletonESP then
                        state.SkeletonESP=false
                        clearAllSkeletons()
                    end
                    if not c.enabled then a.clear() end
                    queueSaveSettings();refresh()
                end)
            end
            opt("enabled","3D ANATOMY")
            opt("skull","REAL 3D SKULL")
            opt("ribs","RIB CAGE")
            opt("hideBody","FADE PLAYER BODY (BONES UNCHANGED)")
            opt("teamCheck","TEAM CHECK")
            opt("visibilityCheck","VISIBILITY CHECK")
            opt("throughWalls","GLOW THROUGH WALLS")
            addButton("MATERIAL: "..a.modes[c.mode],function()
                c.mode=c.mode%#a.modes+1
                queueSaveSettings();refresh()
            end)
            for _,item in ipairs({{"BONE ALPHA", "alpha",0,100},
                {"PLAYER BODY TRANSPARENCY", "bodyTransparency",0,100},
                {"GLOW","glow",0,100},
                {"THICKNESS","thickness",60,160},{"RAINBOW SPEED","rainbowSpeed",0,100},
                {"DISTANCE","distance",20,500}}) do
                local key=item[2]
                addSlider(item[1],item[3],item[4],c[key],function(v)
                    c[key]=v;queueSaveSettings()
                end)
            end
            for _,group in ipairs({{"BONE", "bone"},{"SKULL","skullColor"}}) do
                for i,axis in ipairs({"R","G","B"}) do
                    local idx=i; local colorKey=group[2]
                    addSlider(group[1].." "..axis,0,255,c[colorKey][idx],function(v)
                        c[colorKey][idx]=v;queueSaveSettings()
                    end)
                end
            end
            addButton("CHECK MESH SETUP",function()
                a.status=a.diagnose();a.changed();refresh()
            end)
            addButton("STATUS: "..a.status,function()
                a.status=a.diagnose();a.changed();refresh()
            end)
        elseif currentTab=="ESP" then
            addToggle("ESP","Player ESP")
            addToggle("TeamCheck","Enemy-only team check")
            addToggle("Chams","Original Roblox avatar through walls")
            addToggle("GlossyChams","Optional avatar material recolor")
            addToggle("FacingESP","Facing direction arrows")
            addToggle("AimViewer","Replicated weapon aim, if available (never head facing)")
            addToggle("HitGhostESP","Freeze-frame avatar when a hit is detected")
            addToggle("SkeletonESP","Skeleton")
            addToggle("HeadExpander","Local head expander")
            addSlider("Chams Transparency (%)",0,85,math.floor(__aimV9.chamTransparencyPercent),function(v)
                __aimV9.chamTransparencyPercent=v
                __aimV9.MM2.lastVisualScan=-math.huge
                __aimV9.lastGlossyTick=-math.huge
                queueSaveSettings()
            end)
            addSlider("Head size",2,9,enemyHeadSize,function(v) enemyHeadSize=v updateEnemyHeads() end)
            addButton("ESP MATERIAL: "..__aimV9.chamFinishes[chamFinishIndex],function()
                chamFinishIndex=chamFinishIndex%#__aimV9.chamFinishes+1
                if __aimV9.finishButton then __aimV9.finishButton.Text="GLOSSY MATERIAL: "..__aimV9.chamFinishes[chamFinishIndex] end
                __aimV9.MM2.lastVisualScan=-math.huge
                __aimV9.lastGlossyTick = -math.huge
                queueSaveSettings() refresh()
            end)
            -- SMOKED.GG v16.8: local-only R6 ESP appearance preview.
            -- This panel styles a dummy preview; it does not reveal live player positions.
            local prev=Instance.new("Frame")
            prev.Size=UDim2.new(1,-10,0,292)
            prev.BackgroundColor3=Color3.fromRGB(6,6,6)
            prev.BorderSizePixel=0
            prev.ZIndex=42
            prev.LayoutOrder=#area:GetChildren()
            prev.Parent=area
            corner(prev,8)
            stroke(prev,Color3.fromRGB(122,122,122))
            local tit=label(prev,"R6 ESP PREVIEW  |  LOCAL DUMMY",UDim2.new(1,-20,0,26),UDim2.fromOffset(14,12),15,Color3.new(1,1,1),true)
            tit.ZIndex=43
            local previewMorph=state.TungTungOthers and "TUNG TUNG" or (__aimV9.espPreviewMorph or "R6")
            local previewChams=(__aimV9.espPreviewChams==nil) and state.Chams or (__aimV9.espPreviewChams==true)
            local liveText=(state.TeamCheck and "ENEMIES ONLY" or "ALL TEAMS")
                ..(state.TungTungOthers and "  |  OTHER-PLAYER MORPH: ON" or "  |  OTHER-PLAYER MORPH: OFF")
            local live=label(prev,liveText,UDim2.new(1,-20,0,19),UDim2.fromOffset(14,39),10,Color3.fromRGB(182,182,182))
            live.ZIndex=43
            local fig=Instance.new("Frame")
            fig.Name="R6ESPDummyPreview"
            fig.Size=UDim2.fromOffset(128,170)
            fig.Position=UDim2.new(.5,-64,0,75)
            fig.BackgroundTransparency=1
            fig.Parent=prev
            fig.ZIndex=43
            local outline=Instance.new("Frame")
            outline.Name="PreviewBox"
            outline.Size=UDim2.fromOffset(114,158)
            outline.Position=UDim2.fromOffset(7,5)
            outline.BackgroundTransparency=1
            outline.BorderSizePixel=0
            outline.ZIndex=43
            outline.Parent=fig
            stroke(outline,previewChams and chamsColor() or Color3.fromRGB(180,180,180),2)
            local bodyColor=previewChams and chamsColor() or Color3.fromRGB(116,122,132)
            local limbColor=previewChams and chamsColor() or Color3.fromRGB(91,98,110)
            if previewMorph=="TUNG TUNG" and not previewChams then
                bodyColor=Color3.fromRGB(151,105,63)
                limbColor=Color3.fromRGB(117,77,44)
            end
            local function previewPart(partName,size,pos,color,round)
                local part=Instance.new("Frame")
                part.Name=partName
                part.Size=size
                part.Position=pos
                part.BackgroundColor3=color
                part.BackgroundTransparency=previewChams and .06 or 0
                part.BorderSizePixel=0
                part.ZIndex=44
                part.Parent=fig
                corner(part,round or 2)
                if previewChams then stroke(part,chamsColor(),1) end
                return part
            end
            if previewMorph=="TUNG TUNG" then
                -- Tall, narrow wooden silhouette matching the local Tung Tung cosmetic.
                previewPart("R6Head",UDim2.fromOffset(36,36),UDim2.fromOffset(46,7),bodyColor,3)
                previewPart("R6Torso",UDim2.fromOffset(30,61),UDim2.fromOffset(49,45),bodyColor,2)
                previewPart("R6LeftArm",UDim2.fromOffset(9,61),UDim2.fromOffset(36,47),limbColor,2)
                previewPart("R6RightArm",UDim2.fromOffset(9,61),UDim2.fromOffset(83,47),limbColor,2)
                previewPart("R6LeftLeg",UDim2.fromOffset(10,49),UDim2.fromOffset(47,107),limbColor,2)
                previewPart("R6RightLeg",UDim2.fromOffset(10,49),UDim2.fromOffset(71,107),limbColor,2)
            else
                -- Classic six-part R6 proportions: head, torso, two arms, two legs.
                previewPart("R6Head",UDim2.fromOffset(29,29),UDim2.fromOffset(49,8),bodyColor,3)
                previewPart("R6Torso",UDim2.fromOffset(42,48),UDim2.fromOffset(43,40),bodyColor,2)
                previewPart("R6LeftArm",UDim2.fromOffset(15,47),UDim2.fromOffset(26,41),limbColor,2)
                previewPart("R6RightArm",UDim2.fromOffset(15,47),UDim2.fromOffset(87,41),limbColor,2)
                previewPart("R6LeftLeg",UDim2.fromOffset(18,48),UDim2.fromOffset(43,89),limbColor,2)
                previewPart("R6RightLeg",UDim2.fromOffset(18,48),UDim2.fromOffset(67,89),limbColor,2)
            end
            local headDot=Instance.new("Frame")
            headDot.Name="HeadDotPreview"
            headDot.Size=UDim2.fromOffset(5,5)
            headDot.Position=previewMorph=="TUNG TUNG" and UDim2.fromOffset(61,22) or UDim2.fromOffset(61,20)
            headDot.BackgroundColor3=Color3.fromRGB(255,255,255)
            headDot.BorderSizePixel=0
            headDot.ZIndex=46
            headDot.Parent=fig
            corner(headDot,5)
            local name=label(prev,previewMorph.."  |  24m",UDim2.new(1,-20,0,20),UDim2.fromOffset(14,247),12,chamsColor(),true)
            name.TextXAlignment=Enum.TextXAlignment.Center
            name.ZIndex=44
            local healthBack=Instance.new("Frame")
            healthBack.Size=UDim2.fromOffset(104,6)
            healthBack.Position=UDim2.new(.5,-52,0,269)
            healthBack.BackgroundColor3=Color3.fromRGB(48,48,48)
            healthBack.BorderSizePixel=0
            healthBack.ZIndex=44
            healthBack.Parent=prev
            corner(healthBack,3)
            local healthFill=Instance.new("Frame")
            healthFill.Size=UDim2.fromScale(.78,1)
            healthFill.BackgroundColor3=Color3.fromRGB(91,214,123)
            healthFill.BorderSizePixel=0
            healthFill.ZIndex=45
            healthFill.Parent=healthBack
            corner(healthFill,3)
            local arrow=label(prev,"↗",UDim2.fromOffset(35,40),UDim2.new(.5,68,0,87),26,chamsColor(),true)
            arrow.ZIndex=44
            arrow.Visible=state.FacingESP and state.ESP
            addButton("PREVIEW MORPH: "..(previewMorph=="TUNG TUNG" and "TUNG TUNG" or "R6"),function()
                __aimV9.espPreviewMorph=(previewMorph=="TUNG TUNG") and "R6" or "TUNG TUNG"
                refresh()
            end)
            addButton("PREVIEW CHAMS: "..(previewChams and "ON" or "OFF"),function()
                __aimV9.espPreviewChams=not previewChams
                refresh()
            end)
            addButton("CHAMS COLOR: "..__aimV9.chamsModes[colorIndex],function()
                colorIndex=colorIndex%#__aimV9.chamsModes+1
                __aimV9.colorButton.Text="CHAMS COLOR: "..__aimV9.chamsModes[colorIndex]
                __aimV9.lastGlossyTick=-math.huge
                queueSaveSettings()
                refresh()
            end)
            local previewNote=label(prev,"Preview only - no live-player visibility or hitbox changes",UDim2.new(1,-20,0,16),UDim2.fromOffset(10,278),9,Color3.fromRGB(145,145,145))
            previewNote.TextXAlignment=Enum.TextXAlignment.Center
            previewNote.ZIndex=44
        elseif currentTab=="Movement" then
            for _,entry in ipairs({{"Speed","Speed"},{"CFrameSpeed","CFrame Speed (1-500)"},{"Jump","Jump"},{"Fly","Fly (joystick + UP/DOWN)"},{"VehicleFly","Vehicle Fly (Shift up)"},{"Noclip","Noclip"},{"Arm resizer"},{"Spinbot","Spinbot"},{"AntiAim","Facing jitter"},{"GhostDecoy","Trailing visual decoy"},{"PlayerTrail","Walking trail"},{"God Mode Demo (local visual only)"},{"Glowing nearby-player radius"},{"Nearby Tool attack requests"}}) do
                addToggle(entry[1],entry[2])
            end
            __aimV9.playerTrailMenuButton=addDropdown("PLAYER TRAIL STYLE",__aimV9.playerTrailStyleNames,__aimV9.playerTrailStyleIndex,function(index)
                __aimV9.playerTrailStyleIndex=index
                if __aimV9.refreshPlayerTrailDropdown then __aimV9.refreshPlayerTrailDropdown() end
                refreshPlayerTrail()
            end)
            addSlider("Speed",8,120,speedValue,function(v) speedValue=v end)
            addSlider("CFrame Speed (studs/s)",1,500,__aimV9.cframeSpeed,function(v)
                __aimV9.cframeSpeed=v
                queueSaveSettings()
            end)
            addSlider("Jump",30,180,jumpValue,function(v) jumpValue=v end)
            addSlider("Fly speed",10,180,flySpeed,function(v) flySpeed=v end)
            addSlider("Vehicle fly speed",20,250,__aimV9.vehicleFlySpeed,function(v)
                __aimV9.vehicleFlySpeed=v
                queueSaveSettings()
            end)
            addSlider("Spin speed (deg/s)",60,7200,spinSpeed,function(v) spinSpeed=v end)
            addSlider("Jitter angle (degrees)",20,180,antiAimDegrees,function(v) antiAimDegrees=v end)
            addSlider("Jitter speed (flips/sec)",6,60,__aimV9.antiAimJitterSpeed,function(v) __aimV9.antiAimJitterSpeed=v end)
            addSlider("Ghost trail distance",1,15,ghostDistance,function(v) ghostDistance=v end)
            addButton("PASTEFY MOVEMENT - UNVERIFIED",function()
                if __aimV9.externalMovementNotice then
                    __aimV9.externalMovementNotice.Text="Pastefy source contains obfuscated remote code. Not executed."
                end
            end)
        elseif currentTab=="Performance" then
            addButton("LOW TEXTURE: "..(perf.lowTexture and "ON" or "OFF"),function()
                perf.setLow(not perf.lowTexture)
                refresh()
            end)
            addButton("RESTORE ORIGINAL GRAPHICS",function()
                perf.setLow(false)
                refresh()
            end)
            addButton("FPS TARGET: "..(perf.fpsTarget==0 and "DEFAULT" or tostring(perf.fpsTarget)),function()
                local opts={0,60,120,144,240,500}
                local index=1
                for i,val in ipairs(opts) do if val==perf.fpsTarget then index=i break end end
                perf.fpsTarget=opts[(index%#opts)+1]
                perf.updateUI()
                queueSaveSettings()
                refresh()
            end)
            addButton("REQUEST FPS CAP",function()
                perf.setCap(perf.fpsTarget)
                refresh()
            end)
            local info=label(area,"Current FPS: "..perf.fps.."\n"..perf.graphicsStatus.."\n"..perf.fpsStatus.."\n500 FPS isn't guaranteed; official maximum is 240.",
                UDim2.new(1,-10,0,145),UDim2.new(),13,Color3.fromRGB(215,220,235))
            info.TextWrapped=true info.LayoutOrder=#area:GetChildren() info.ZIndex=43
        elseif currentTab=="World" then
            for i,item in ipairs(__aimV9.worldSky.choices) do
                addButton((__aimV9.worldSky.index==i and "● " or "○ ")..item.name,function()
                    __aimV9.worldSky.apply(i);refresh()
                end)
            end
            addButton("SKY STATUS: "..__aimV9.worldSky.status,function() refresh() end)
            addButton("COLOR GRADE: "..__aimV9.worldFX.presets[__aimV9.worldFX.index],function()
                __aimV9.worldFX.apply(__aimV9.worldFX.index%#__aimV9.worldFX.presets+1);refresh()
            end)
            addSlider("Glow",0,100,__aimV9.worldFX.strength,function(v)
                __aimV9.worldFX.strength=v;__aimV9.worldFX.apply(__aimV9.worldFX.index)
            end)
            addButton("ORBIT: "..(__aimV9.orbit.enabled and "ON" or "OFF"),function()
                __aimV9.orbit.enabled=not __aimV9.orbit.enabled;__aimV9.orbit.update();refresh()
            end)
            addButton("PATTERN: "..__aimV9.orbit.styles[__aimV9.orbit.style],function()
                __aimV9.orbit.style=__aimV9.orbit.style%#__aimV9.orbit.styles+1;refresh()
            end)
            addSlider("Orbit count",4,20,__aimV9.orbit.count,function(v)
                __aimV9.orbit.count=v;__aimV9.orbit.update()
            end)
            addSlider("Orbit speed",1,60,__aimV9.orbit.speed,function(v)
                __aimV9.orbit.speed=v
            end)
        elseif currentTab=="Ambience" then
            addButton("PALETTE: "..ambience.presets[ambience.index],function()
                ambience.index=ambience.index%#ambience.presets+1
                ambience.refresh() queueSaveSettings() refresh()
            end)
            addButton("APPLY WORLD AMBIENCE",function() ambience.apply(ambience.index) refresh() end)
            addButton("RESTORE ORIGINAL LIGHTING",function() ambience.apply(1) refresh() end)
            addSlider("Custom Red",0,255,ambience.customR,function(v)
                ambience.customR=v
                if ambience.index==7 then ambience.apply(7) end
            end)
            addSlider("Custom Green",0,255,ambience.customG,function(v)
                ambience.customG=v
                if ambience.index==7 then ambience.apply(7) end
            end)
            addSlider("Custom Blue",0,255,ambience.customB,function(v)
                ambience.customB=v
                if ambience.index==7 then ambience.apply(7) end
            end)
        elseif currentTab=="Dance" then
            addButton("TAKE THE L (CUSTOM ANIMATION ID)",function()
                local _,message=__aimV9.dance.play("Take The L")
                if __aimV9.danceStatus then __aimV9.danceStatus.Text=message end
            end)
            for _,name in ipairs({"Dance 1","Dance 2","Dance 3"}) do
                addButton(string.upper(name),function()
                    local _,message=__aimV9.dance.play(name)
                    if __aimV9.danceStatus then __aimV9.danceStatus.Text=message end
                end)
            end
            addButton("STOP DANCE",function()
                __aimV9.dance.stop()
                if __aimV9.danceStatus then __aimV9.danceStatus.Text="Stopped." end
            end)
            mobileField("Take The L animation ID",__aimV9.danceAssetId,function(value)
                __aimV9.danceAssetId=tostring(value):match("(%d+)") or ""
                danceIdInput.Text=__aimV9.danceAssetId
                queueSaveSettings()
            end)
            addSlider("Dance speed (%)",50,200,__aimV9.danceSpeedPercent,function(v)
                __aimV9.danceSpeedPercent=v
                if __aimV9.dance.track then pcall(function() __aimV9.dance.track:AdjustSpeed(v/100) end) end
            end)
        elseif currentTab=="Aim" then
            addToggle("AimAssist","Camera aim assist")
            addToggle("StickyAim","Sticky camera target")
            addToggle("AimWallCheck","Wall Check - Aim Assist + Headlock")
            addToggle("Triggerbot","FOV head lock + automatic fire")
            addToggle("ShowTriggerFOV","Trigger FOV circle")
            addSlider("Trigger FOV (pixels)",25,450,__aimV9.triggerFOV,function(v) __aimV9.triggerFOV=v end)
            addSlider("Reaction time (ms)",0,500,__aimV9.triggerReactionMs,function(v) __aimV9.triggerReactionMs=v end)
            addSlider("Headlock smoothness",1,100,__aimV9.triggerSmoothness,function(v) __aimV9.triggerSmoothness=v end)
            addButton("TRIGGER FIRE METHOD: "..__aimV9.triggerModeNames[__aimV9.triggerModeIndex],function()
                __aimV9.triggerModeIndex=__aimV9.triggerModeIndex%#__aimV9.triggerModeNames+1
                if __aimV9.triggerModeButton then
                    __aimV9.triggerModeButton.Text="FIRE METHOD: "..__aimV9.triggerModeNames[__aimV9.triggerModeIndex]
                end
                queueSaveSettings() refresh()
            end)
            addToggle("WallPenetration","BULLET NOCLIP / WALLBANG (supported guns)")
            addToggle("Tracers","Local-only muzzle-to-aim tracers; no mouse-position input")
            addToggle("FOVTracers","Player tracers inside FOV circle")
            addSlider("FOV Tracer Radius",50,450,__aimV9.fovTracerRadius,function(v)
                __aimV9.fovTracerRadius=v
                queueSaveSettings()
            end)
            addDropdown("TRACER SOURCE",__aimV9.tracerSources,__aimV9.tracerSourceIndex,function(index)
                __aimV9.tracerSourceIndex=index
                if __aimV9.refreshTracerSourceDropdown then __aimV9.refreshTracerSourceDropdown() end
            end)
            addDropdown("TRACER COLOR",__aimV9.tracerColors,__aimV9.tracerColorIndex,function(index)
                __aimV9.tracerColorIndex=index
                if __aimV9.refreshTracerColorDropdown then __aimV9.refreshTracerColorDropdown() end
            end)
            __aimV9.tracerStyleMenuButton=addDropdown("BULLET TRACER STYLE",__aimV9.tracerStyleNames,__aimV9.tracerStyleIndex,function(index)
                __aimV9.tracerStyleIndex=index
                if __aimV9.refreshTracerStyleDropdown then __aimV9.refreshTracerStyleDropdown() end
            end)
            addToggle("NoGunCooldown","Remove client extra delay (compatible Tools)")
            addSlider("Fire Rate (shots/sec)",1,20,gunFireRate,function(v)
                gunFireRate=v
                gunFireInterval=1/math.max(1,v)
                __aimV9.applyFireControls(activeTool())
            end)
            addSlider("Aim smoothness",0,30,aimSmoothness,function(v) aimSmoothness=v end)
            addSlider("Camera aim FOV",60,350,aimFOV,function(v) aimFOV=v end)
            addButton("TOGGLE AIM WHILE PLAYING",function()
                if __aimV9.MOBILE.quickAim then
                    __aimV9.MOBILE.aiming=not __aimV9.MOBILE.aiming
                    __aimV9.MOBILE.quickAim.Text=__aimV9.MOBILE.aiming and "AIM ON" or "AIM"
                end
            end)
        elseif currentTab=="Camera" then
            addToggle("ThirdPerson","Third-person camera")
            addSlider("Camera max zoom",3,2500,thirdPersonDistance,function(v) thirdPersonDistance=v updateCameraSettings() end)
            addSlider("Camera FOV",40,120,cameraFOV,function(v) cameraFOV=v cameraFovChanged=true updateCameraSettings() end)
            addSlider("Third Person FOV",40,120,__aimV9.thirdPersonFOV,function(v) __aimV9.thirdPersonFOV=v updateCameraSettings() end)
        elseif currentTab=="Cosmetics" then
            addToggle("ArmChams","Your arms and first-person hands")
            addButton("ARM MATERIAL: "..__aimV9.chamFinishes[__aimV9.armChamFinishIndex],function()
                __aimV9.armChamFinishIndex=__aimV9.armChamFinishIndex%#__aimV9.chamFinishes+1
                applyGunAppearance() queueSaveSettings() refresh()
            end)
            addButton("ARM COLOR: "..__aimV9.chamsModes[__aimV9.armChamColorIndex],function()
                __aimV9.armChamColorIndex=__aimV9.armChamColorIndex%#__aimV9.chamsModes+1
                applyGunAppearance() queueSaveSettings() refresh()
            end)
            addSlider("Arm opacity",0,85,__aimV9.armChamTransparency,function(v)
                __aimV9.armChamTransparency=v applyGunAppearance() queueSaveSettings()
            end)
            addToggle("SelfBodyChams","Your full avatar material and tint")
            addButton("BODY COLOR: "..__aimV9.chamsModes[__aimV9.selfBody.color],function()
                __aimV9.selfBody.color=__aimV9.selfBody.color%#__aimV9.chamsModes+1
                __aimV9.selfBody.tick();queueSaveSettings();refresh()
            end)
            addSlider("Your body transparency (%)",0,90,__aimV9.selfBody.alpha,function(v)
                __aimV9.selfBody.alpha=v;__aimV9.selfBody.tick();queueSaveSettings()
            end)
            addToggle("TungTung","Tung Tung cosmetic morph")
            addToggle("FreddyFazbear","Freddy Fazbear mesh 2104372740")
            addSlider("Morph transparency (%)",0,100,__aimV9.tung.alpha,function(v)
                __aimV9.tung.alpha=v;__aimV9.tung.applyTransparency();queueSaveSettings()
            end)
        elseif currentTab=="Configs" then
            local configNameEntry=mobileField("Config name (1-24 characters)",__aimV9.MOBILE.configName or profileAPI.selected or "",function(value)
                __aimV9.MOBILE.configName=value
                profileAPI.status="Name entered: "..value
            end)
            for _,name in ipairs(profileAPI.names()) do
                addButton((profileAPI.selected==name and "●  " or "○  ")..name,function()
                    profileAPI.selected=name
                    __aimV9.MOBILE.configName=name
                    refresh()
                end)
            end
            addButton("SAVE NEW CONFIG",function()
                __aimV9.MOBILE.configName=configNameEntry.Text
                profileAPI.save(configNameEntry.Text,false)
                refresh()
            end)
            addButton("OVERWRITE CONFIG",function()
                __aimV9.MOBILE.configName=configNameEntry.Text
                profileAPI.save(configNameEntry.Text,true)
                refresh()
            end)
            addButton("LOAD SELECTED CONFIG",function() profileAPI.load() refresh() end)
            addButton("RENAME SELECTED CONFIG",function()
                __aimV9.MOBILE.configName=configNameEntry.Text
                profileAPI.rename(configNameEntry.Text) refresh()
            end)
            addButton("DELETE SELECTED CONFIG (TAP TWICE)",function()
                local now=os.clock()
                if now-(__aimV9.MOBILE.configDeleteAt or 0)<3 then
                    profileAPI.delete()
                    __aimV9.MOBILE.configDeleteAt=0
                else
                    __aimV9.MOBILE.configDeleteAt=now
                    profileAPI.status="Tap delete again within 3 seconds."
                end
                refresh()
            end)
            local shareInput=mobileField("Paste FLURRY: share code",__aimV9.MOBILE.shareCode or "",function(value)
                __aimV9.MOBILE.shareCode=value
            end)
            addButton("EXPORT / COPY CONFIG CODE",function()
                local code=profileAPI.shareCode()
                if code then
                    __aimV9.MOBILE.shareCode=code
                    if type(setclipboard)=="function" then pcall(function() setclipboard(code) end) end
                    shareInput.Text=code
                end
            end)
            addButton("IMPORT SHARE CODE",function()
                __aimV9.MOBILE.shareCode=shareInput.Text
                profileAPI.importCode(shareInput.Text)
                refresh()
            end)
            local feedback=label(area,profileAPI.status.."\n"..((type(readfile)=="function" and type(writefile)=="function")
                and "File saves supported (if writes are permitted)" or "Session-only saves in this runtime"),
                UDim2.new(1,-10,0,85),UDim2.new(),13,Color3.fromRGB(215,220,235))
            feedback.TextWrapped=true
            feedback.LayoutOrder=#area:GetChildren()
            feedback.ZIndex=43
        elseif currentTab=="Settings" then
            local bgNote=label(area,"MENU BACKGROUND: DISABLED  •  flat dark UI",UDim2.new(1,-10,0,34),UDim2.new(),12,Color3.fromRGB(180,180,190),true)
            bgNote.LayoutOrder=#area:GetChildren()
            bgNote.ZIndex=43
            addSlider("Menu transparency",0,70,menuTransparency,function(v) menuTransparency=v applyMenuTransparency() end)
            mobileField("Skybox image asset ID",__aimV9.skyboxId,function(v)
                local id=tostring(v):match("(%d+)")
                if id then
                    __aimV9.skyboxId=id
                    __aimV9.skyboxIdBox.Text=id
                    applySkybox()
                    queueSaveSettings()
                end
            end)
            addButton("RESET GAME SKY",function()
                __aimV9.skyboxId=""
                __aimV9.skyboxIdBox.Text=""
                restoreSkybox()
                queueSaveSettings()
                refresh()
            end)
            addSlider("Local time of day",0,24,math.floor((__aimV9.clockTimeOverride or __aimV9.Lighting.ClockTime)+.5),function(v)
                __aimV9.clockTimeOverride=v
                applyClientTime()
            end)
            addButton("RESET GAME TIME",function()
                __aimV9.clockTimeOverride=nil
                __aimV9.Lighting.ClockTime=__aimV9.originalClockTime
                queueSaveSettings()
                refresh()
            end)
            addButton("SAVE SETTINGS",function() saveSettingsNow() end)
            addButton("UNLOAD smoked.gg",function() unload() end)
        end
    end
    local mobileTabButtons={}
    for idx,name in ipairs(__aimV9.tabs) do
        local tb=button(tabsFrame,name,UDim2.fromOffset(102,40),UDim2.fromOffset(5+(idx-1)*110,5))
        mobileTabButtons[name]=tb
        tb.TextSize=13
        tb.ZIndex=43
        tb.Activated:Connect(function()
            currentTab=name
            refresh()
            for _,control in ipairs(tabsFrame:GetChildren()) do
                if control:IsA("TextButton") then
                    control.BackgroundColor3=control.Text==name and Color3.fromRGB(237,237,237) or Color3.fromRGB(25,25,25)
                    control.TextColor3=control.Text==name and Color3.fromRGB(10,10,10) or Color3.fromRGB(237,237,237)
                end
            end
        end)
    end
    __aimV9.gameChanged = function()
        local position=0
        for _,name in ipairs(__aimV9.tabs) do
            local show=name=="Settings" or name=="Configs" or name=="3D Anatomy"
                or (name=="MM2" and __aimV9.selectedGame=="MM2")
                or (name=="Movement" or name=="Performance" or name=="Ambience" or name=="World" or name=="Dance" or name=="Cosmetics")
                or (name~="MM2" and __aimV9.selectedGame=="Universal")
            local b=mobileTabButtons[name]
            b.Visible=show
            if show then b.Position=UDim2.fromOffset(5+position*110,5) position+=1 end
        end
        tabsFrame.CanvasSize=UDim2.fromOffset(position*110,0)
        if currentTab~="Settings" and currentTab~="Configs" and currentTab~="Performance" and currentTab~="Cosmetics" and currentTab~="World" then
            currentTab=__aimV9.selectedGame=="MM2" and "MM2" or "ESP"
        end
        refresh()
    end
    __aimV9.gameChanged()

    -- A visible launcher allows users to reopen the hidden hub on a phone.
    local open = button(gui,"smoked.gg",UDim2.fromOffset(90,42),UDim2.new(1,-101,0,100))
    open.ZIndex=70
    open.BackgroundColor3=Color3.fromRGB(139,20,20)
    open.Visible=false
    __aimV9.MOBILE.openButton=open
    open.Activated:Connect(function()
        -- Disabled legacy launcher: the smoked.gg sidebar is opened separately.
        open.Visible=false
    end)

    local quickAim=button(gui,"AIM",UDim2.fromOffset(86,45),UDim2.new(1,-99,0,151))
    quickAim.ZIndex=70
    quickAim.BackgroundColor3=Color3.fromRGB(99,23,23)
    quickAim.Visible=false
    __aimV9.MOBILE.quickAim=quickAim
    quickAim.Activated:Connect(function()
        __aimV9.MOBILE.aiming=not __aimV9.MOBILE.aiming
        quickAim.Text=__aimV9.MOBILE.aiming and "AIM ON" or "AIM"
        quickAim.BackgroundColor3=__aimV9.MOBILE.aiming and Color3.fromRGB(245,245,245) or Color3.fromRGB(99,23,23)
        if not __aimV9.MOBILE.aiming then __aimV9.lockedTarget=nil end
    end)

    for _,info in ipairs({{"UP",-255,"up"},{"DOWN",-195,"down"}}) do
        local b=button(gui,info[1],UDim2.fromOffset(77,52),UDim2.new(1,-89,1,info[2]))
        b.ZIndex=70
        b.BackgroundColor3=Color3.fromRGB(60,33,33)
        b.Visible=false
        __aimV9.MOBILE.controls[info[3]]=b
        b.InputBegan:Connect(function(i)
            if i.UserInputType==Enum.UserInputType.Touch or i.UserInputType==Enum.UserInputType.MouseButton1 then
                __aimV9.MOBILE[info[3]]=true
            end
        end)
        b.InputEnded:Connect(function(i)
            if i.UserInputType==Enum.UserInputType.Touch or i.UserInputType==Enum.UserInputType.MouseButton1 then
                __aimV9.MOBILE[info[3]]=false
            end
        end)
    end
    __aimV9.MOBILE.refreshVisibility=function()
        -- This legacy panel is disabled. Only the smoked.gg menu is user-visible.
        win.Visible=false
        open.Visible=false
        quickAim.Visible=false
        for _,b in pairs(__aimV9.MOBILE.controls) do b.Visible=false end
    end
    __aimV9.MOBILE.setUnlocked = function()
        win.Visible=false
        __aimV9.MOBILE.refreshVisibility()
    end
    -- Prevent stale UI after unload; all elements are parented under gui.
    return win
end
__aimV9.MOBILE.build()
applyMenuTransparency()

-- Drag the title bar (uses input events rather than deprecated Frame.Draggable).
local dragging, dragStart, startPosition = false, nil, nil
connect(window.InputBegan,function(input)
    if input.UserInputType == Enum.UserInputType.MouseButton1 or input.UserInputType == Enum.UserInputType.Touch then
        local p=input.Position
        local withinHeader=p.Y>=window.AbsolutePosition.Y and p.Y<window.AbsolutePosition.Y+75
        local withinClose=p.X>=close.AbsolutePosition.X and p.X<=close.AbsolutePosition.X+close.AbsoluteSize.X
        if withinHeader and not withinClose then
            dragging=true
            dragStart=p
            startPosition=window.Position
        end
    end
end)
connect(UIS.InputChanged,function(input)
    if dragging and (input.UserInputType==Enum.UserInputType.MouseMovement or input.UserInputType==Enum.UserInputType.Touch) then
        local delta=input.Position-dragStart
        window.Position=UDim2.new(startPosition.X.Scale,startPosition.X.Offset+delta.X,startPosition.Y.Scale,startPosition.Y.Offset+delta.Y)
    end
end)
connect(UIS.InputEnded,function(input)
    if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then dragging=false end
end)

unload = function()
    __aimV9.MOBILE.aiming=false
    __aimV9.MOBILE.up=false
    __aimV9.MOBILE.down=false
    if not alive then return end
    saveSettingsNow()
    if __aimV9.clearFlashFilter then __aimV9.clearFlashFilter() end
    if __aimV9.clearGrenadeVisuals then __aimV9.clearGrenadeVisuals() end
    __aimV9.dance.stop()
    __aimV9.auraCleanup()
    __aimV9.anatomy.clear()
    __aimV9.morph.clear()
    __aimV9.selfBody.clear()
    perf.setLow(false,true)
    ambience.apply(1,true)
    clearPlayerTrail()
    perf.restoreCap()
    pcall(function() RunService:UnbindFromRenderStep("smoked_gg_SkeletonESP") end)
    pcall(function() RunService:UnbindFromRenderStep("smoked_gg_WeaponAimViewer") end)
    pcall(function() RunService:UnbindFromRenderStep("smoked_gg_FOVPlayerLines") end)
    pcall(function() RunService:UnbindFromRenderStep("smoked_gg_WalkSpin") end)
    pcall(function() RunService:UnbindFromRenderStep("FlurryAimFacing") end)
    __aimV9.aimFacing=false
    if __aimV9.clearSeatedSpin then __aimV9.clearSeatedSpin() end
    if __aimV9.vehicleFlyStop then __aimV9.vehicleFlyStop() end
    pcall(function() RunService:UnbindFromRenderStep("smoked_gg_FreeCamera") end)
    if __aimV9.setFreecam then __aimV9.setFreecam(false) end
    if __aimV9.spotifyClear then __aimV9.spotifyClear() end
    if __aimV9.oldAutoRotate ~= nil then
        local hum = player.Character and player.Character:FindFirstChildOfClass("Humanoid")
        if hum then hum.AutoRotate = __aimV9.oldAutoRotate end
    end
    restoreEnemyHeads()
    __aimV9.clearFullAvatarChams()
    __aimV9.clearAimViewer()
    if __aimV9.espScreenCleanup then __aimV9.espScreenCleanup() end
    if __aimV9.aimViewerGui then __aimV9.aimViewerGui:Destroy() end
    __aimV9.clearHitGhosts()
    __aimV9.worldSky.restore()
    __aimV9.worldFX.clear()
    __aimV9.orbit.clear()
    __aimV9.hatESP.clear()
    restoreSkybox()
    clearSkyBrand()
    if __aimV9.clockTimeOverride ~= nil then
        __aimV9.Lighting.ClockTime = __aimV9.originalClockTime
    end
    __aimV9.MM2.clearAll()
    clearGlossyChams()
    clearTung()
    if __aimV9.ghostVisuals then __aimV9.ghostVisuals:Destroy() __aimV9.ghostVisuals=nil end
    for part, old in pairs(__aimV9.savedBodyTransparency) do
        if part and part.Parent then part.LocalTransparencyModifier = old end
        __aimV9.savedBodyTransparency[part] = nil
    end
    __aimV9.clearPendingHitAudio()
    if __aimV9.hitSoundFallback then __aimV9.hitSoundFallback:Destroy() end
    if hitSound then hitSound:Destroy() end
    clearGodModeDemo() -- remove local-only demo visuals on unload
    restoreArmExtender() -- restore arms and catch sensors on unload
    restoreGunAppearance() -- restore original gun materials and transparency
    alive = false
    restoreMovement()
    restoreCollision()
    cleanESP()
    clearAllSkeletons()
    restoreCameraSettings()
    local char = player.Character
    local root = char and char:FindFirstChild("HumanoidRootPart")
    if root and state.Fly and not (char and char:FindFirstChildOfClass("Humanoid") and char:FindFirstChildOfClass("Humanoid").SeatPart) then root.AssemblyLinearVelocity = Vector3.zero end
    if __aimV9.clearTungOthers then pcall(__aimV9.clearTungOthers) end
    for _,c in ipairs(__aimV9.connections) do c:Disconnect() end
    for _,c in ipairs(__aimV9.gunConnections) do c:Disconnect() end
    for _,t in ipairs(__aimV9.tweens) do t:Cancel() end
    if __aimV9.clickFxGui then pcall(function() __aimV9.clickFxGui:Destroy() end);__aimV9.clickFxGui=nil end
    if visualProjectionGui then visualProjectionGui:Destroy() end
    __aimV9.hitLog.enabled=false
    __aimV9.clearHitLog()
    gui:Destroy()
end
connect(close.MouseButton1Click,unload)

connect(UIS.InputBegan,function(input,processed)
    -- Seat input may be marked processed by Roblox driving controls;
    -- still record keyboard flight input unless the user is typing.
    if not UIS:GetFocusedTextBox() and input.UserInputType==Enum.UserInputType.Keyboard then
        if input.KeyCode==Enum.KeyCode.W or input.KeyCode==Enum.KeyCode.A
            or input.KeyCode==Enum.KeyCode.S or input.KeyCode==Enum.KeyCode.D
            or input.KeyCode==Enum.KeyCode.LeftShift or input.KeyCode==Enum.KeyCode.LeftControl then
            __aimV9.movingKeys[input.KeyCode]=true
        end
    end
    -- Handle seated left-click BEFORE the processed-input check. Roblox's
    -- vehicle controls can consume a click that a normal Tool still needs.
    -- Never intercept clicks used by smoked.gg menus or text input.
    if input.UserInputType == Enum.UserInputType.MouseButton1 and not UIS:GetFocusedTextBox() then
        local menuOpen=window.Visible or (__aimV9.MOBILE.menu and __aimV9.MOBILE.menu.Visible)
        if not processed then __aimV9.firingHeld=true end
        -- Custom weapon systems may never raise Tool.Activated.
        __aimV9.hitInputHeld=not menuOpen
        __aimV9.tracerHeldSince=(not menuOpen and state.Tracers) and os.clock() or nil
        __aimV9.lastHeldTracer=-math.huge
        if not menuOpen then
            __aimV9.hitSampleAt=os.clock()
            __aimV9.observeLocalHitAudio(nil)
        end
        -- Actual hits and ammunition remain controlled by the Roblox game.
    end
    if processed then return end
    __aimV9.movingKeys[input.KeyCode] = true
end)
connect(UIS.InputEnded,function(input)
    __aimV9.movingKeys[input.KeyCode] = nil
    if input.UserInputType == Enum.UserInputType.MouseButton1 then
        __aimV9.firingHeld = false
        __aimV9.hitInputHeld = false
        __aimV9.tracerHeldSince = nil
    end
end)
connect(UIS.WindowFocusReleased,function()
    __aimV9.hitInputHeld=false
    __aimV9.tracerHeldSince=nil
    __aimV9.clearPendingHitAudio()
end)
-- One bounded cursor sample per 50 ms while held; health events are not polled.
connect(RunService.Heartbeat,function()
    local menuOpen=window.Visible or (__aimV9.MOBILE.menu and __aimV9.MOBILE.menu.Visible)
    if not __aimV9.hitEstimateEnabled() or menuOpen or UIS:GetFocusedTextBox() then
        __aimV9.hitInputHeld=false
        __aimV9.clearPendingHitAudio()
        return
    end
    local now=os.clock()
    if __aimV9.hitInputHeld and now-__aimV9.hitSampleAt>=.05 then
        __aimV9.hitSampleAt=now
        if UIS:IsMouseButtonPressed(Enum.UserInputType.MouseButton1) then
            __aimV9.observeLocalHitAudio(nil)
        else
            __aimV9.hitInputHeld=false
        end
    end
    local pending=__aimV9.pendingHitAudio
    if pending and (now>pending.expires or not pending.hum.Parent
        or pending.owner.Character~=pending.character) then
        __aimV9.clearPendingHitAudio()
    end
end)

-- Continuous local tracer preview for a held fire button. Real observed
-- shot signals take priority. No firing, hit registration or damage changes.
connect(RunService.Heartbeat,function()
    if not __aimV9.tracerHeldSince then return end
    if not alive or not armUnlocked or not state.Tracers
        or __aimV9.tracerSourceIndex ~= 1 or not gui.Enabled or window.Visible
        or (__aimV9.MOBILE.menu and __aimV9.MOBILE.menu.Visible)
        or UIS:GetFocusedTextBox() or not UIS:IsMouseButtonPressed(Enum.UserInputType.MouseButton1) then
        __aimV9.tracerHeldSince=nil
        return
    end
    local now=os.clock()
    if now-__aimV9.tracerHeldSince<.18 or now-__aimV9.lastObservedTracer<.18
        or now-__aimV9.lastHeldTracer<.125 then return end
    local cam=workspace.CurrentCamera
    local character=player.Character
    if not cam or not character then return end
    local hum=character:FindFirstChildOfClass("Humanoid")
    if hum and hum.Health<=0 then __aimV9.tracerHeldSince=nil;return end
    local tool=activeTool()
    if tool and tool:GetAttribute("BlackStarGun")==true then return end
    __aimV9.lastHeldTracer=now
    local origin=tool and localGunOrigin(tool) or cam.CFrame.Position
    local direction=cam.CFrame.LookVector
    local params=RaycastParams.new()
    params.FilterType=Enum.RaycastFilterType.Exclude
    params.FilterDescendantsInstances={character,cam}
    params.IgnoreWater=true
    local hit=workspace:Raycast(origin,direction*500,params)
    showGunVisual(origin,hit and hit.Position or origin+direction*500,true)
end)

-- Removed aura, aura attack, ground ring, and background scans.
__aimV9.auraCleanup=function() end
connect(RunService.Heartbeat,function(dt)
    if not armUnlocked then return end
    -- BloxStrike-specific per-frame behavior removed.
    if os.clock() - __aimV9.lastGunAppearanceUpdate >= .10 then
        __aimV9.lastGunAppearanceUpdate = os.clock()
        if state.GunSeeThrough or state.GunChams or state.ArmChams then
            applyGunAppearance()
        end
        if state.SelfBodyChams then
            __aimV9.selfBody.tick()
        end
        if state.Tracers and (__aimV9.tracerSourceIndex==1 or __aimV9.tracerSourceIndex==4)
            and os.clock()-__aimV9.lastTracerSoundScan>=1 then
            __aimV9.lastTracerSoundScan=os.clock()
            __aimV9.observeShotSounds()
        end
    end
    -- Reapply approximately 10 times per second as animations or game scripts
    -- may recreate their catch sensors. Also supports respawning while enabled.
    if state.HeadExpander and os.clock()-__aimV9.lastHeadTick>=.14 then __aimV9.lastHeadTick=os.clock() updateEnemyHeads() end
    if state.GhostDecoy then updateLocalGhost() end
    if os.clock()-__aimV9.lastClockTick>=1 then
        __aimV9.lastClockTick=os.clock()
        local clock=os.date("%I:%M %p")
        __aimV9.timeLabel.Text="◷  LOCAL TIME  •  "..clock
        if __aimV9.mobileTimeLabel and __aimV9.mobileTimeLabel.Parent then
            __aimV9.mobileTimeLabel.Text="@"..player.Name.."  •  "..clock
        end
    end
    local char = player.Character
    local hum = char and char:FindFirstChildOfClass("Humanoid")
    local root = char and char:FindFirstChild("HumanoidRootPart")
    if not hum or not root then
        __aimV9.vehicleFlyStop()
        return
    end
    -- Vehicle flight never writes to the seat-welded avatar root.
    __aimV9.vehicleFlyTick(hum,dt)
    if hum ~= __aimV9.originalHumanoid then
        -- The local arm resizer updates itself after respawn.
        __aimV9.originalHumanoid = hum
        __aimV9.originalMovement = {speed=hum.WalkSpeed,useJumpPower=hum.UseJumpPower,jumpPower=hum.JumpPower,jumpHeight=hum.JumpHeight}
    end
    if __aimV9.aimFacing or state.Spinbot or state.AntiAim or (state.BloxSpinbot and __aimV9.blox.active()) then
        if __aimV9.oldAutoRotate == nil then __aimV9.oldAutoRotate = hum.AutoRotate end
        hum.AutoRotate = false
        if not __aimV9.aimFacing and (not state.Spinbot) and state.AntiAim and not hum.SeatPart and not hum.Sit
            and hum.MoveDirection.Magnitude > .15 then
            -- Rapid left/right yaw jitter while moving, limited by your client FPS.
            -- This changes local facing only: it does NOT move the server hitbox.
            local phase = math.floor(os.clock() * __aimV9.antiAimJitterSpeed) % 2 == 0 and 1 or -1
            local forward = hum.MoveDirection
            root.CFrame = CFrame.lookAt(root.Position, root.Position + forward) * CFrame.Angles(0, math.rad(phase * antiAimDegrees), 0)
        end
    elseif __aimV9.oldAutoRotate ~= nil then
        hum.AutoRotate = __aimV9.oldAutoRotate
        __aimV9.oldAutoRotate = nil
    end
    if state.Speed then hum.WalkSpeed = speedValue
    elseif __aimV9.originalMovement then hum.WalkSpeed = __aimV9.originalMovement.speed end
    -- CFrame Speed: use normal Humanoid input directions but perform horizontal
    -- displacement as a single operation per Heartbeat. It is local-client
    -- movement, not an anti-cheat/server-bypass. Skip while flying or seated.
    if state.CFrameSpeed and not state.Fly and hum.Health > 0
        and not hum.SeatPart and not root.Anchored then
        hum.WalkSpeed = 0 -- avoid adding ordinary walk speed on top of the slider
        local dir = hum.MoveDirection
        local horizontal = Vector3.new(dir.X,0,dir.Z)
        if horizontal.Magnitude > 0.02 then
            local delta = horizontal.Unit * (__aimV9.cframeSpeed * math.clamp(dt,0,1/30))
            root.CFrame = root.CFrame + delta
        end
        local vel = root.AssemblyLinearVelocity
        root.AssemblyLinearVelocity = Vector3.new(0,vel.Y,0)
    end
    if state.Jump then hum.UseJumpPower = true hum.JumpPower = jumpValue
    elseif __aimV9.originalMovement then
        hum.UseJumpPower=__aimV9.originalMovement.useJumpPower
        hum.JumpPower=__aimV9.originalMovement.jumpPower
        hum.JumpHeight=__aimV9.originalMovement.jumpHeight
    end
    if state.Fly and not hum.SeatPart then
        local cam=workspace.CurrentCamera
        if cam then
            local v=Vector3.zero
            if __aimV9.movingKeys[Enum.KeyCode.W] then v+=cam.CFrame.LookVector end
            if __aimV9.movingKeys[Enum.KeyCode.S] then v-=cam.CFrame.LookVector end
            if __aimV9.movingKeys[Enum.KeyCode.A] then v-=cam.CFrame.RightVector end
            if __aimV9.movingKeys[Enum.KeyCode.D] then v+=cam.CFrame.RightVector end
            if __aimV9.movingKeys[Enum.KeyCode.Space] then v+=Vector3.yAxis end
            if __aimV9.movingKeys[Enum.KeyCode.LeftControl] then v-=Vector3.yAxis end
            root.AssemblyLinearVelocity=(v.Magnitude>0 and v.Unit or Vector3.zero)*flySpeed
            hum:ChangeState(Enum.HumanoidStateType.Freefall)
        end
    end
    -- Previously lastGlossyTick reset every Heartbeat, so .08s never elapsed.
    -- Throttle material refresh to 10 Hz, not every rendered frame.
    local now = os.clock()
    if not state.GlossyChams and next(__aimV9.glossyParts) then clearGlossyChams() end
    local materialTick = __aimV9.selectedGame=="Universal"
        and state.GlossyChams
        and now - __aimV9.lastGlossyTick >= .10
    if materialTick then __aimV9.lastGlossyTick = now end
    if __aimV9.selectedGame=="Universal" and
        (state.ESP or (state.BloxESP and __aimV9.blox.active()) or state.Chams or state.WallChams or state.NullChams or state.GlossyChams) then
        for h in pairs(__aimV9.trackedHighlights) do
            if not h.Parent then __aimV9.trackedHighlights[h]=nil end
        end
        for _,other in ipairs(Players:GetPlayers()) do
            local model=other.Character
            local hum=model and model:FindFirstChildOfClass("Humanoid")
            if isEnemy(other) and model and hum and hum.Health>0 then
                local h=model:FindFirstChild("BlackStarHighlight")
                local wantHighlight = state.Chams or state.WallChams or state.NullChams or state.ESP
                    or (state.BloxESP and __aimV9.blox.active())
                if wantHighlight and not h then
                    h=Instance.new("Highlight")
                    h.Name="BlackStarHighlight"
                    h.DepthMode=Enum.HighlightDepthMode.AlwaysOnTop
                    h.Parent=model
                end
                if h and not wantHighlight and __aimV9.trackedHighlights[h] then
                    h:Destroy()
                    __aimV9.trackedHighlights[h] = nil
                    h = nil
                end
                if h and wantHighlight then
                    h.Adornee=model
                    h.Enabled=not (window and window.Visible)
                    -- Null mode has its own exact solid tint, independent of animated presets.
                    local tint=state.NullChams and (__aimV9.customVisualColors.null or __aimV9.espColors[colorIndex])
                        or chamsColor(state.WallChams and __aimV9.customVisualColors.wall or nil)
                    h.FillColor=tint
                    h.OutlineColor=tint
                    -- Character Model as Adornee, not a replacement mesh: AlwaysOnTop
                    -- shows the player's existing animated silhouette behind occluders.
                    -- The standard character remains intact and keeps its avatar texture.
                    h.DepthMode=(not state.NullChams and ((state.WallChams and __aimV9.wallStyle==1) or state.Chams)) and Enum.HighlightDepthMode.AlwaysOnTop or Enum.HighlightDepthMode.Occluded
                    local colorFill=(state.WallChams and __aimV9.wallStyle==1) or state.NullChams
                    h.FillTransparency=colorFill and math.clamp(__aimV9.chamTransparencyPercent/100,0,.85) or 1
                    h.OutlineTransparency=(state.ESP or state.WallChams or state.NullChams or state.Chams) and 0 or 1
                    __aimV9.trackedHighlights[h]=true
                end
                if state.ESP or (state.BloxESP and __aimV9.blox.active()) then refreshNameTag(other, model, model:FindFirstChild("Head")) end
                if materialTick then refreshGlossyParts(other, model) end
            else
                clearGlossyParts(other)
                if model then
                    local oldHighlight = model:FindFirstChild("BlackStarHighlight")
                    if oldHighlight and __aimV9.trackedHighlights[oldHighlight] then
                        oldHighlight:Destroy() __aimV9.trackedHighlights[oldHighlight] = nil
                    end
                end
                local tag = __aimV9.espBadges[other]
                if tag then tag:Destroy() __aimV9.espBadges[other] = nil end
            end
        end
        for other, tag in pairs(__aimV9.espBadges) do
            if other.Parent ~= Players or not other.Character or not tag.Adornee
                or not tag.Adornee:IsDescendantOf(other.Character) then
                if tag then tag:Destroy() end
                __aimV9.espBadges[other] = nil
            end
        end
    else
        clearGlossyChams()
        if next(__aimV9.trackedHighlights) then cleanESP() end
    end
end)

-- Update camera settings and the independent trigger FOV indicator.
connect(RunService.RenderStepped,function()
    if not alive then return end
    local triggerRing = __aimV9.triggerRing
    if triggerRing and triggerRing.Parent then
        local mm2Ring = __aimV9.selectedGame=="MM2" and state.MM2Aim
            and game.PlaceId==__aimV9.MM2.placeId
        triggerRing.Visible = alive and armUnlocked and (
            (__aimV9.selectedGame=="Universal" and state.Triggerbot and state.ShowTriggerFOV)
            or mm2Ring)
        if triggerRing.Visible then
            local position = reticleScreenPoint()
            local radius = mm2Ring and __aimV9.MM2.aimFOV or __aimV9.triggerFOV
            triggerRing.Size = UDim2.fromOffset(radius*2,radius*2)
            triggerRing.Position = UDim2.fromOffset(position.X,position.Y)
        end
    end
    if not armUnlocked then return end
    updateCameraSettings()
    -- Keep first-person shoulders out of the weapon sight line, including
    -- when Roblox's transparency controller refreshes after camera motion.
    __aimV9.updateADSShoulders()
    if __aimV9.clockTimeOverride ~= nil and
        math.abs(__aimV9.Lighting.ClockTime - __aimV9.clockTimeOverride) > 0.01 then
        applyClientTime()
    end
end)

connect(RunService.RenderStepped,function()
    __aimV9.refreshFullAvatarChams()
end)
-- Draw after Roblox finishes updating the camera, not a frame behind.
RunService:BindToRenderStep("smoked_gg_WeaponAimViewer",Enum.RenderPriority.Camera.Value+2,function(dt)
    __aimV9.updateAimViewer(dt)
end)

-- Draw after camera and character render callbacks, with the current pose.
RunService:BindToRenderStep("smoked_gg_SkeletonESP",Enum.RenderPriority.Last.Value+2,function()
    if not alive then return end
    if armUnlocked and __aimV9.selectedGame=="Universal" then renderSkeletons()
    elseif armUnlocked then clearAllSkeletons() end
end)

-- Camera and avatar yaw assist; no weapon or hit-registration modifications.
RunService:BindToRenderStep("FlurryAimFacing",Enum.RenderPriority.Camera.Value+5,function()
    __aimV9.aimFacing=false
    if not alive or not armUnlocked or not state.AimAssist or __aimV9.selectedGame~="Universal" then
        __aimV9.lockedTarget = nil return
    end
    -- Avoid two camera systems fighting each other when both toggles are active.
    if state.Triggerbot and __aimV9.triggerTarget then return end
    local activeAim = UIS:IsMouseButtonPressed(Enum.UserInputType.MouseButton2)
    if not activeAim then __aimV9.lockedTarget = nil return end
    local camera = workspace.CurrentCamera
    if not camera then return end
    local closest, dist = nil, math.huge
    local mouse = UIS:GetMouseLocation()
    if state.StickyAim and __aimV9.lockedTarget and __aimV9.lockedTarget.Parent then
        local model = __aimV9.lockedTarget.Parent
        local hum = model:FindFirstChildOfClass("Humanoid")
        local targetOwner=Players:GetPlayerFromCharacter(model)
        if targetOwner and isEnemy(targetOwner) and hum and hum.Health > 0
            and __aimV9.canAimAtHead(camera,__aimV9.lockedTarget) then
            closest = __aimV9.lockedTarget
        else
            __aimV9.lockedTarget = nil
        end
    end
    if not closest then
        for _, p in ipairs(Players:GetPlayers()) do
            local char = p.Character
            local head = char and char:FindFirstChild("Head")
            local hum = char and char:FindFirstChildOfClass("Humanoid")
            if isEnemy(p) and head and hum and hum.Health > 0 then
                local pos, onScreen = camera:WorldToViewportPoint(head.Position)
                if onScreen and pos.Z > 0 then
                    local d = (Vector2.new(pos.X,pos.Y)-mouse).Magnitude
                    if d < dist and d < aimFOV and __aimV9.canAimAtHead(camera,head) then
                        closest = head
                        dist = d
                    end
                end
            end
        end
    end
    __aimV9.lockedTarget = state.StickyAim and closest or nil
    if closest then
        local alpha = aimSmoothness == 0 and 1 or (0.015 + (30-aimSmoothness)/30 * 0.24)
        camera.CFrame = camera.CFrame:Lerp(CFrame.lookAt(camera.CFrame.Position,closest.Position),alpha)
        local character=player.Character
        local humanoid=character and character:FindFirstChildOfClass("Humanoid")
        local root=character and character:FindFirstChild("HumanoidRootPart")
        if humanoid and humanoid.Health>0 and root and not root.Anchored
            and not humanoid.Sit and not humanoid.SeatPart and not state.FreeCam then
            local delta=closest.Position-root.Position
            local flat=Vector3.new(delta.X,0,delta.Z)
            if flat.Magnitude>.001 then
                __aimV9.aimFacing=true
                if __aimV9.oldAutoRotate==nil then __aimV9.oldAutoRotate=humanoid.AutoRotate end
                humanoid.AutoRotate=false
                root.CFrame=CFrame.lookAt(root.Position,root.Position+flat)
            end
        end
    end
end)

-- Advanced triggerbot, target scanning sampled at <=20 Hz to avoid v13-style lag.
-- The headlock camera easing runs per rendered frame for visibly smooth movement.
-- Different guns need different input sources. No client can guarantee server firing.
connect(RunService.RenderStepped,function(dt)
    if not alive or not armUnlocked or not state.Triggerbot or window.Visible
        or __aimV9.selectedGame~="Universal" or UIS:GetFocusedTextBox() then return end
    local head=__aimV9.triggerTarget
    if not head or not head.Parent or not head:IsA("BasePart") then return end
    local camera=workspace.CurrentCamera
    if not camera then return end
    -- Frame-rate independent exponential easing; unlike a fixed alpha, this
    -- behaves similarly at 30, 60 and 120 FPS and never snaps instantly.
    local smooth=math.clamp(__aimV9.triggerSmoothness,1,100)
    local responsiveness=3.5+(100-smooth)*0.25
    local alpha=1-math.exp(-responsiveness*math.min(dt,1/30))
    camera.CFrame=camera.CFrame:Lerp(CFrame.lookAt(camera.CFrame.Position,head.Position),alpha)
end)
local function setTriggerStatus(message)
    if __aimV9.triggerStatus and __aimV9.triggerStatus.Parent then
        __aimV9.triggerStatus.Text = "TRIGGER STATUS: "..message
    end
end

local function clickMouseInput()
    if type(mouse1click)=="function" then
        local ok=pcall(mouse1click)
        if ok then return true, "mouse1click() called" end
    end
    if type(mouse1press)=="function" and type(mouse1release)=="function" then
        local ok=pcall(function() mouse1press() mouse1release() end)
        if ok then return true, "mouse press/release sent" end
    end
    return false, "Mouse-click API unavailable"
end

local function activateEquippedTool()
    local tool=activeTool()
    if not tool or tool.Parent~=player.Character or not tool.Enabled then
        return false, "No enabled equipped Roblox Tool"
    end
    local ok=pcall(function() tool:Activate() end)
    return ok, ok and "Tool:Activate() called" or "Tool:Activate() rejected"
end

local function sendVirtualMouse()
    local ok=pcall(function()
        local vim=game:GetService("VirtualInputManager")
        local at=reticleScreenPoint()
        vim:SendMouseButtonEvent(at.X,at.Y,0,true,game,0)
        vim:SendMouseButtonEvent(at.X,at.Y,0,false,game,0)
    end)
    return ok, ok and "Virtual mouse input sent" or "Virtual input unavailable"
end

local function requestTriggerShot()
    local mode=__aimV9.triggerModeIndex
    if mode==2 then return clickMouseInput() end
    if mode==3 then return activateEquippedTool() end
    if mode==4 then return sendVirtualMouse() end
    -- AUTO: input-click first for custom mouse-driven guns; fall back to ordinary
    -- Roblox Tool firing. Do not double-fire when a method reports success.
    local sent, msg=clickMouseInput()
    if sent then return sent,msg end
    sent,msg=activateEquippedTool()
    if sent then return sent,msg end
    return sendVirtualMouse()
end

connect(RunService.Heartbeat,function()
    if not alive or not armUnlocked or not state.Triggerbot or window.Visible
        or __aimV9.selectedGame~="Universal" or UIS:GetFocusedTextBox() then
        __aimV9.triggerTarget=nil
        return
    end
    local now=os.clock()
    if now-__aimV9.triggerLastScan<0.05 then return end
    __aimV9.triggerLastScan=now
    local camera=workspace.CurrentCamera
    if not camera then return end
    local center=reticleScreenPoint()
    local bestHead,bestDistance=nil,__aimV9.triggerFOV
    local previousHead=__aimV9.triggerTarget
    local previousDistance=nil
    local rayParams=nil
    if state.AimWallCheck then
        rayParams=RaycastParams.new()
        rayParams.FilterType=Enum.RaycastFilterType.Exclude
        rayParams.FilterDescendantsInstances=player.Character and {player.Character} or {}
        rayParams.IgnoreWater=true
    end
    for _,opponent in ipairs(Players:GetPlayers()) do
        if isEnemy(opponent) then
            local character=opponent.Character
            local head=character and character:FindFirstChild("Head")
            local hum=character and character:FindFirstChildOfClass("Humanoid")
            if head and head:IsA("BasePart") and hum and hum.Health>0 then
                local projected,onScreen=camera:WorldToViewportPoint(head.Position)
                if onScreen and projected.Z>0 then
                    local distance=(Vector2.new(projected.X,projected.Y)-center).Magnitude
                    if distance<bestDistance then
                        if __aimV9.canAimAtHead(camera,head,rayParams) then
                            bestHead=head
                            bestDistance=distance
                        end
                    end
                end
            end
        end
    end
    if previousHead and previousHead~=bestHead and previousHead.Parent and previousHead:IsA("BasePart") then
        local oldChar=previousHead.Parent
        local oldHum=oldChar:FindFirstChildOfClass("Humanoid")
        local oldPlayer=Players:GetPlayerFromCharacter(oldChar)
        if oldPlayer and isEnemy(oldPlayer) and oldHum and oldHum.Health>0 then
            local oldPos,oldVisible=camera:WorldToViewportPoint(previousHead.Position)
            if oldVisible and oldPos.Z>0 then
                previousDistance=(Vector2.new(oldPos.X,oldPos.Y)-center).Magnitude
                if previousDistance<__aimV9.triggerFOV then
                    if __aimV9.canAimAtHead(camera,previousHead,rayParams)
                        and (not bestHead or previousDistance<=bestDistance*1.25) then
                        bestHead=previousHead
                    end
                end
            end
        end
    end
    if not bestHead then
        __aimV9.triggerTarget=nil
        return
    end
    if bestHead~=__aimV9.triggerTarget then
        __aimV9.triggerTarget=bestHead
        __aimV9.triggerEnteredAt=now
    end
    -- RenderStepped handles camera rotation smoothly; don't snap here.
    -- This only changes the client view, not the server's weapon hit detection.
    if (now-__aimV9.triggerEnteredAt)*1000<__aimV9.triggerReactionMs then return end
    -- A smoothed camera needs time to arrive. Avoid firing before the crosshair
    -- is approximately aligned with the selected head (3 degrees tolerance).
    local offset=bestHead.Position-camera.CFrame.Position
    if offset.Magnitude<0.001 then return end
    local towardHead=offset.Unit
    if camera.CFrame.LookVector:Dot(towardHead)<math.cos(math.rad(3)) then return end
    if now-__aimV9.lastTriggerAt<0.16 then return end
    __aimV9.lastTriggerAt=now
    local sent,msg=requestTriggerShot()
    setTriggerStatus((sent and "Input sent: " or "Unavailable: ")..msg..". Confirm actual firing in-game.")
end)

-- ---------------------------------------------------------------------------
-- No analytics or private user data sent to external services.

-- smoked.gg ACCESS GATE: adapted from the user's Pasted text (10) key-system GUI.
-- Universal/MM2 selection follows unlock. Includes 25 example keys and one shared free key.
-- UI-only client check: to protect purchased access, use server-side validation.
-- ---------------------------------------------------------------------------
-- Roblox's standard notification, sent once after the hub actually unlocks.
__aimV9.notificationShown=false
__aimV9.notifyLoaded=function()
    if __aimV9.notificationShown then return end
    __aimV9.notificationShown=true
    task.spawn(function()
        for attempt=1,5 do
            if not alive then return end
            local ok=pcall(function()
                game:GetService("StarterGui"):SetCore("SendNotification",{
                    Title="Flurry",
                    Text="Flurry loaded",
                    Duration=5,
                })
            end)
            if ok then return end
            task.wait(0.35)
        end
        warn("[smoked.gg] Core notification unavailable in this environment.")
    end)
end


startupStage = "Preparing interface"
phantomProgress(72,startupStage)
-- smoked.gg | Monochrome left-sidebar interface, automatic game detection,
-- flat black menu surface, local key entry and crossfade. No telemetry.
-- Defined separately to avoid Luau's per-function local-register limit.
__aimV9.initSmokedUI=function()
local SMOKE_BLACK=Color3.fromRGB(0,0,0)
local SMOKE_PANEL=Color3.fromRGB(0,0,0)
local SMOKE_LINE=Color3.fromRGB(48,48,48)
local SMOKE_WHITE=Color3.fromRGB(255,255,255)
local SMOKE_MUTED=Color3.fromRGB(146,146,154)
local SMOKE_ACCENT_COLORS={
    {"PURPLE",Color3.fromRGB(171,62,230)},
    {"CYAN",Color3.fromRGB(116,221,243)},
    {"ROSE",Color3.fromRGB(242,151,195)},
    {"GREEN",Color3.fromRGB(133,223,178)},
    {"GOLD",Color3.fromRGB(246,207,127)},
    {"WHITE",Color3.fromRGB(240,239,250)},
}
local function smokeAccent()
    return SMOKE_WHITE
end

local function smokeCreate(class,props,parent)
    local o=Instance.new(class)
    for k,v in pairs(props or {}) do o[k]=v end
    if o:IsA("TextLabel") or o:IsA("TextButton") or o:IsA("TextBox") then
        local symbol=o.Text=="×" or o.Text=="▾" or o.Text=="◉" or o.Text=="✓"
        if not symbol and o.Name~="BrandTitle" then
            o.Font=Enum.Font.Code
            if o.TextSize>=13 then o.TextSize=math.max(12,o.TextSize-1) end
        end
    end
    if o:IsA("GuiObject") and props and props.BackgroundColor3 then
        local c=props.BackgroundColor3
        if c==Color3.fromRGB(43,45,56) then o.BackgroundColor3=Color3.fromRGB(26,26,26)
        elseif c==Color3.fromRGB(84,84,106) then o.BackgroundColor3=Color3.fromRGB(44,44,44) end
    end
    o.Parent=parent
    return o
end

local oldClickFx=playerGui:FindFirstChild("smoked_gg_ClickDots")
if oldClickFx then oldClickFx:Destroy() end

-- Decorative, UI-only snowfall. A fixed pool avoids per-frame allocation of Instances.
local function smokeSnow(parent,quantity,z,menuRoot)
    local layer=smokeCreate("Frame",{
        Name="SnowBackground",Size=UDim2.fromScale(1,1),BackgroundTransparency=1,
        BorderSizePixel=0,ClipsDescendants=true,Active=false,Selectable=false,ZIndex=z,
    },parent)
    local rng=Random.new()
    local flakes={}
    for i=1,quantity do
        local x,y=rng:NextNumber(),rng:NextNumber()
        local size=rng:NextInteger(1,3)
        local t=smokeCreate("Frame",{
            Name="Snowflake",AnchorPoint=Vector2.new(.5,.5),
            BackgroundColor3=SMOKE_WHITE,BackgroundTransparency=rng:NextNumber(.30,.76),
            BorderSizePixel=0,Size=UDim2.fromOffset(size,size),Position=UDim2.fromScale(x,y),
            Active=false,Selectable=false,ZIndex=z,
        },layer)
        corner(t, math.ceil(size/2))
        flakes[i]={ui=t,x=x,y=y,speed=rng:NextNumber(.045,.14),
            sway=rng:NextNumber(.003,.015),phase=rng:NextNumber(0,math.pi*2)}
    end
    local snowTime=0
    connect(RunService.RenderStepped,function(dt)
        if not alive or not layer.Parent or not menuRoot.Parent or not menuRoot.Visible then return end
        local node=parent
        while node and node~=menuRoot do
            if node:IsA("GuiObject") and not node.Visible then return end
            node=node.Parent
        end
        if node~=menuRoot then return end
        local screen=menuRoot:FindFirstAncestorWhichIsA("ScreenGui")
        if screen and not screen.Enabled then return end
        snowTime=(snowTime+dt)%(math.pi*2/.65)
        for _,fl in ipairs(flakes) do
            local nextY=fl.y+dt*fl.speed
            if nextY>1.03 then
                nextY=((nextY+.03)%1.06)-.03
                fl.x=rng:NextNumber()
            end
            fl.y=nextY
            fl.ui.Position=UDim2.fromScale(fl.x+math.sin(snowTime*.65+fl.phase)*fl.sway,nextY)
        end
    end)
end

local legacyWindow=window
legacyWindow.Visible=false
main.Visible=false
local smokeMenu=smokeCreate("Frame",{
    Name="smoked_gg_Menu",AnchorPoint=Vector2.new(.5,.5),
    Position=UDim2.fromScale(.5,.5),Size=UDim2.fromOffset(864,582),
    BackgroundColor3=SMOKE_BLACK,BackgroundTransparency=0,BorderSizePixel=0,Active=true,
    Visible=false,ZIndex=110,
},gui)
window=smokeMenu
corner(smokeMenu,9)
stroke(smokeMenu,SMOKE_LINE,1)
smokeMenu.ClipsDescendants=true
-- Background image, gradient wallpaper, sheen, and external asset preview removed.
-- Keep a solid black menu surface with no wallpaper behind the controls.
__aimV9.refreshMenuBackground=function() end
local menuScale=smokeCreate("UIScale",{Scale=1},smokeMenu)
local function smokeSize()
    local cam=workspace.CurrentCamera
    if cam then
        local v=cam.ViewportSize
        menuScale.Scale=math.min(1,v.X/884,v.Y/602)
    end
end
smokeSize()
connect(RunService.RenderStepped,function()
    if not alive or not smokeMenu.Visible then return end
    -- Low-cost layout update; viewport can change on rotation/resize.
    local cam=workspace.CurrentCamera
    if cam then
        local v=cam.ViewportSize
        local target=math.min(1,v.X/884,v.Y/602)
        if math.abs(menuScale.Scale-target)>.001 then menuScale.Scale=target end
    end
end)
-- Snow is layered within the menu only, behind interactive controls.

-- Flurry-style full-height sidebar, compact card area and footer.
local side=smokeCreate("Frame",{Name="LeftTabs",Position=UDim2.fromOffset(0,62),
    Size=UDim2.fromOffset(160,488),BackgroundColor3=SMOKE_BLACK,
    BorderSizePixel=0,ZIndex=116},smokeMenu)
-- No coloured sidebar gradient in monochrome mode.
smokeSnow(side,8,117,smokeMenu)
local menuHeader=smokeCreate("Frame",{Name="Header",Position=UDim2.fromOffset(0,0),
    Size=UDim2.fromOffset(864,62),BackgroundTransparency=1,BorderSizePixel=0,
    Active=true,ZIndex=118},smokeMenu)
flurryFoxLogo(menuHeader,28,UDim2.fromOffset(15,17),120)
smokeCreate("TextLabel",{Name="BrandTitle",Text="Flurry.cc",TextColor3=Color3.fromRGB(124,42,185),
    Font=Enum.Font.GothamBold,TextSize=20,TextXAlignment=Enum.TextXAlignment.Left,
    Position=UDim2.fromOffset(66,8),Size=UDim2.fromOffset(230,28),
    BackgroundTransparency=1,ZIndex=120},menuHeader)
smokeCreate("TextLabel",{Text="P R I V A T E   I N T E R F A C E",Font=Enum.Font.Gotham,TextSize=10,TextColor3=SMOKE_MUTED,TextXAlignment=Enum.TextXAlignment.Left,Position=UDim2.fromOffset(66,34),Size=UDim2.fromOffset(260,18),BackgroundTransparency=1,ZIndex=120},menuHeader)
smokeCreate("TextLabel",{Text="V2.0",Font=Enum.Font.Gotham,TextSize=14,TextColor3=SMOKE_WHITE,TextXAlignment=Enum.TextXAlignment.Right,Position=UDim2.new(1,-100,0,15),Size=UDim2.fromOffset(80,32),BackgroundTransparency=1,ZIndex=120},menuHeader)
smokeCreate("Frame",{BackgroundColor3=SMOKE_LINE,BorderSizePixel=0,Position=UDim2.fromOffset(0,61),Size=UDim2.fromOffset(864,1),ZIndex=119},smokeMenu)
local headDivider=smokeCreate("Frame",{BackgroundColor3=SMOKE_LINE,BorderSizePixel=0,
    Position=UDim2.fromOffset(160,62),Size=UDim2.fromOffset(1,488),ZIndex=119},smokeMenu)
local content=smokeCreate("Frame",{Name="PanelGrid",Position=UDim2.fromOffset(174,76),
    Size=UDim2.fromOffset(676,474),BackgroundTransparency=1,BorderSizePixel=0,ZIndex=116},smokeMenu)
local surface=smokeCreate("Frame",{Name="SettingsSurface",Size=UDim2.fromScale(1,1),
    BackgroundColor3=SMOKE_PANEL,BorderSizePixel=0,ZIndex=116},content)
corner(surface,7);stroke(surface,SMOKE_LINE,1)
smokeSnow(surface,54,117,smokeMenu)
local cardTitle=smokeCreate("TextLabel",{Name="GroupTitle",Text="Visuals",Font=Enum.Font.GothamMedium,
    TextColor3=Color3.fromRGB(182,182,190),TextSize=14,TextXAlignment=Enum.TextXAlignment.Left,
    Position=UDim2.fromOffset(14,0),Size=UDim2.new(1,-28,0,36),BackgroundTransparency=1,ZIndex=121},content)
local footer=smokeCreate("Frame",{Name="Footer",Position=UDim2.fromOffset(174,550),
    Size=UDim2.fromOffset(676,32),BackgroundTransparency=1,BorderSizePixel=0,ZIndex=117},smokeMenu)
smokeCreate("TextLabel",{Name="GameLabel",Text="Right Shift  |  drag to move",Font=Enum.Font.Gotham,
    TextColor3=SMOKE_MUTED,TextSize=11,TextXAlignment=Enum.TextXAlignment.Left,
    Position=UDim2.fromOffset(2,3),Size=UDim2.fromOffset(300,26),BackgroundTransparency=1,ZIndex=119},footer)
smokeCreate("TextLabel",{Text="Ver: 2.0",Font=Enum.Font.Gotham,
    TextColor3=SMOKE_MUTED,TextSize=11,TextXAlignment=Enum.TextXAlignment.Right,
    Position=UDim2.new(1,-230,0,3),Size=UDim2.fromOffset(194,26),BackgroundTransparency=1,ZIndex=119},footer)
local closeSmoke=smokeCreate("TextButton",{Text="×",TextSize=18,Font=Enum.Font.Gotham,
    TextColor3=SMOKE_WHITE,BackgroundTransparency=1,Position=UDim2.new(1,-30,0,2),
    Size=UDim2.fromOffset(28,28),ZIndex=120},footer)
connect(closeSmoke.Activated,function() smokeMenu.Visible=false end)
local profile=smokeCreate("Frame",{Name="ProfileCard",Position=UDim2.fromOffset(10,462),
    Size=UDim2.fromOffset(152,46),BackgroundColor3=Color3.fromRGB(30,30,34),BorderSizePixel=0,ZIndex=119},side)
corner(profile,7)
profile.Visible=false
smokeCreate("TextLabel",{Text="◉",TextSize=19,Font=Enum.Font.Gotham,TextColor3=SMOKE_MUTED,
    BackgroundTransparency=1,Position=UDim2.fromOffset(8,8),Size=UDim2.fromOffset(28,30),ZIndex=120},profile)
smokeCreate("TextLabel",{Text="Welcome back",Font=Enum.Font.Gotham,TextColor3=SMOKE_MUTED,
    TextSize=10,TextXAlignment=Enum.TextXAlignment.Left,BackgroundTransparency=1,
    Position=UDim2.fromOffset(44,3),Size=UDim2.fromOffset(104,20),ZIndex=120},profile)
smokeCreate("TextLabel",{Text=player.DisplayName,Font=Enum.Font.GothamMedium,TextColor3=SMOKE_WHITE,
    TextSize=12,TextTruncate=Enum.TextTruncate.AtEnd,TextXAlignment=Enum.TextXAlignment.Left,
    BackgroundTransparency=1,Position=UDim2.fromOffset(44,22),Size=UDim2.fromOffset(100,19),ZIndex=120},profile)
local activeTabLine=smokeCreate("Frame",{Name="SelectionPill",BackgroundColor3=Color3.fromRGB(34,34,34),BackgroundTransparency=0,
    BorderSizePixel=0,Size=UDim2.fromOffset(144,32),Position=UDim2.fromOffset(8,64),ZIndex=118},side)
corner(activeTabLine,6)
smokeCreate("Frame",{Name="AccentStripe",BackgroundColor3=smokeAccent(),BorderSizePixel=0,
    Position=UDim2.fromOffset(0,4),Size=UDim2.fromOffset(3,24),ZIndex=119},activeTabLine)

-- No Lobby & Friends or Skin Changer tabs.
local tabNames={"Aim","Crosshair","Visuals","Sounds","Movement","Exploits","Camera","ModelChanger","World","Configs","Settings","Updates"}
local smokePages={}
local smokeTabButtons={}
local smokeChecks={}
local smokeOptions={}
local smokeDropdowns={}
local smokeTab="Visuals"
local espPreviewPanel
local smokeDisplay={
    ESP="ESP",WallChams="Wall Chams",NullChams="Null Chams",ShotSounds="Shot Audio",BoxESP="Box",ESPTracers="Tracer ESP",ChineseHatESP="Filipino Hat",Chams="Avatar Chams",FacingESP="Facing Direction",
    AimViewer="Weapon Aim Viewer",HitGhostESP="Hit Ghost",SkeletonESP="Skeleton",
    TeamCheck="Team Check",GlossyChams="Material Chams",Tracers="Bullet Tracers",
    FOVTracers="FOV Tracers",ShowTriggerFOV="Trigger FOV",
    AimAssist="Aim Assist",StickyAim="Sticky Aim",AimWallCheck="Wall Check",
    Triggerbot="Triggerbot",
    HitSounds="Hit Sounds",HitEffects="Hit Confirmation FX",NoGunCooldown="Gun Cooldown",
    Speed="Walk Speed",CFrameSpeed="CFrame Speed",
    Jump="Jump Boost",Fly="Fly",VehicleFly="Vehicle Fly",Noclip="Noclip",
    Spinbot="Spinbot",AntiAim="Anti Aim",ThirdPerson="Third Person",
    FreeCam="Free Camera",
    GhostDecoy="Ghost Decoy",
    ArmChams="Arm Chams",GunChams="Gun Chams",SelfBodyChams="Body Chams",
PlayerTrail="Player Trail",
    HeadExpander="Head Visuals",
    TungTung="Tung Tung",FreddyFazbear="Freddy Fazbear",TungTungOthers="Tung Tung on Other Players",DevilTung="Devil Tung Tung",
    MM2MurdererESP="Murderer ESP",MM2SheriffESP="Sheriff ESP",
    MM2MurdererChams="Murderer Chams",MM2SheriffChams="Sheriff Chams",
    MM2Aim="MM2 Aim",MM2VisibleOnly="MM2 Wall Check",
}
local function smokeRow(page,name,sortOrder,bindable)
    local props={BackgroundColor3=SMOKE_PANEL,BackgroundTransparency=1,
        BorderSizePixel=0,Size=UDim2.new(1,-8,0,28),LayoutOrder=sortOrder,ZIndex=119}
    if not bindable then props.Text="" end
    local row=smokeCreate(bindable and "Frame" or "TextButton",props,page)
    corner(row,3)
    local labelText=smokeCreate("TextLabel",{
        Text=name,Font=Enum.Font.Gotham,TextSize=13,TextColor3=SMOKE_WHITE,
        TextTruncate=Enum.TextTruncate.AtEnd,TextXAlignment=Enum.TextXAlignment.Left,
        BackgroundTransparency=1,Size=UDim2.new(1,-62,1,0),
        Position=UDim2.fromOffset(6,0),ZIndex=121,
    },row)
    return row
end
-- Session-only keyboard shortcuts; never load old or default feature binds.
local keybindUI={entries={},keys={},held={},capture=nil}
do
    local panel=smokeCreate("Frame",{Name="FlurryKeybindList",AnchorPoint=Vector2.new(0,.5),
        Position=UDim2.new(0,12,.55,0),Size=UDim2.fromOffset(220,28),
        BackgroundColor3=SMOKE_BLACK,BackgroundTransparency=.12,BorderSizePixel=0,
        Visible=false,ZIndex=150},gui)
    corner(panel,4);stroke(panel,SMOKE_LINE,1)
    local header=smokeCreate("TextLabel",{Text="KEYBINDS",Font=Enum.Font.Code,TextSize=12,
        TextColor3=SMOKE_WHITE,BackgroundTransparency=1,TextXAlignment=Enum.TextXAlignment.Left,
        Position=UDim2.fromOffset(8,0),Size=UDim2.new(1,-16,0,24),ZIndex=151},panel)
    local hint=smokeCreate("TextLabel",{Text="",Font=Enum.Font.Code,TextSize=11,
        TextColor3=SMOKE_MUTED,BackgroundTransparency=1,TextWrapped=true,
        TextXAlignment=Enum.TextXAlignment.Left,Position=UDim2.fromOffset(8,24),
        Size=UDim2.new(1,-16,0,44),Visible=false,ZIndex=151},panel)
    function keybindUI.refresh()
        if keybindUI.capture and not smokeMenu.Visible then keybindUI.capture=nil end
        local n=0
        for _,entry in ipairs(keybindUI.entries) do
            local code=entry.key
            entry.label.Visible=code~=nil
            if code then
                n+=1
                local suffix=""
                if entry.stateName then suffix=state[entry.stateName] and " ON" or " OFF" end
                local text="["..code.Name.."] "..entry.caption..suffix
                if entry.label.Text~=text then entry.label.Text=text end
                entry.label.TextColor3=entry.stateName and not state[entry.stateName] and SMOKE_MUTED or SMOKE_WHITE
                entry.label.Position=UDim2.fromOffset(8,24+(n-1)*19)
            end
            entry.gear.TextColor3=keybindUI.capture==entry and SMOKE_WHITE or (code and Color3.fromRGB(170,103,227) or SMOKE_MUTED)
        end
        hint.Visible=keybindUI.capture~=nil
        if keybindUI.capture then
            hint.Position=UDim2.fromOffset(8,24+n*19)
            hint.Text=keybindUI.capture.caption.." : press a key\nBackspace = clear | Esc = cancel"
        end
        panel.Size=UDim2.fromOffset(220,28+n*19+(keybindUI.capture and 44 or 0))
        panel.Visible=alive and armUnlocked and (n>0 or keybindUI.capture~=nil)
    end
    function keybindUI.add(row,caption,action,stateName)
        local gear=smokeCreate("TextButton",{Name="KeybindGear",Text="⚙",Font=Enum.Font.Gotham,
            TextSize=17,TextColor3=SMOKE_MUTED,BackgroundTransparency=1,AutoButtonColor=false,
            Position=UDim2.new(1,stateName and -72 or -30,.5,-12),Size=UDim2.fromOffset(24,24),ZIndex=125},row)
        gear.Font=Enum.Font.Gotham
        local line=smokeCreate("TextLabel",{Text="",Font=Enum.Font.Code,TextSize=12,
            TextColor3=SMOKE_WHITE,TextXAlignment=Enum.TextXAlignment.Left,TextTruncate=Enum.TextTruncate.AtEnd,
            BackgroundTransparency=1,Size=UDim2.new(1,-16,0,19),Visible=false,ZIndex=151},panel)
        local entry={caption=caption,action=action,stateName=stateName,gear=gear,label=line,key=nil}
        table.insert(keybindUI.entries,entry)
        connect(gear.Activated,function()
            if not alive or not armUnlocked then return end
            if keybindUI.capture==entry then keybindUI.capture=nil else keybindUI.capture=entry end
            keybindUI.refresh()
        end)
    end
    local permittedKeys={}
    for _,item in ipairs(Enum.KeyCode:GetEnumItems()) do
        if item~=Enum.KeyCode.Unknown and item~=Enum.KeyCode.RightShift and item~=Enum.KeyCode.Escape
            and item~=Enum.KeyCode.Backspace and item~=Enum.KeyCode.Delete then
            permittedKeys[item.Name]=item
        end
    end
    function __aimV9.featureBindsSnapshot()
        local result={}
        for _,entry in ipairs(keybindUI.entries) do
            if entry.stateName and entry.key then result[entry.stateName]=entry.key.Name end
        end
        return result
    end
    function __aimV9.restoreFeatureBinds(saved)
        local off={}
        local legacy=type(saved)~="table"
        keybindUI.capture=nil
        table.clear(keybindUI.held)
        -- Legacy profiles have no key data. Keep current assignments and load movement/exploit toggles OFF.
        if legacy then
            for _,entry in ipairs(keybindUI.entries) do
                if entry.stateName then off[entry.stateName]=true end
            end
        else
            table.clear(keybindUI.keys)
            for _,entry in ipairs(keybindUI.entries) do
                if entry.stateName and entry.key then off[entry.stateName]=true end
                entry.key=nil
            end
            for _,entry in ipairs(keybindUI.entries) do
                local name=entry.stateName
                local code=name and permittedKeys[saved[name]]
                if code and not keybindUI.keys[code] then
                    entry.key=code
                    keybindUI.keys[code]=entry
                    off[name]=true
                end
            end
        end
        keybindUI.refresh()
        return off
    end
    connect(UIS.InputBegan,function(input,processed)
        if not alive or not armUnlocked or input.UserInputType~=Enum.UserInputType.Keyboard or UIS:GetFocusedTextBox() then return end
        local code=input.KeyCode
        if code==Enum.KeyCode.Unknown or keybindUI.held[code] then return end
        keybindUI.held[code]=true
        local entry=keybindUI.capture
        if entry and smokeMenu.Visible then
            if code==Enum.KeyCode.Escape or code==Enum.KeyCode.RightShift then
                keybindUI.capture=nil
            elseif code==Enum.KeyCode.Backspace or code==Enum.KeyCode.Delete then
                if entry.key then keybindUI.keys[entry.key]=nil end
                entry.key=nil;keybindUI.capture=nil
            else
                -- One shortcut per key. Rebinding never activates a feature.
                local prior=keybindUI.keys[code]
                if prior then prior.key=nil end
                if entry.key then keybindUI.keys[entry.key]=nil end
                entry.key=code;keybindUI.keys[code]=entry;keybindUI.capture=nil
            end
            keybindUI.refresh()
            queueSaveSettings()
            return
        end
        if processed or code==Enum.KeyCode.RightShift then return end
        entry=keybindUI.keys[code]
        if entry then entry.action();keybindUI.refresh() end
    end)
    connect(UIS.InputEnded,function(input)
        if input.UserInputType==Enum.UserInputType.Keyboard then keybindUI.held[input.KeyCode]=nil end
    end)
    connect(UIS.WindowFocusReleased,function()
        table.clear(keybindUI.held);keybindUI.capture=nil;keybindUI.refresh()
    end)
end
local function paintSwitch(check,on)
    check.Text="";check.BackgroundTransparency=0
    check.BackgroundColor3=on and SMOKE_WHITE or Color3.fromRGB(42,42,42)
    local edge=check:FindFirstChildOfClass("UIStroke")
    if edge then edge.Color=on and smokeAccent() or Color3.fromRGB(81,85,88) end
    local knob=check:FindFirstChild("SwitchKnob")
    if knob then knob.Position=UDim2.fromOffset(on and 18 or 2,2);knob.BackgroundColor3=on and SMOKE_BLACK or SMOKE_WHITE end
end
local function smokeToggle(tab,name)
    if state[name]==nil or __aimV9.RETIRED[name] then return end
    local page=smokePages[tab]
    local bindable=tab=="Movement" or tab=="Exploits"
    local row=smokeRow(page,smokeDisplay[name] or name,#page:GetChildren()+1,bindable)
    local check=smokeCreate("TextLabel",{
        Name="Check",Text="",TextColor3=SMOKE_WHITE,
        Font=Enum.Font.GothamBold,TextSize=13,
        BackgroundColor3=SMOKE_BLACK,BorderSizePixel=0,
        Position=UDim2.new(1,-28,.5,-8),Size=UDim2.fromOffset(16,16),
        ZIndex=121,
    },row)
    check.Text="";check.Position=UDim2.new(1,-64,.5,-7);check.Size=UDim2.fromOffset(30,14)
    corner(check,7);stroke(check,Color3.fromRGB(81,85,88),1)
    local knob=smokeCreate("Frame",{Name="SwitchKnob",Size=UDim2.fromOffset(10,10),Position=UDim2.fromOffset(2,2),BackgroundColor3=Color3.fromRGB(145,145,149),BorderSizePixel=0,ZIndex=124},check)
    corner(knob,5)
    local caption=row:FindFirstChildWhichIsA("TextLabel")
    if caption then caption.Position=UDim2.fromOffset(8,0);caption.Size=UDim2.new(1,bindable and -110 or -80,1,0) end
    smokeChecks[#smokeChecks+1]={name=name,check=check,row=row}
    local function activate()
        local action=__aimV9.toggleActions[name]
        if action then
            action()
        else
            state[name]=not state[name]
            if name=="FreeCam" then __aimV9.setFreecam(state.FreeCam) end
            if name=="MM2VisibleOnly" then __aimV9.MM2.update() end
            queueSaveSettings()
        end
        if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end
        keybindUI.refresh()
    end
    if bindable then
        local hit=smokeCreate("TextButton",{Name="ToggleHit",Text="",BackgroundTransparency=1,
            Size=UDim2.fromScale(1,1),ZIndex=122},row)
        connect(hit.Activated,activate)
        keybindUI.add(row,smokeDisplay[name] or name,activate,name)
    else connect(row.Activated,activate) end
    return row
end
local function smokeOption(tab,caption,getText,change)
    local page=smokePages[tab]
    local bindable=tab=="Exploits" or tab=="Movement"
    local row=smokeRow(page,caption,#page:GetChildren()+1,bindable)
    local output=smokeCreate("TextLabel",{
        Text="",BackgroundTransparency=1,Font=Enum.Font.GothamBold,
        TextColor3=SMOKE_WHITE,TextSize=12,
        TextXAlignment=Enum.TextXAlignment.Right,TextTruncate=Enum.TextTruncate.AtEnd,
        Position=UDim2.new(.49,0,0,0),Size=UDim2.new(.45,-10,1,0),ZIndex=121,
    },row)
    for _,c in ipairs(row:GetChildren()) do
        if c:IsA("TextLabel") and c~=output then c.Size=UDim2.new(.5,-6,1,0) end
    end
    smokeOptions[#smokeOptions+1]={text=output,getText=getText}
    local function activate()
        change()
        if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end
        queueSaveSettings()
        keybindUI.refresh()
    end
    if bindable then
        output.Size=UDim2.new(.45,-38,1,0)
        local hit=smokeCreate("TextButton",{Name="OptionHit",Text="",BackgroundTransparency=1,
            Size=UDim2.fromScale(1,1),ZIndex=122},row)
        connect(hit.Activated,activate)
        keybindUI.add(row,caption,activate,nil)
    else connect(row.Activated,activate) end
end

-- Classic drop-down selector used for settings with multiple visual variants.
-- The popup is a plain dark panel; it does not add a wallpaper/background image.
local activeSmokeDropdown=nil
local smokeDropdownOverlay=smokeCreate("TextButton",{
    Name="DropdownDismissLayer",Text="",AutoButtonColor=false,
    BackgroundTransparency=1,BorderSizePixel=0,
    Position=UDim2.fromOffset(0,0),Size=UDim2.fromScale(1,1),
    Visible=false,ZIndex=220,
},smokeMenu)
local function closeSmokeDropdown()
    smokeDropdownOverlay.Visible=false
    if activeSmokeDropdown then
        activeSmokeDropdown:Destroy()
        activeSmokeDropdown=nil
    end
end
connect(smokeDropdownOverlay.Activated,closeSmokeDropdown)
local function smokeDropdown(tab,caption,choices,getIndex,setIndex,onChanged)
    local page=smokePages[tab]
    if not page or type(choices)~="table" or #choices==0 then return end
    local row=smokeRow(page,caption,#page:GetChildren()+1)
    local title=row:FindFirstChildWhichIsA("TextLabel")
    if title then title.Size=UDim2.new(.53,-8,1,0) end
    local value=smokeCreate("TextLabel",{
        Name="SelectedValue",Text="",Font=Enum.Font.GothamBold,TextSize=12,
        TextColor3=SMOKE_WHITE,TextXAlignment=Enum.TextXAlignment.Right,
        TextTruncate=Enum.TextTruncate.AtEnd,BackgroundTransparency=1,
        Position=UDim2.new(.54,0,0,0),Size=UDim2.new(.37,-2,1,0),ZIndex=121,
    },row)
    local arrow=smokeCreate("TextLabel",{
        Name="DropdownArrow",Text="▾",Font=Enum.Font.GothamBold,TextSize=18,
        TextColor3=smokeAccent(),TextXAlignment=Enum.TextXAlignment.Center,
        BackgroundTransparency=1,Position=UDim2.new(1,-31,0,0),
        Size=UDim2.fromOffset(24,34),ZIndex=122,
    },row)
    local entry={row=row,value=value,choices=choices,getIndex=getIndex}
    smokeDropdowns[#smokeDropdowns+1]=entry
    local function render()
        local ok,index=pcall(getIndex)
        index=ok and math.floor(tonumber(index) or 1) or 1
        index=math.clamp(index,1,#choices)
        value.Text=tostring(choices[index])
        arrow.TextColor3=smokeAccent()
    end
    entry.render=render
    render()
    connect(row.Activated,function()
        if activeSmokeDropdown and activeSmokeDropdown:GetAttribute("DropdownOwner")==caption then
            closeSmokeDropdown()
            return
        end
        closeSmokeDropdown()
        local popupHeight=math.min(#choices,9)*35+10
        local popupWidth=math.min(270,math.max(150,smokeMenu.AbsoluteSize.X-24))
        local menuPos=smokeMenu.AbsolutePosition
        local rowPos=row.AbsolutePosition
        local maxX=math.max(8,smokeMenu.AbsoluteSize.X-popupWidth-8)
        local x=math.clamp(rowPos.X-menuPos.X,8,maxX)
        local y=rowPos.Y-menuPos.Y+row.AbsoluteSize.Y+4
        if y+popupHeight>smokeMenu.AbsoluteSize.Y-30 then
            y=rowPos.Y-menuPos.Y-popupHeight-4
        end
        local maxY=math.max(90,smokeMenu.AbsoluteSize.Y-popupHeight-30)
        y=math.clamp(y,90,maxY)
        smokeDropdownOverlay.Visible=true
        local popup=smokeCreate("Frame",{
            Name="VariantDropdown",BackgroundColor3=Color3.fromRGB(43,45,56),
            BorderSizePixel=0,Position=UDim2.fromOffset(x,y),
            Size=UDim2.fromOffset(popupWidth,popupHeight),ZIndex=225,
        },smokeMenu)
        popup:SetAttribute("DropdownOwner",caption)
        activeSmokeDropdown=popup
        corner(popup,5);stroke(popup,SMOKE_LINE,1)
        for index,choice in ipairs(choices) do
            if index>9 then break end
            local selected=(index==(tonumber(getIndex()) or 1))
            local option=smokeCreate("TextButton",{
                Name="Choice_"..index,Text=tostring(choice),
                Font=Enum.Font.GothamSemibold,TextSize=12,
                TextColor3=SMOKE_WHITE,
                TextXAlignment=Enum.TextXAlignment.Left,
                BackgroundColor3=selected and Color3.fromRGB(84,84,106) or Color3.fromRGB(43,45,56),
                BorderSizePixel=0,Position=UDim2.fromOffset(5,5+(index-1)*35),
                Size=UDim2.new(1,-10,0,31),ZIndex=227,
            },popup)
            corner(option,3)
            smokeCreate("UIPadding",{PaddingLeft=UDim.new(0,10)},option)
            connect(option.Activated,function()
                setIndex(index)
                if onChanged then pcall(onChanged,index) end
                queueSaveSettings()
                closeSmokeDropdown()
                render()
                if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end
            end)
        end
    end)
end
-- Continuous sliders for every speed control in the five-tab menu.
-- Updates take effect while dragging; settings persist when the drag is released.
local smokeSliders={}
local function smokeSlider(tab,caption,minV,maxV,getValue,setValue,formatValue)
    local page=smokePages[tab]
    local row=smokeRow(page,caption,#page:GetChildren()+1)
    row.Name="SpeedSlider_"..caption:gsub("[^%w]","")
    local rowCaption=row:FindFirstChildWhichIsA("TextLabel")
    row.Size=UDim2.new(1,-8,0,48)
    if rowCaption then
        rowCaption.Size=UDim2.new(.70,-10,0,28)
        rowCaption.Position=UDim2.fromOffset(12,1)
        rowCaption.TextSize=12
    end
    local valueLabel=smokeCreate("TextLabel",{
        Name="Value",Text="",Font=Enum.Font.GothamBold,TextSize=11,
        TextColor3=SMOKE_WHITE,TextXAlignment=Enum.TextXAlignment.Right,
        BackgroundTransparency=1,Position=UDim2.new(.70,0,0,0),
        Size=UDim2.new(.26,0,0,24),ZIndex=121,
    },row)
    local touchArea=smokeCreate("TextButton",{
        Name="DragArea",Text="",AutoButtonColor=false,
        BackgroundTransparency=1,BorderSizePixel=0,
        Position=UDim2.fromOffset(12,23),
        Size=UDim2.new(1,-24,0,23),ZIndex=122,
    },row)
    local track=smokeCreate("Frame",{
        Name="Track",BackgroundColor3=Color3.fromRGB(30,34,34),
        BorderSizePixel=0,Position=UDim2.new(0,6,.5,-3),
        Size=UDim2.new(1,-12,0,6),ZIndex=123,
    },touchArea)
    corner(track,3)
    local fill=smokeCreate("Frame",{
        Name="Fill",BackgroundColor3=SMOKE_WHITE,BorderSizePixel=0,
        Size=UDim2.fromScale(0,1),ZIndex=124,
    },track)
    corner(fill,2)
    local handle=smokeCreate("Frame",{
        Name="Handle",BackgroundColor3=SMOKE_WHITE,BorderSizePixel=0,
        Size=UDim2.fromOffset(12,12),Position=UDim2.new(0,-6,.5,-6),ZIndex=125,
    },track)
    corner(handle,6)
    local handleEdge=Instance.new("UIStroke");handleEdge.Color=smokeAccent();handleEdge.Thickness=1.5;handleEdge.Parent=handle
    handle.Visible=true
    local function render()
        local current=math.clamp(tonumber(getValue()) or minV,minV,maxV)
        local frac=math.clamp((current-minV)/(maxV-minV),0,1)
        fill.Size=UDim2.fromScale(frac,1)
        handle.Position=UDim2.new(frac,-6,.5,-6)
        valueLabel.Text=formatValue and formatValue(current) or tostring(math.floor(current+.5))
    end
    local dragging=false
    local touchInput=nil
    local function updateFromX(x)
        if not track.Parent or track.AbsoluteSize.X<=0 then return end
        local frac=math.clamp((x-track.AbsolutePosition.X)/track.AbsoluteSize.X,0,1)
        local newValue=math.floor(minV+(maxV-minV)*frac+.5)
        setValue(newValue)
        render()
    end
    connect(touchArea.InputBegan,function(input)
        if input.UserInputType==Enum.UserInputType.MouseButton1 then
            dragging=true;touchInput=nil;updateFromX(input.Position.X)
        elseif input.UserInputType==Enum.UserInputType.Touch then
            dragging=true;touchInput=input;updateFromX(input.Position.X)
        end
    end)
    connect(UIS.InputChanged,function(input)
        if dragging and ((touchInput and input==touchInput) or
            (not touchInput and input.UserInputType==Enum.UserInputType.MouseMovement)) then
            updateFromX(input.Position.X)
        end
    end)
    connect(UIS.InputEnded,function(input)
        if dragging and ((touchInput and input==touchInput) or
            (not touchInput and input.UserInputType==Enum.UserInputType.MouseButton1)) then
            dragging=false;touchInput=nil
            queueSaveSettings()
        end
    end)
    smokeSliders[#smokeSliders+1]=function()
        fill.BackgroundColor3=smokeAccent()
        handle.BackgroundColor3=SMOKE_WHITE
        handleEdge.Color=smokeAccent()
        render()
    end
    render()
end


local pageFadeDefaults=setmetatable({}, {__mode="k"})
local function animateSmokePage(page)
    if not page then return end
    local rows={}
    for _,child in ipairs(page:GetChildren()) do
        if child:IsA("GuiObject") then rows[#rows+1]=child end
    end
    table.sort(rows,function(a,b) return (a.LayoutOrder or 0)<(b.LayoutOrder or 0) end)
    for rowIndex,row in ipairs(rows) do
        local entries={}
        local function prepare(obj)
            if obj:IsA("GuiObject") then
                local base=pageFadeDefaults[obj]
                if not base then
                    base={BackgroundTransparency=obj.BackgroundTransparency}
                    if obj:IsA("TextLabel") or obj:IsA("TextButton") or obj:IsA("TextBox") then
                        base.TextTransparency=obj.TextTransparency
                    end
                    if obj:IsA("ImageLabel") or obj:IsA("ImageButton") then
                        base.ImageTransparency=obj.ImageTransparency
                    end
                    pageFadeDefaults[obj]=base
                end
                if base.BackgroundTransparency<1 then obj.BackgroundTransparency=1 end
                if base.TextTransparency and base.TextTransparency<1 then obj.TextTransparency=1 end
                if base.ImageTransparency and base.ImageTransparency<1 then obj.ImageTransparency=1 end
                entries[#entries+1]={object=obj,props=base}
            elseif obj:IsA("UIStroke") then
                local base=pageFadeDefaults[obj]
                if not base then base={Transparency=obj.Transparency};pageFadeDefaults[obj]=base end
                if base.Transparency<1 then obj.Transparency=1 end
                entries[#entries+1]={object=obj,props=base}
            end
        end
        prepare(row)
        for _,desc in ipairs(row:GetDescendants()) do prepare(desc) end
        task.delay((rowIndex-1)*.022,function()
            if not alive or not page.Parent or not page.Visible then return end
            for _,entry in ipairs(entries) do
                if entry.object and entry.object.Parent then
                    local okTween,tw=pcall(function()
                        return TweenService:Create(entry.object,TweenInfo.new(.17,Enum.EasingStyle.Quad,Enum.EasingDirection.Out),entry.props)
                    end)
                    if okTween and tw then tw:Play() end
                end
            end
        end)
    end
end

local tabLabels={ModelChanger="Model",Updates="Update",Crosshair="Crosshair"}
local nav= {}
nav.scroll=smokeCreate("ScrollingFrame",{Name="FlatNavigation",Position=UDim2.fromOffset(0,12),
    Size=UDim2.fromOffset(160,400),BackgroundTransparency=1,BorderSizePixel=0,
    ScrollBarThickness=0,ScrollingDirection=Enum.ScrollingDirection.Y,
    CanvasSize=UDim2.fromOffset(0,0),ClipsDescendants=true,ZIndex=118},side)
activeTabLine.Parent=nav.scroll
local function layoutNav()
    for i,name in ipairs(tabNames) do
        local b=smokeTabButtons[name]
        if b then
            b.Position=UDim2.fromOffset(8,(i-1)*32)
            b.Size=UDim2.fromOffset(144,30)
            b.Visible=true
        end
    end
    nav.scroll.CanvasSize=UDim2.fromOffset(0,#tabNames*32+4)
    local target=smokeTabButtons[smokeTab]
    if target then
        local pos=target.Position
        local key=tostring(pos.Y.Offset)
        if activeTabLine:GetAttribute("NavTarget")~=key then
            activeTabLine:SetAttribute("NavTarget",key)
            TweenService:Create(activeTabLine,TweenInfo.new(.19,Enum.EasingStyle.Quad,Enum.EasingDirection.Out),
                {Position=pos,Size=target.Size}):Play()
        end
    end
    cardTitle.Text=smokeTab=="Crosshair" and "AIM  >  CROSSHAIR" or (tabLabels[smokeTab] or smokeTab):upper()
end
for index,name in ipairs(tabNames) do
    local tab=smokeCreate("TextButton",{
        Name=name.."Tab",Text=tabLabels[name] or name,
        TextSize=13,TextColor3=SMOKE_MUTED,AutoButtonColor=false,
        TextXAlignment=Enum.TextXAlignment.Left,Font=Enum.Font.Gotham,
        BackgroundColor3=SMOKE_BLACK,BackgroundTransparency=1,BorderSizePixel=0,ZIndex=120,
    },nav.scroll)
    corner(tab,6)
    tab:SetAttribute("TabTitle",tabLabels[name] or name)
    smokeCreate("UIPadding",{PaddingLeft=UDim.new(0,name=="Crosshair" and 25 or 12),PaddingRight=UDim.new(0,10)},tab)
    smokeTabButtons[name]=tab
    local page=smokeCreate("ScrollingFrame",{
        Name=name.."Page",Size=UDim2.new(1,-24,1,-46),Position=UDim2.fromOffset(14,38),
        BackgroundTransparency=1,BorderSizePixel=0,ScrollBarThickness=2,
        ScrollBarImageColor3=SMOKE_MUTED,ScrollingDirection=Enum.ScrollingDirection.Y,
        CanvasSize=UDim2.fromOffset(0,0),Visible=false,ZIndex=118,
    },content)
    smokePages[name]=page
    local layout=smokeCreate("UIListLayout",{
        Padding=UDim.new(0,2),SortOrder=Enum.SortOrder.LayoutOrder,
    },page)
    connect(layout:GetPropertyChangedSignal("AbsoluteContentSize"),function()
        if page.Parent then page.CanvasSize=UDim2.fromOffset(0,layout.AbsoluteContentSize.Y+10) end
    end)
    connect(tab.Activated,function()
        closeSmokeDropdown();smokeTab=name
        for t,p in pairs(smokePages) do p.Visible=(t==name) end
        if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end
        animateSmokePage(smokePages[name])
    end)
end
layoutNav()

-- Connected R6 illustration: a fixed cosmetic preview, never a live player model.
local preview={colors={
    box=SMOKE_WHITE,boxfill=SMOKE_WHITE,skeleton=Color3.fromRGB(255,153,75),name=SMOKE_WHITE,
    health=Color3.fromRGB(95,205,120),chams=Color3.fromRGB(150,90,235),
    arm=Color3.fromRGB(145,100,220),body=Color3.fromRGB(160,130,230),gun=SMOKE_WHITE,
    wall=Color3.fromRGB(150,90,235),null=Color3.fromRGB(150,90,235)
}}
__aimV9.previewSwatches={}
__aimV9.previewColorDefaults=table.clone(preview.colors)
__aimV9.syncVisualSwatches=function()
    for _,key in ipairs(__aimV9.visualColorKeys) do
        local fallback=__aimV9.previewColorDefaults[key]
        if key=="chams" or key=="wall" or key=="null" then fallback=__aimV9.espColors[colorIndex] or fallback
        elseif key=="arm" then fallback=__aimV9.cosmeticPalette[__aimV9.armChamColorIndex] or fallback
        elseif key=="body" then fallback=__aimV9.cosmeticPalette[__aimV9.selfBody.color] or fallback
        elseif key=="gun" then fallback=__aimV9.cosmeticPalette[__aimV9.gunChamColorIndex] or fallback end
        preview.colors[key]=__aimV9.customVisualColors[key] or fallback
        local swatch=__aimV9.previewSwatches[key]
        if swatch and swatch.Parent then swatch.BackgroundColor3=preview.colors[key] end
    end
end
__aimV9.syncVisualSwatches()
local function previewPage(name)
    return name=="Visuals"
end
for _,n in ipairs({"Visuals"}) do
    smokePages[n].Size=UDim2.new(.5,-26,1,-46)
end
espPreviewPanel=smokeCreate("Frame",{
    Name="ESPPreviewRightPanel",Position=UDim2.fromOffset(345,0),
    Size=UDim2.fromOffset(331,474),BackgroundColor3=SMOKE_PANEL,BorderSizePixel=0,
    Visible=false,ZIndex=119,
},content)
corner(espPreviewPanel,7);stroke(espPreviewPanel,SMOKE_LINE,1)
smokeCreate("TextLabel",{Text="ESP Preview",Font=Enum.Font.GothamMedium,TextSize=14,
    TextColor3=Color3.fromRGB(182,182,190),BackgroundTransparency=1,Position=UDim2.fromOffset(12,8),
    Size=UDim2.new(1,-24,0,24),TextXAlignment=Enum.TextXAlignment.Left,ZIndex=122},espPreviewPanel)
local function buildR6Preview()
    local stage=smokeCreate("Frame",{Size=UDim2.fromOffset(300,330),AnchorPoint=Vector2.new(.5,.5),
        Position=UDim2.fromScale(.5,.51),BackgroundColor3=SMOKE_BLACK,
        BorderSizePixel=0,ZIndex=121},espPreviewPanel)
    corner(stage,5);stroke(stage,SMOKE_LINE,1)
    smokeCreate("UIScale",{Scale=.88},stage)
    smokeSnow(stage,24,121,smokeMenu)
    local function rect(name,x,y,w,h,color,z)
        return smokeCreate("Frame",{Name=name,Position=UDim2.fromOffset(x,y),Size=UDim2.fromOffset(w,h),
            BackgroundColor3=color,BorderSizePixel=0,ZIndex=z or 122},stage)
    end
    local base=Color3.fromRGB(35,35,35)
    local dimensions={{126,50,48,48},{118,98,64,78},{86,98,32,78},{182,98,32,78},{118,176,32,78},{150,176,32,78}}
    local names={"Head","Torso","Left Arm","Right Arm","Left Leg","Right Leg"}
    local previewParts={}
    local boxFillPreview=rect("BoxFill",80,44,140,216,SMOKE_WHITE,121)
    boxFillPreview.BackgroundTransparency=.72
    for i,d in ipairs(dimensions) do
        local part=rect(names[i],d[1],d[2],d[3],d[4],base)
        previewParts[#previewParts+1]=part
        local edge=Instance.new("UIStroke")
        edge.ApplyStrokeMode=Enum.ApplyStrokeMode.Border
        edge.Color=Color3.fromRGB(7,7,7)
        edge.Thickness=1
        edge.Parent=part
        local grad=Instance.new("UIGradient")
        grad.Rotation=90
        grad.Color=ColorSequence.new(Color3.fromRGB(255,255,255),Color3.fromRGB(172,172,172))
        grad.Parent=part
    end
    local bounds=rect("Box",80,44,140,216,SMOKE_WHITE,125);bounds.BackgroundTransparency=1
    local edges={}
    for i,d in ipairs({{0,0,140,2},{0,214,140,2},{0,0,2,216},{138,0,2,216}}) do
        edges[i]=smokeCreate("Frame",{Name="BoxEdge"..i,Position=UDim2.fromOffset(d[1],d[2]),
            Size=UDim2.fromOffset(d[3],d[4]),BackgroundColor3=SMOKE_WHITE,BorderSizePixel=0,ZIndex=125},bounds)
    end
    local tag=smokeCreate("TextLabel",{Text="Tonyyyds",Font=Enum.Font.Code,TextSize=12,TextColor3=SMOKE_WHITE,
        BackgroundTransparency=1,Position=UDim2.fromOffset(80,0),Size=UDim2.fromOffset(140,18),ZIndex=126},stage)
    local weaponTag=smokeCreate("TextLabel",{Text="Equipped item",Font=Enum.Font.Code,TextSize=12,TextColor3=SMOKE_WHITE,
        BackgroundTransparency=1,Position=UDim2.fromOffset(80,18),Size=UDim2.fromOffset(140,18),ZIndex=126},stage)
    local hp=rect("HealthTrack",74,44,2,216,Color3.fromRGB(28,28,28),125)
    hp.ClipsDescendants=true
    local fill=smokeCreate("Frame",{BackgroundColor3=preview.colors.health,BorderSizePixel=0,AnchorPoint=Vector2.new(0,1),Position=UDim2.fromScale(0,1),
        Size=UDim2.fromScale(1,.92),ZIndex=126},hp)
    local bones={}
    local function bone(x1,y1,x2,y2)
        local dx,dy=x2-x1,y2-y1
        local f=rect("Bone",(x1+x2)/2,(y1+y2)/2,math.sqrt(dx*dx+dy*dy),2.25,SMOKE_WHITE,127)
        f.AnchorPoint=Vector2.new(.5,.5);f.Rotation=math.deg(math.atan2(dy,dx))
        bones[#bones+1]=f
    end
    bone(150,73,150,115);bone(150,115,102,115);bone(102,115,102,165)
    bone(150,115,198,115);bone(198,115,198,165);bone(150,115,150,175)
    bone(150,175,134,190);bone(134,190,134,244);bone(150,175,166,190);bone(166,190,166,244)
    local waves={}
    for index,d in ipairs(dimensions) do
        local count=index==2 and 2 or 1
        for band=1,count do
            local mirror=(band%2==0)
            local function pt(i)
                local t=i/14
                local x=d[1]+d[3]*t
                local y=d[2]+d[4]*t
                if mirror then x=d[1]+d[3]*(1-t) end
                y=y+math.sin(t*math.pi*3 + band*.8)*3
                return x,y
            end
            for i=0,13 do
                local x1,y1=pt(i);local x2,y2=pt(i+1)
                local dx,dy=x2-x1,y2-y1
                local f=rect("WaveBand",(x1+x2)/2,(y1+y2)/2,math.sqrt(dx*dx+dy*dy),1.25,SMOKE_WHITE,124)
                f.AnchorPoint=Vector2.new(.5,.5);f.Rotation=math.deg(math.atan2(dy,dx));f.Visible=false
                waves[#waves+1]=f
            end
        end
    end
    local wireframes={}
    local function addWireLine(x1,y1,x2,y2)
        local dx,dy=x2-x1,y2-y1
        local f=rect("WireFacet",(x1+x2)/2,(y1+y2)/2,math.sqrt(dx*dx+dy*dy),1.1,SMOKE_WHITE,124)
        f.AnchorPoint=Vector2.new(.5,.5);f.Rotation=math.deg(math.atan2(dy,dx));f.Visible=false
        wireframes[#wireframes+1]=f
    end
    local grids={}
    for index,d in ipairs(dimensions) do
        local x,y,w,h=d[1],d[2],d[3],d[4]
        local points={}
        for row=1,3 do
            points[row]={}
            for col=1,3 do
                local inset=row==2 and .04 or .16
                points[row][col]={x+w*(inset+(col-1)*(1-2*inset)/2),y+h*(.04+(row-1)*.46)}
            end
        end
        local function edge(a,b) addWireLine(a[1],a[2],b[1],b[2]) end
        for row=1,3 do
            for col=1,3 do
                if col<3 then edge(points[row][col],points[row][col+1]) end
                if row<3 then
                    edge(points[row][col],points[row+1][col])
                    if col<3 then edge(points[row][col],points[row+1][col+1]) end
                end
            end
        end
        grids[index]=points
    end
    for _,pair in ipairs({{1,2},{2,3},{2,4},{2,5},{2,6}}) do
        local a,b=grids[pair[1]],grids[pair[2]]
        local closestA,closestB,distance=nil,nil,math.huge
        for _,ar in ipairs(a) do for _,p in ipairs(ar) do
            for _,br in ipairs(b) do for _,q in ipairs(br) do
                local d=(p[1]-q[1])^2+(p[2]-q[2])^2
                if d<distance then distance=d;closestA,closestB=p,q end
            end end
        end end
        if distance>.01 then addWireLine(closestA[1],closestA[2],closestB[1],closestB[2]) end
    end

    local function refresh()
        bounds.Visible=state.BoxESP
        boxFillPreview.Visible=state.BoxFill
        boxFillPreview.BackgroundColor3=preview.colors.boxfill
        for _,part in ipairs(previewParts) do
            local solid=state.SolidChams and __aimV9.chamsType==1
            part.BackgroundColor3=solid and preview.colors.chams or base
            local gradient=part:FindFirstChildOfClass("UIGradient")
            if gradient then gradient.Enabled=not solid end
        end
        local waveOn=state.SolidChams and __aimV9.chamsType==2
        for _,wave in ipairs(waves) do
            if wave.Visible~=waveOn then wave.Visible=waveOn end
            if wave.BackgroundColor3~=preview.colors.chams then wave.BackgroundColor3=preview.colors.chams end
        end
        local wireOn=state.SolidChams and __aimV9.chamsType==3
        for _,wire in ipairs(wireframes) do
            if wire.Visible~=wireOn then wire.Visible=wireOn end
            if wire.BackgroundColor3~=preview.colors.chams then wire.BackgroundColor3=preview.colors.chams end
        end
        for _,edge in ipairs(edges) do edge.BackgroundColor3=preview.colors.box end
        tag.Visible=state.NameESP;tag.TextColor3=preview.colors.name
        weaponTag.Visible=state.WeaponESP;weaponTag.TextColor3=preview.colors.name
        hp.Visible=state.HealthBar;fill.BackgroundColor3=preview.colors.health
        for _,b in ipairs(bones) do b.Visible=state.SkeletonESP;b.BackgroundColor3=preview.colors.skeleton end
    end
    connect(RunService.RenderStepped,function() if alive and smokeMenu.Visible and espPreviewPanel.Visible then refresh() end end)
    return refresh
end
local updateEspPreview=buildR6Preview()
-- Shared visual color settings drive the preview and live renderer.
local function previewSwatch(row,key)
    if not row then return end
    local swatch=smokeCreate("TextButton",{Name="ColorSwatch",Text="",AutoButtonColor=false,
        BackgroundColor3=preview.colors[key],Position=UDim2.new(1,-20,.5,-7),
        Size=UDim2.fromOffset(14,14),BorderSizePixel=0,ZIndex=124},row)
    corner(swatch,2);stroke(swatch,SMOKE_LINE,1)
    __aimV9.previewSwatches[key]=swatch
    connect(swatch.Activated,function()
        closeSmokeDropdown()
        local popup=smokeCreate("Frame",{Name="PreviewColorWheel",BackgroundColor3=SMOKE_PANEL,
            Position=UDim2.fromOffset(195,120),Size=UDim2.fromOffset(252,246),BorderSizePixel=0,ZIndex=225},smokeMenu)
        activeSmokeDropdown=popup;smokeDropdownOverlay.Visible=true
        corner(popup,5);stroke(popup,SMOKE_LINE,1)
        smokeCreate("TextLabel",{Text=key:sub(1,1):upper()..key:sub(2).." color",TextColor3=SMOKE_WHITE,Font=Enum.Font.Gotham,
            TextSize=13,BackgroundTransparency=1,Position=UDim2.fromOffset(12,4),Size=UDim2.fromOffset(190,25),ZIndex=226},popup)
        local disc=smokeCreate("Frame",{BackgroundTransparency=1,Position=UDim2.fromOffset(12,33),
            Size=UDim2.fromOffset(180,180),ZIndex=226},popup)
        for ring=0,8 do
            local radius=ring*10
            local count=math.max(1,math.floor(2*math.pi*radius/10))
            for i=0,count-1 do
                local a=i/count*2*math.pi
                local dot=smokeCreate("Frame",{BackgroundColor3=Color3.fromHSV(i/count,ring/8,1),
                    Position=UDim2.fromOffset(90+math.cos(a)*radius-6,90+math.sin(a)*radius-6),
                    Size=UDim2.fromOffset(12,12),BorderSizePixel=0,ZIndex=227},disc)
                corner(dot,6)
            end
        end
        local hit=smokeCreate("TextButton",{Text="",BackgroundTransparency=1,Size=UDim2.fromScale(1,1),ZIndex=229},disc)
        local h,s,v=preview.colors[key]:ToHSV()
        local chip=smokeCreate("Frame",{BackgroundColor3=preview.colors[key],Position=UDim2.fromOffset(205,33),
            Size=UDim2.fromOffset(34,34),BorderSizePixel=0,ZIndex=228},popup)
        local function commit()
            local c=Color3.fromHSV(h,s,v);preview.colors[key]=c
            __aimV9.customVisualColors[key]=c
            swatch.BackgroundColor3=c;chip.BackgroundColor3=c;updateEspPreview()
            if key=="arm" or key=="gun" then applyGunAppearance() end
            if key=="body" then __aimV9.selfBody.tick() end
            queueSaveSettings()
        end
        connect(hit.InputBegan,function(input)
            if input.UserInputType~=Enum.UserInputType.MouseButton1 and input.UserInputType~=Enum.UserInputType.Touch then return end
            local p=input.Position;local center=disc.AbsolutePosition+disc.AbsoluteSize/2
            local dx,dy=p.X-center.X,p.Y-center.Y
            h=(math.atan2(dy,dx)/(2*math.pi))%1;s=math.clamp(math.sqrt(dx*dx+dy*dy)/(disc.AbsoluteSize.X*4/9),0,1)
            commit()
        end)
        for i,delta in ipairs({.1,-.1}) do
            local b=smokeCreate("TextButton",{Text=delta>0 and "+" or "-",TextColor3=SMOKE_WHITE,
                BackgroundColor3=SMOKE_BLACK,Position=UDim2.fromOffset(205,76+(i-1)*30),
                Size=UDim2.fromOffset(34,26),ZIndex=228,TextSize=15},popup)
            connect(b.Activated,function() v=math.clamp(v+delta,0,1);commit() end)
        end
        local done=smokeCreate("TextButton",{Text="Done",TextColor3=SMOKE_WHITE,BackgroundColor3=SMOKE_BLACK,
            Position=UDim2.fromOffset(12,216),Size=UDim2.fromOffset(226,24),ZIndex=228},popup)
        connect(done.Activated,closeSmokeDropdown)
    end)
end
-- One shared switch per visual, driving both the illustration and live renderer.
smokeDisplay.HealthBar="Health Bar"
smokeDisplay.NameESP="Name"
previewSwatch(smokeToggle("Visuals","HealthBar"),"health")
previewSwatch(smokeToggle("Visuals","NameESP"),"name")
smokeDisplay.WeaponESP="Weapon ESP"
smokeToggle("Visuals","WeaponESP")
previewSwatch(smokeToggle("Visuals","SkeletonESP"),"skeleton")
previewSwatch(smokeToggle("Visuals","BoxESP"),"box")
smokeDisplay.ESPTracers="ESP Tracers"
smokeToggle("Visuals","ESPTracers")
smokeDisplay.NoFlash="No Flash"
smokeToggle("Exploits","NoFlash")
smokeDisplay.BoxFill="Fill Box"
previewSwatch(smokeToggle("Visuals","BoxFill"),"boxfill")
smokeDisplay.SolidChams="Chams"
previewSwatch(smokeToggle("Visuals","SolidChams"),"chams")
smokeDropdown("Visuals","Chams Type",{"Solid","Waves","Wireframe"},function()
    return __aimV9.chamsType
end,function(i)
    __aimV9.chamsType=i
end,updateEspPreview)
smokeDisplay.Tracers="Bullet Tracers"

smokeDisplay.CameraFOVChanger="FOV Changer"
smokeToggle("Camera","CameraFOVChanger")
smokeSlider("Camera","Camera FOV",40,120,function() return cameraFOV end,function(v)
    cameraFOV=v;cameraFovChanged=true;updateCameraSettings()
end,function(v) return tostring(math.floor(v+.5)).."°" end)
smokeDisplay.ThirdPerson="Third Person"
smokeToggle("Camera","ThirdPerson")
smokeSlider("Camera","Third Person Zoom",6,40,function() return math.clamp(thirdPersonDistance,6,40) end,function(v)
    thirdPersonDistance=v;updateCameraSettings()
end)
smokeToggle("Visuals","TeamCheck")
-- Tool Visuals: collapsible local game-object labels and 3D selection outlines.
-- No assumed RIVALS internal paths, shot data or effects are modified.
do
    local page=smokePages.Visuals
    local header=smokeRow(page,"Tool Visuals",#page:GetChildren()+1,false)
    local arrow=smokeCreate("TextLabel",{Text="+",Font=Enum.Font.Code,TextSize=14,
        TextColor3=SMOKE_MUTED,BackgroundTransparency=1,Position=UDim2.new(1,-38,0,0),
        Size=UDim2.fromOffset(30,28),ZIndex=121},header)
    smokeDisplay.GrenadeESP="Grenade ESP"
    smokeDisplay.Grenade3DView="Grenade 3D View"
    local children={smokeToggle("Visuals","GrenadeESP"),smokeToggle("Visuals","Grenade3DView")}
    local expanded=false
    local function updateGroup()
        arrow.Text=expanded and "-" or "+"
        for _,row in ipairs(children) do
            row.Visible=expanded
            local caption=row:FindFirstChildWhichIsA("TextLabel")
            if caption then caption.Position=UDim2.fromOffset(18,0) end
        end
    end
    connect(header.Activated,function() expanded=not expanded;updateGroup() end)
    updateGroup()
end
-- Cosmetic markers for replicated in-game objects with explicitly recognizable names.
-- Event-driven discovery and a bounded 4 Hz refresh; no work scanning the map while off.
do
    local tracker={running=false,epoch=0,added=nil,candidates={},records={},count=0,nextTick=0}
    local MAX_CANDIDATES,MAX_MARKERS=96,8
    -- The names are hypotheses, not a verified RIVALS instance schema.
    local labels={grenade="Grenade",grenadeprojectile="Grenade",throwngrenade="Grenade",
        flashbang="Flashbang",flashbangprojectile="Flashbang",thrownflashbang="Flashbang",
        smokegrenade="Smoke Grenade",smokegrenadeprojectile="Smoke Grenade",
        thrownsmokegrenade="Smoke Grenade"}
    local function active()
        return alive and armUnlocked and (state.GrenadeESP or state.Grenade3DView)
    end
    local function removeRecord(root)
        local rec=tracker.records[root]
        if rec then
            if rec.label then rec.label:Destroy() end
            if rec.outline then rec.outline:Destroy() end
            tracker.records[root]=nil
        end
    end
    local function clear()
        tracker.running=false;tracker.epoch=tracker.epoch+1
        if tracker.added then tracker.added:Disconnect();tracker.added=nil end
        for root in pairs(tracker.records) do removeRecord(root) end
        table.clear(tracker.candidates);tracker.count=0
    end
    __aimV9.clearGrenadeVisuals=clear
    local function match(root)
        if not (root:IsA("Model") or root:IsA("BasePart")) then return nil end
        return labels[root.Name:lower():gsub("[^%w]", "")]
    end
    local function classify(obj)
        local root,caption=nil,nil
        local cursor=obj
        while cursor and cursor~=workspace do
            if cursor:IsA("Camera") or cursor:IsA("Tool") then return end
            if cursor:IsA("Model") and (Players:GetPlayerFromCharacter(cursor) or cursor:FindFirstChildOfClass("Humanoid")) then return end
            local name=match(cursor)
            if name then root,caption=cursor,name end
            cursor=cursor.Parent
        end
        if cursor~=workspace or not root then return end
        if tracker.candidates[root] then return end
        if tracker.count>=MAX_CANDIDATES then return end
        tracker.candidates[root]=caption;tracker.count=tracker.count+1
    end
    local function start()
        tracker.running=true;tracker.epoch=tracker.epoch+1
        local epoch=tracker.epoch
        tracker.added=workspace.DescendantAdded:Connect(function(obj)
            if tracker.running and active() then classify(obj) end
        end)
        task.spawn(function()
            local objects=workspace:GetDescendants()
            for i,obj in ipairs(objects) do
                if tracker.epoch~=epoch or not active() then return end
                if obj:IsA("BasePart") or obj:IsA("Model") then classify(obj) end
                if i%250==0 then task.wait() end
            end
        end)
    end
    local function partOf(root)
        if root:IsA("BasePart") then return root end
        return root.PrimaryPart or root:FindFirstChildWhichIsA("BasePart",true)
    end
    local function paint(root,part,caption)
        local rec=tracker.records[root] or {}
        tracker.records[root]=rec
        if rec.part~=part then
            removeRecord(root);rec={part=part};tracker.records[root]=rec
        end
        if state.GrenadeESP and not rec.label then
            local tag=Instance.new("BillboardGui")
            tag.Name="FlurryGrenadeLabel";tag.Adornee=part;tag.AlwaysOnTop=true
            tag.Size=UDim2.fromOffset(145,24);tag.StudsOffsetWorldSpace=Vector3.new(0,1.25,0)
            tag.MaxDistance=350;tag.LightInfluence=0;tag.Parent=playerGui
            local text=Instance.new("TextLabel")
            text.Size=UDim2.fromScale(1,1);text.BackgroundTransparency=1
            text.Text=caption;text.Font=Enum.Font.Code;text.TextSize=13
            text.TextColor3=Color3.fromRGB(255,153,75);text.TextStrokeTransparency=.25;text.Parent=tag
            rec.label=tag
        elseif not state.GrenadeESP and rec.label then rec.label:Destroy();rec.label=nil end
        if state.Grenade3DView and not rec.outline then
            local outline=Instance.new("Highlight")
            outline.Name="FlurryGrenadeOutline";outline.Adornee=root
            outline.FillTransparency=1;outline.OutlineTransparency=0
            outline.OutlineColor=Color3.fromRGB(255,153,75)
            outline.DepthMode=Enum.HighlightDepthMode.AlwaysOnTop
            outline.Parent=playerGui;rec.outline=outline
        elseif not state.Grenade3DView and rec.outline then rec.outline:Destroy();rec.outline=nil end
    end
    connect(RunService.Heartbeat,function()
        if not active() then if tracker.running then clear() end return end
        if not tracker.running then start() end
        local now=os.clock()
        if now<tracker.nextTick then return end
        tracker.nextTick=now+.25
        local cam=workspace.CurrentCamera
        if not cam then return end
        local position=cam.CFrame.Position
        local nearest={}
        for root,caption in pairs(tracker.candidates) do
            if not root:IsDescendantOf(workspace) then
                removeRecord(root);tracker.candidates[root]=nil;tracker.count=tracker.count-1
            else
                local part=partOf(root)
                if part then
                    local distance=(part.Position-position).Magnitude
                    if distance<=350 then nearest[#nearest+1]={root=root,part=part,caption=caption,distance=distance} end
                end
            end
        end
        table.sort(nearest,function(a,b) return a.distance<b.distance end)
        local keep={}
        for i=1,math.min(MAX_MARKERS,#nearest) do
            local item=nearest[i];keep[item.root]=true;paint(item.root,item.part,item.caption)
        end
        for root in pairs(tracker.records) do if not keep[root] then removeRecord(root) end end
    end)
end
smokeDisplay.HitSounds="Hit Sounds"
smokeToggle("Sounds","HitSounds")
smokeDropdown("Sounds","Hit Sound",__aimV9.hitSoundNames,
    function() return __aimV9.hitSoundPreset end,
    function(i)
        __aimV9.hitSoundPreset=i
        hitSoundId=__aimV9.hitSoundPresets[i].id
        __aimV9.updateHitSoundPreset()
    end)
smokeSlider("Sounds","Hit Sound Volume",0,200,function() return hitSoundVolume end,function(v)
    hitSoundVolume=v;hitSound.Volume=v/100
end,function(v) return tostring(math.floor(v+.5)).."%" end)
smokeOption("Sounds","Audio Status",function()
    return hitSound.IsLoaded and "READY" or "FALLBACK"
end,function() __aimV9.preloadHitAudio() end)
smokeOption("Sounds","Hit Detection",function()
    return __aimV9.hitConfirmAvailable() and "SERVER" or "ESTIMATE"
end,function() end)
for _,name in ipairs({"AimAssist","StickyAim","AimWallCheck"}) do smokeToggle("Aim",name) end
-- Restore the existing trigger feature; clean startup still disables it.
smokeToggle("Aim","Triggerbot")
smokeSlider("Aim","Trigger Delay",0,500,function() return __aimV9.triggerReactionMs end,function(v)
    __aimV9.triggerReactionMs=v
end,function(v) return tostring(math.floor(v+.5)).." ms" end)
smokeSlider("Aim","Trigger FOV",25,450,function() return __aimV9.triggerFOV end,function(v)
    __aimV9.triggerFOV=v
end,function(v) return tostring(math.floor(v+.5)).." px" end)
smokeDisplay.ShowAimFOV="Show FOV Circle"
smokeToggle("Aim","ShowAimFOV")
smokeSlider("Aim","Aim FOV",60,350,function() return aimFOV end,function(v)
    aimFOV=v
end,function(v) return tostring(math.floor(v+.5)).." px" end)
do
    -- Dedicated visual-only layer: independent from the menu's sibling stacking.
    local oldOverlay=playerGui:FindFirstChild("FlurryFOVOverlay")
    if oldOverlay then oldOverlay:Destroy() end
    local overlay=Instance.new("ScreenGui")
    overlay.Name="FlurryFOVOverlay"
    overlay.ResetOnSpawn=false
    overlay.IgnoreGuiInset=gui.IgnoreGuiInset
    overlay.DisplayOrder=gui.DisplayOrder+1
    overlay.ZIndexBehavior=Enum.ZIndexBehavior.Sibling
    overlay.Enabled=false
    overlay.Parent=playerGui
    gui.Destroying:Connect(function() overlay:Destroy() end)
    local ring=Instance.new("Frame")
    ring.Name="FlurryAimFOV"
    ring.AnchorPoint=Vector2.new(.5,.5)
    ring.BackgroundTransparency=1
    ring.BorderSizePixel=0
    ring.Active=false
    ring.Selectable=false
    ring.Visible=false
    ring.ZIndex=24
    ring.Parent=overlay
    local round=Instance.new("UICorner")
    round.CornerRadius=UDim.new(1,0)
    round.Parent=ring
    local outline=Instance.new("UIStroke")
    outline.ApplyStrokeMode=Enum.ApplyStrokeMode.Border
    outline.Thickness=1.5
    outline.Color=smokeAccent()
    outline.Parent=ring
    connect(RunService.RenderStepped,function()
        if not alive or not ring.Parent then return end
        -- Show the cosmetic circle over every menu tab, or with the menu closed.
        local visible=gui.Enabled and armUnlocked and state.ShowAimFOV==true
        if overlay.Enabled~=visible then overlay.Enabled=visible end
        if not visible then ring.Visible=false;return end
        local mouse=UIS:GetMouseLocation()
        local size=UDim2.fromOffset(aimFOV*2,aimFOV*2)
        local pos=UDim2.fromOffset(mouse.X,mouse.Y)
        if ring.Size~=size then ring.Size=size end
        if ring.Position~=pos then ring.Position=pos end
        local c=smokeAccent()
        if outline.Color~=c then outline.Color=c end
        ring.Visible=true
    end)
end
for _,name in ipairs({"Speed","CFrameSpeed","Jump","Fly","VehicleFly","Noclip","Spinbot"}) do smokeToggle("Movement",name) end
-- One compact arrow dropdown for all the mutually exclusive cosmetic morphs.
do
    local row=smokeRow(smokePages.ModelChanger,"Morphs / Models",0)
    row.Name="MorphDropdown"
    row.LayoutOrder=0
    local rowName=row:FindFirstChildWhichIsA("TextLabel")
    if rowName then rowName.Size=UDim2.new(1,-62,1,0) end
    local arrow=smokeCreate("TextLabel",{
        Name="Arrow",Text="▾",Font=Enum.Font.GothamBold,TextSize=23,
        TextColor3=SMOKE_WHITE,BackgroundTransparency=1,
        Position=UDim2.new(1,-37,0,0),Size=UDim2.fromOffset(28,34),ZIndex=123,
    },row)
    local popup=smokeCreate("Frame",{
        Name="MorphChoices",BackgroundColor3=Color3.fromRGB(43,45,56),
        BorderSizePixel=0,Position=UDim2.fromOffset(174,122),
        Size=UDim2.fromOffset(280,306),Visible=false,ZIndex=245,
    },smokeMenu)
    corner(popup,4);stroke(popup,SMOKE_LINE)
    local entries={
        {"Off","OFF"},{"TungTung","Tung Tung"},{"FreddyFazbear","Freddy Fazbear"},
        {"Squidward","Squidward"},{"SkeletonMorph","Skeleton"},
        {"FortniteDefault","Fortnite Default"},{"RenegadeRaider","Renegade Raider"},
    }
    local function refreshName()
        local selected=chosenMorph()
        local info=selected and __aimV9.tung.variants[selected]
        if rowName then rowName.Text=info and ("Morph: "..info.label) or "Morph: Off" end
    end
    local function activate(key)
        popup.Visible=false
        local had=chosenMorph()
        for _,name in ipairs(MORPH_KEYS) do state[name]=(name==key) end
        if had~=chosenMorph() then updateTung() end
        refreshName()
        queueSaveSettings()
        __aimV9.smokeRefresh()
    end
    for index,item in ipairs(entries) do
        local key,caption=item[1],item[2]
        local option=smokeCreate("TextButton",{
            Name="Select_"..key,Text=caption,Font=Enum.Font.GothamMedium,
            TextSize=13,TextColor3=SMOKE_WHITE,
            TextXAlignment=Enum.TextXAlignment.Left,
            BackgroundColor3=Color3.fromRGB(43,45,56),BorderSizePixel=0,
            Position=UDim2.fromOffset(7,6+(index-1)*42),
            Size=UDim2.fromOffset(266,37),ZIndex=247,
        },popup)
        corner(option,3)
        smokeCreate("UIPadding",{PaddingLeft=UDim.new(0,11)},option)
        connect(option.Activated,function() activate(key) end)
    end
    connect(row.Activated,function()
        popup.Visible=not popup.Visible
        arrow.Text=popup.Visible and "▴" or "▾"
    end)
    for _,tabButton in pairs(smokeTabButtons) do
        connect(tabButton.Activated,function() popup.Visible=false;arrow.Text="▾" end)
    end
    connect(closeSmoke.Activated,function() popup.Visible=false end)
    refreshName()
    __aimV9.refreshMorphName=refreshName
end
-- Panels open from clickable menu rows only.
smokeOption("Visuals","Radar",function()
    return __aimV9.radarVisible and "OPEN" or "CLOSED"
end,function()
    if __aimV9.toggleRadar then __aimV9.toggleRadar() end
end)
smokeOption("Visuals","Spotify",function()
    return __aimV9.spotifyVisible and "OPEN" or "CLOSED"
end,function()
    if __aimV9.toggleSpotify then __aimV9.toggleSpotify() end
end)
-- Large, clickable setting rows with no extra descriptions.
-- Aim FOV slider and indicator are created with the Aim tab above.
smokeSlider("Aim","Aim Smooth",0,30,function() return aimSmoothness end,function(v)
    aimSmoothness=v
end,function(v) return tostring(math.floor(v+.5)) end)
smokeToggle("Aim","Tracers")
smokeDropdown("Aim","Tracer Style",__aimV9.tracerStyleNames,
    function() return __aimV9.tracerStyleIndex end,
    function(i) __aimV9.tracerStyleIndex=i end)
smokeDropdown("Aim","Tracer Color",__aimV9.tracerColors,
    function() return __aimV9.tracerColorIndex end,
    function(i) __aimV9.tracerColorIndex=i end)
smokeSlider("Aim","Tracer Lifetime",100,5000,function() return tracerDuration*1000 end,function(v)
    tracerDuration=math.clamp(v/1000,.1,5)
end,function(v) return string.format("%.2fs",v/1000) end)
-- Crosshair is a cosmetic child page of Aim, with an always-centered reticle.
do
    local cfg=__aimV9.crosshair
    smokeDisplay.CustomCrosshair="Custom Crosshair"
    smokeDisplay.CrosshairSpin="Spin"
    smokeDisplay.CrosshairDot="Center Dot"
    smokeDisplay.CrosshairOutline="Outline"
    smokeToggle("Crosshair","CustomCrosshair")
    smokeDropdown("Crosshair","Style",__aimV9.crosshairStyles,function() return cfg.style end,function(v) cfg.style=v end)
    smokeDropdown("Crosshair","Color",__aimV9.crosshairColorNames,function() return cfg.color end,function(v) cfg.color=v end)
    smokeToggle("Crosshair","CrosshairOutline")
    smokeToggle("Crosshair","CrosshairDot")
    local function addRange(label,key,lo,hi,suffix)
        smokeSlider("Crosshair",label,lo,hi,function() return cfg[key] end,function(v) cfg[key]=math.floor(v+.5) end,function(v) return tostring(math.floor(v+.5))..suffix end)
    end
    addRange("Length","length",2,40," px")
    addRange("Width","width",1,10," px")
    addRange("Gap","gap",0,30," px")
    addRange("Opacity","opacity",10,100,"%")
    addRange("Rotation","angle",0,360,"°")
    smokeToggle("Crosshair","CrosshairSpin")
    addRange("Spin Speed","speed",0,720,"°/s")
    local root=smokeCreate("Frame",{Name="CustomCrosshairOverlay",AnchorPoint=Vector2.new(.5,.5),Position=UDim2.fromScale(.5,.5),Size=UDim2.fromOffset(160,160),BackgroundTransparency=1,BorderSizePixel=0,Active=false,Selectable=false,Visible=false,ZIndex=240},gui)
    local pieces={}
    for i=1,6 do
        local f=smokeCreate("Frame",{Name="ReticlePiece"..i,AnchorPoint=Vector2.new(.5,.5),BorderSizePixel=0,BackgroundColor3=SMOKE_WHITE,Active=false,Selectable=false,Visible=false,ZIndex=241},root)
        local edge=smokeCreate("UIStroke",{Color=SMOKE_BLACK,Thickness=1,ApplyStrokeMode=Enum.ApplyStrokeMode.Border},f)
        pieces[i]={frame=f,edge=edge}
    end
    local ring=pieces[6].frame
    ring.BackgroundTransparency=1
    smokeCreate("UICorner",{CornerRadius=UDim.new(1,0)},ring)
    local ringStroke=pieces[6].edge
    local angle=0
    local lastKey=nil
    local function refresh()
        local key=table.concat({cfg.style,cfg.color,cfg.length,cfg.width,cfg.gap,cfg.opacity,tostring(state.CrosshairDot),tostring(state.CrosshairOutline)},":")
        if key==lastKey then return end
        lastKey=key
        local color=__aimV9.crosshairColors[cfg.color]
        local alpha=1-cfg.opacity/100
        local distance=cfg.gap+cfg.length/2
        local dirs={{0,-1},{1,0},{0,1},{-1,0}}
        for i=1,4 do
            local p=pieces[i];local d=dirs[i]
            p.frame.Position=UDim2.new(.5,d[1]*distance,.5,d[2]*distance)
            p.frame.Size=UDim2.fromOffset(d[1]==0 and cfg.width or cfg.length,d[2]==0 and cfg.width or cfg.length)
            p.frame.BackgroundColor3=color;p.frame.BackgroundTransparency=alpha
            p.edge.Enabled=state.CrosshairOutline;p.edge.Transparency=alpha
            p.frame.Visible=cfg.style<=3 and not (cfg.style==2 and i==1)
        end
        local dot=pieces[5]
        dot.frame.Position=UDim2.fromScale(.5,.5)
        dot.frame.Size=UDim2.fromOffset(cfg.width+1,cfg.width+1)
        dot.frame.BackgroundColor3=color;dot.frame.BackgroundTransparency=alpha
        dot.edge.Enabled=state.CrosshairOutline;dot.edge.Transparency=alpha
        dot.frame.Visible=state.CrosshairDot or cfg.style==4
        ring.Position=UDim2.fromScale(.5,.5)
        ring.Size=UDim2.fromOffset((cfg.gap+cfg.length)*2,(cfg.gap+cfg.length)*2)
        ringStroke.Color=color;ringStroke.Thickness=cfg.width;ringStroke.Transparency=alpha
        ring.Visible=cfg.style==5
    end
    __aimV9.refreshCrosshair=function() lastKey=nil;refresh() end
    connect(RunService.RenderStepped,function(dt)
        if not alive or not root.Parent then return end
        local visible=gui.Enabled and armUnlocked and state.CustomCrosshair
        if root.Visible~=visible then root.Visible=visible end
        if not visible then return end
        refresh()
        if state.CrosshairSpin then angle=(angle+dt*cfg.speed)%360 else angle=0 end
        local rotation=(angle+cfg.angle+(cfg.style==3 and 45 or 0))%360
        if root.Rotation~=rotation then root.Rotation=rotation end
    end)
end
-- Camera controls are grouped in the Camera tab.
local smokeAccentChoices={}
for _,entry in ipairs(SMOKE_ACCENT_COLORS) do smokeAccentChoices[#smokeAccentChoices+1]=entry[1] end
smokeDropdown("Settings","BOX COLOR PRESET",smokeAccentChoices,
    function() return __aimV9.smokeAccentIndex end,
    function(index) __aimV9.smokeAccentIndex=index end,
    function() if __aimV9.smokeRefresh then __aimV9.smokeRefresh() end end)
-- Retired teleport and enemy-follow menu/controllers removed.

smokeSlider("Movement","Walk Speed",8,120,function() return speedValue end,function(v)
    speedValue=v
end)
smokeSlider("Movement","CFrame Speed",1,500,function() return __aimV9.cframeSpeed end,function(v)
    __aimV9.cframeSpeed=v
end)
smokeSlider("Movement","Spin Speed",60,7200,function() return spinSpeed end,function(v)
    spinSpeed=v
end,function(v) return tostring(v).." °/s" end)
smokeSlider("Movement","Jump Power",30,180,function() return jumpValue end,function(v)
    jumpValue=v
end)
smokeSlider("Movement","Fly Speed",10,180,function() return flySpeed end,function(v)
    flySpeed=v
end)
smokeSlider("Movement","Vehicle Fly Speed",20,250,function() return __aimV9.vehicleFlySpeed end,function(v)
    __aimV9.vehicleFlySpeed=v
end)
do
    local fpsOn,watermarkOn=false,false
    local mark=smokeCreate("Frame",{Name="SmokedWatermark",BackgroundTransparency=1,
        Position=UDim2.fromOffset(16,56),Size=UDim2.fromOffset(190,34),Visible=false,ZIndex=100},gui)
    flurryFoxLogo(mark,30,UDim2.fromOffset(0,2),101)
    smokeCreate("TextLabel",{Name="BrandTitle",Text="Flurry.cc",Font=Enum.Font.GothamBold,
        TextSize=20,TextXAlignment=Enum.TextXAlignment.Left,TextColor3=Color3.fromRGB(124,42,185),
        BackgroundTransparency=1,Position=UDim2.fromOffset(38,0),Size=UDim2.fromOffset(150,34),ZIndex=101},mark)
    local fpsLabel=smokeCreate("TextLabel",{Name="SmokedFPS",Text="FPS: --",Font=Enum.Font.Gotham,
        TextSize=13,TextXAlignment=Enum.TextXAlignment.Left,TextColor3=SMOKE_WHITE,BackgroundTransparency=1,
        Position=UDim2.fromOffset(16,94),Size=UDim2.fromOffset(140,22),Visible=false,ZIndex=100},gui)
    smokeOption("Settings","FPS Counter",function() return fpsOn and "ON" or "OFF" end,function() fpsOn=not fpsOn;fpsLabel.Visible=fpsOn end)
    smokeOption("Settings","Watermark",function() return watermarkOn and "ON" or "OFF" end,function() watermarkOn=not watermarkOn;mark.Visible=watermarkOn end)
    local frames,elapsed=0,0
    connect(RunService.RenderStepped,function(dt)
        if not alive then return end
        frames=frames+1;elapsed=elapsed+dt
        if elapsed>=.5 then
            if fpsOn then fpsLabel.Text="FPS: "..math.floor(frames/elapsed+.5) end
            frames,elapsed=0,0
        end
    end)
end
do
    local log=__aimV9.hitLog
    local oldLog=playerGui:FindFirstChild("FlurryHitLogOverlay")
    if oldLog then oldLog:Destroy() end
    local overlay=Instance.new("ScreenGui")
    overlay.Name="FlurryHitLogOverlay"
    overlay.ResetOnSpawn=false
    overlay.IgnoreGuiInset=false
    overlay.DisplayOrder=gui.DisplayOrder+2
    overlay.ZIndexBehavior=Enum.ZIndexBehavior.Sibling
    overlay.Parent=playerGui
    gui.Destroying:Connect(function() overlay:Destroy() end)
    log.container=smokeCreate("Frame",{Name="FlurryHitLog",Position=UDim2.fromOffset(12,8),
        Size=UDim2.new(0,440,1,-16),BackgroundTransparency=1,
        ClipsDescendants=true,Active=false,Visible=false,ZIndex=134},overlay)
    smokeCreate("UIListLayout",{Padding=UDim.new(0,2),SortOrder=Enum.SortOrder.LayoutOrder},log.container)
    log.container:GetPropertyChangedSignal("AbsoluteSize"):Connect(function()
        __aimV9.trimHitLog(0)
    end)
    smokeOption("Settings","Hit Log",function() return log.enabled and "ON" or "OFF" end,function()
        log.enabled=not log.enabled
        log.container.Visible=log.enabled
        if not log.enabled then __aimV9.clearHitLog() end
    end)
    smokeOption("Settings","Hit Log Source",function()
        return __aimV9.hitConfirmAvailable() and "CONFIRMED" or "ESTIMATED"
    end,function() end)
end
smokeDropdown("Settings","FPS TARGET",{"DEFAULT","60","120","144","240","360","500"},function() return table.find({0,60,120,144,240,360,500},perf.fpsTarget) or 1 end,function(i) perf.setCap(({0,60,120,144,240,360,500})[i]) end)
smokeOption("Settings","FPS STATUS",function() return perf.fpsStatus or "DEFAULT" end,function() end)
smokeOption("Settings","Save Settings",function() return "SAVE" end,function()
    saveSettingsNow()
end)
smokeOption("Settings","Unload",function() return "EXIT" end,function()
    unload()
end)
-- World sky and grading variants use one compact dropdown each.
local skyChoiceNames={}
for _,item in ipairs(__aimV9.worldSky.choices) do skyChoiceNames[#skyChoiceNames+1]=item.name end
smokeDropdown("World","SKYBOX",skyChoiceNames,
    function() return __aimV9.worldSky.index end,
    function(index) __aimV9.worldSky.apply(index) end)
smokeDropdown("World","WORLD LOOK",__aimV9.worldFX.presets,
    function() return __aimV9.worldFX.index end,
    function(index) __aimV9.worldFX.apply(index) end)
smokeSlider("World","World Glow",0,100,function()
    return __aimV9.worldFX.strength
end,function(v)
    __aimV9.worldFX.strength=v
    __aimV9.worldFX.apply(__aimV9.worldFX.index)
end,function(v) return tostring(v).."%" end)
smokeSlider("ModelChanger","Model transparency",0,100,function()
    return __aimV9.tung.alpha
end,function(v)
    __aimV9.tung.alpha=v
    __aimV9.tung.applyTransparency()
end,function(v) return tostring(v).."%" end)
-- Optional branding effect: never create it automatically at startup.
smokeOption("World","Flurry Sky Sign",function()
    return (__aimV9.skyBrand.part and __aimV9.skyBrand.part.Parent) and "ON" or "OFF"
end,function()
    if __aimV9.skyBrand.part and __aimV9.skyBrand.part.Parent then
        clearSkyBrand()
    else
        refreshSkyBrand()
    end
end)

-- Custom profile manager: user-created configs only; no bundled presets.
do
    local cfgPage=smokePages.Configs
    local cfgNameRow=smokeRow(cfgPage,"PROFILE NAME",1)
    local nameCaption=cfgNameRow:FindFirstChildWhichIsA("TextLabel")
    if nameCaption then
        nameCaption.Text=""
    end
    local nameEntry=smokeCreate("TextBox",{
        Name="CustomProfileName",Text="Rivals",PlaceholderText="Rivals",
        ClearTextOnFocus=false,Font=Enum.Font.Gotham,
        TextSize=12,TextColor3=SMOKE_WHITE,
        PlaceholderColor3=SMOKE_MUTED,
        BackgroundColor3=Color3.fromRGB(43,45,56),BorderSizePixel=0,
        Position=UDim2.fromOffset(8,7),Size=UDim2.new(1,-16,1,-14),ZIndex=124,
    },cfgNameRow)
    corner(nameEntry,4)
    local function names() return profileAPI.names() end
    local existing=names()
    if #existing>0 then
        profileAPI.selected=existing[1]
        nameEntry.Text=existing[1]
    end
    local function cycle()
        local items=names()
        if #items==0 then profileAPI.status="No saved RIVALS config found." return end
        local i=table.find(items,profileAPI.selected) or 0
        profileAPI.selected=items[i%#items+1]
        nameEntry.Text=profileAPI.selected
        profileAPI.status="Selected "..profileAPI.selected
    end
    smokeOption("Configs","SELECT PROFILE",function()
        return profileAPI.selected or "NONE"
    end,function() cycle() end)
    smokeOption("Configs","SAVE NEW",function() return "SAVE" end,function()
        profileAPI.save(nameEntry.Text,false)
    end)
    smokeOption("Configs","OVERWRITE",function() return "SAVE" end,function()
        profileAPI.save(nameEntry.Text,true)
    end)
    smokeOption("Configs","LOAD SELECTED",function() return "LOAD" end,function()
        profileAPI.load()
    end)
    smokeOption("Configs","RENAME SELECTED",function() return "RENAME" end,function()
        profileAPI.rename(nameEntry.Text)
    end)
    local pendingDelete=0
    smokeOption("Configs","DELETE SELECTED",function() return "DELETE" end,function()
        if os.clock()-pendingDelete>3 then
            pendingDelete=os.clock()
            profileAPI.status="Click DELETE again within 3 seconds to confirm."
        else
            pendingDelete=0
            profileAPI.delete()
        end
    end)
    local shareRow=smokeRow(cfgPage,"",#cfgPage:GetChildren()+1)
    shareRow.Size=UDim2.new(1,-8,0,62)
    local shareCaption=shareRow:FindFirstChildWhichIsA("TextLabel")
    if shareCaption then shareCaption.Visible=false end
    local codeEntry=smokeCreate("TextBox",{
        Name="FlurryShareCode",Text="",PlaceholderText="Paste FLURRY: code here",
        ClearTextOnFocus=false,MultiLine=true,TextWrapped=true,Font=Enum.Font.Code,
        TextSize=12,TextColor3=SMOKE_WHITE,PlaceholderColor3=SMOKE_MUTED,
        TextXAlignment=Enum.TextXAlignment.Left,TextYAlignment=Enum.TextYAlignment.Top,
        BackgroundColor3=Color3.fromRGB(19,19,19),BorderSizePixel=0,
        Position=UDim2.fromOffset(6,4),Size=UDim2.new(1,-12,1,-8),ZIndex=124,
    },shareRow)
    corner(codeEntry,4)
    smokeOption("Configs","EXPORT CODE",function() return "COPY" end,function()
        local code=profileAPI.shareCode()
        if not code then return end
        codeEntry.Text=code
        local copied=false
        if type(setclipboard)=="function" then copied=pcall(setclipboard,code) end
        if not copied then pcall(function()
            codeEntry:CaptureFocus();codeEntry.CursorPosition=#code+1;codeEntry.SelectionStart=1
        end) end
    end)
    smokeOption("Configs","IMPORT CODE",function() return "IMPORT" end,function()
        if profileAPI.importCode(codeEntry.Text) then nameEntry.Text=profileAPI.selected end
    end)
    local statusRow=smokeRow(cfgPage,"",2000)
    local statusLabel=statusRow:FindFirstChildWhichIsA("TextLabel")
    if statusLabel then
        statusLabel.Size=UDim2.new(1,-14,1,0)
        statusLabel.TextSize=11
        statusLabel.TextWrapped=true
        statusLabel.Text=profileAPI.status
    end
    local oldRefresh=profileAPI.onRefresh
    profileAPI.onRefresh=function()
        if oldRefresh then oldRefresh() end
        if statusLabel and statusLabel.Parent then statusLabel.Text=profileAPI.status end
    end
    connect(nameEntry.FocusLost,function()
        -- Typing a name does not overwrite or load anything until a button is clicked.
    end)
end

-- Update page intentionally empty for a fresh start.

-- Two-card Settings layout: reparent existing settings widgets, never recreate callbacks.
local settingsRight=smokeCreate("Frame",{Name="SettingsRightCard",Position=UDim2.fromOffset(345,0),
    Size=UDim2.fromOffset(331,474),BackgroundColor3=SMOKE_PANEL,BorderSizePixel=0,
    Visible=false,ZIndex=119},content)
corner(settingsRight,7);stroke(settingsRight,SMOKE_LINE,1)
smokeCreate("TextLabel",{Text="Preferences",Font=Enum.Font.GothamMedium,TextSize=14,
    TextColor3=Color3.fromRGB(182,182,190),BackgroundTransparency=1,
    Position=UDim2.fromOffset(13,0),Size=UDim2.new(1,-26,0,36),
    TextXAlignment=Enum.TextXAlignment.Left,ZIndex=121},settingsRight)
local settingsRightScroll=smokeCreate("ScrollingFrame",{Position=UDim2.fromOffset(12,38),
    Size=UDim2.new(1,-24,1,-46),BackgroundTransparency=1,BorderSizePixel=0,
    ScrollBarThickness=2,ScrollBarImageColor3=SMOKE_MUTED,CanvasSize=UDim2.fromOffset(0,0),
    ScrollingDirection=Enum.ScrollingDirection.Y,ZIndex=120},settingsRight)
local settingsRightLayout=smokeCreate("UIListLayout",{Padding=UDim.new(0,3),
    SortOrder=Enum.SortOrder.LayoutOrder},settingsRightScroll)
connect(settingsRightLayout:GetPropertyChangedSignal("AbsoluteContentSize"),function()
    settingsRightScroll.CanvasSize=UDim2.fromOffset(0,settingsRightLayout.AbsoluteContentSize.Y+10)
end)
smokePages.Settings.Size=UDim2.new(.5,-26,1,-46)
for _,row in ipairs(smokePages.Settings:GetChildren()) do
    if row:IsA("GuiObject") then
        local caption=row:FindFirstChildWhichIsA("TextLabel")
        local title=caption and caption.Text or ""
        if title=="Save Settings" or title=="Unload" or title=="FPS Counter" or title=="Watermark" then
            row.Parent=settingsRightScroll
        end
    end
end
settingsRightScroll.CanvasSize=UDim2.fromOffset(0,settingsRightLayout.AbsoluteContentSize.Y+10)
__aimV9.smokeRefresh=function()
    __aimV9.syncVisualSwatches()
    for _,obj in ipairs(smokeChecks) do
        if obj.check.Parent then
            local on=state[obj.name]==true
            paintSwitch(obj.check,on)
            obj.check.Position=UDim2.new(1,obj.row:FindFirstChild("ColorSwatch") and -64 or -38,.5,-7)
            obj.row.BackgroundColor3=SMOKE_PANEL
        end
    end
    for _,obj in ipairs(smokeOptions) do
        if obj.text.Parent then
            local ok,val=pcall(obj.getText)
            obj.text.Text=ok and tostring(val) or "-"
        end
    end
    for _,obj in ipairs(smokeDropdowns) do
        if obj.row and obj.row.Parent and obj.render then obj.render() end
    end
    for _,render in ipairs(smokeSliders) do render() end
    activeTabLine.BackgroundColor3=Color3.fromRGB(34,34,34)
    activeTabLine.AccentStripe.BackgroundColor3=smokeAccent()
    layoutNav()
    espPreviewPanel.Visible=previewPage(smokeTab)
    settingsRight.Visible=smokeTab=="Settings"
    surface.Size=(espPreviewPanel.Visible or settingsRight.Visible) and UDim2.fromOffset(331,474) or UDim2.fromOffset(676,474)
    cardTitle.Size=(espPreviewPanel.Visible or settingsRight.Visible) and UDim2.fromOffset(303,36) or UDim2.new(1,-28,0,36)
    if settingsRight.Visible then cardTitle.Text="MAIN  >  SETTINGS" end
    updateEspPreview()
    local footerGame=footer:FindFirstChild("GameLabel")
    if footerGame then footerGame.TextColor3=SMOKE_MUTED;footerGame.Text="Right Shift  |  drag to move" end
    local logo=menuHeader:FindFirstChild("BrandTitle")
    if logo then logo.TextColor3=Color3.fromRGB(124,42,185) end
    for tabName,tabBtn in pairs(smokeTabButtons) do
        tabBtn.TextColor3=smokeTab==tabName and SMOKE_WHITE or Color3.fromRGB(118,118,126)
        tabBtn.Font=Enum.Font.Code
        tabBtn.BackgroundTransparency=1
    end
end
local refreshAt=0
connect(RunService.Heartbeat,function()
    if alive and armUnlocked and os.clock()-refreshAt>.22 then
        refreshAt=os.clock()
        if smokeMenu.Visible then __aimV9.smokeRefresh() end
        keybindUI.refresh()
    end
end)
smokeTab="Visuals"
smokePages.Visuals.Visible=true
smokeTabButtons.Visuals.TextColor3=SMOKE_WHITE
smokeTabButtons.Visuals.BackgroundTransparency=1
layoutNav()
__aimV9.smokeRefresh()

-- Drag only the title bar; game input remains untouched otherwise.
local smokeDragging=false
local smokeDragPos,smokeDragStart
connect(menuHeader.InputBegan,function(input)
    if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then
        smokeDragging=true
        smokeDragPos=input.Position
        smokeDragStart=smokeMenu.Position
    end
end)
connect(UIS.InputChanged,function(input)
    if smokeDragging and (input.UserInputType==Enum.UserInputType.MouseMovement or input.UserInputType==Enum.UserInputType.Touch) then
        local delta=input.Position-smokeDragPos
        smokeMenu.Position=UDim2.new(smokeDragStart.X.Scale,smokeDragStart.X.Offset+delta.X,
            smokeDragStart.Y.Scale,smokeDragStart.Y.Offset+delta.Y)
    end
end)
connect(UIS.InputEnded,function(input)
    if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then
        smokeDragging=false
    end
end)

-- Right Shift is reserved for the menu; feature shortcuts start unassigned and restore on manual config load.
connect(UIS.InputBegan,function(input)
    if not alive or not armUnlocked then return end
    if input.UserInputType~=Enum.UserInputType.Keyboard or input.KeyCode~=Enum.KeyCode.RightShift then return end
    -- The game may consume Shift; still allow the menu shortcut unless typing.
    if UIS:GetFocusedTextBox() then return end
    if smokeMenu.Parent then
        if not smokeMenu.Visible then gui.Enabled=true end
        smokeMenu.Visible=not smokeMenu.Visible
    end
end)

__aimV9.autoStart=function()
    -- Reset again before enabling menu callbacks, independently of saved configs.
    for feature,value in pairs(state) do
        if type(value)=="boolean" then state[feature]=false end
    end
    state.TeamCheck=true
    state.AimWallCheck=true
    __aimV9.anatomy.options.enabled=false
    __aimV9.orbit.enabled=false
    armUnlocked=true
    __aimV9.selectedGame=(game.PlaceId==__aimV9.MM2.placeId) and "MM2" or "Universal"
    __aimV9.selectGame(__aimV9.selectedGame)
    main.Visible=false;legacyWindow.Visible=false
    if __aimV9.MOBILE.menu then __aimV9.MOBILE.menu.Visible=false end
    if __aimV9.MOBILE.refreshVisibility then __aimV9.MOBILE.refreshVisibility() end
    smokeMenu.Visible=true
    gui.Enabled=true
    if visualProjectionGui then visualProjectionGui.Enabled=true end
    local target=smokeMenu.Size;smokeMenu.Size=UDim2.fromOffset(target.X.Offset,60)
    TweenService:Create(smokeMenu,TweenInfo.new(.4,Enum.EasingStyle.Quart,Enum.EasingDirection.Out),{Size=target}):Play()
    smokeTab="Visuals";for name,page in pairs(smokePages) do page.Visible=name==smokeTab end
    __aimV9.smokeRefresh();animateSmokePage(smokePages.Visuals)
    __aimV9.notifyLoaded()
end
end -- scoped smoked.gg UI builders
__aimV9.initSmokedUI()
__aimV9.initSmokedUI=nil

-- Radar: small circular player radar centered on you. Open from Visuals.
-- Rotates with your camera (forward is up). Reads only replicated character positions.
__aimV9.initRadar=function()
    local RADAR_Z=500
    local DISC=230
    local ranges={100,200,400,800}
    local rangeIndex=2
    local frame=Instance.new("Frame")
    frame.Name="smoked.gg_Radar"
    frame.Size=UDim2.fromOffset(250,306)
    frame.AnchorPoint=Vector2.new(.5,.5)
    frame.Position=UDim2.new(1,-150,0,190)
    frame.BackgroundColor3=Color3.fromRGB(8,8,8)
    frame.BorderSizePixel=0
    frame.Active=true
    frame.ZIndex=RADAR_Z
    frame.Visible=false
    frame.Parent=gui
    corner(frame,7)
    stroke(frame,Color3.fromRGB(230,230,230),1)
    local scale=Instance.new("UIScale")
    scale.Parent=frame
    local function sizeFrame()
        local cam=workspace.CurrentCamera
        if cam then scale.Scale=math.min(1,cam.ViewportSize.X/280,cam.ViewportSize.Y/340) end
    end
    sizeFrame()
    local title=label(frame,"smoked.gg   /   RADAR",UDim2.fromOffset(180,26),UDim2.fromOffset(14,6),14,Color3.fromRGB(245,245,245),true)
    title.ZIndex=RADAR_Z+2
    local closeBtn=button(frame,"×",UDim2.fromOffset(28,26),UDim2.fromOffset(214,6))
    closeBtn.ZIndex=RADAR_Z+3
    closeBtn.BackgroundColor3=Color3.fromRGB(18,18,18)
    -- Drag by the header only.
    local drag=Instance.new("Frame")
    drag.BackgroundTransparency=1
    drag.Size=UDim2.new(1,-40,0,38)
    drag.Active=true
    drag.ZIndex=RADAR_Z+3
    drag.Parent=frame
    local dragging,dragStart,dragOrigin=false,nil,nil
    connect(drag.InputBegan,function(input)
        if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then
            dragging=true dragStart=input.Position dragOrigin=frame.Position
        end
    end)
    connect(UIS.InputChanged,function(input)
        if dragging and (input.UserInputType==Enum.UserInputType.MouseMovement or input.UserInputType==Enum.UserInputType.Touch) then
            local d=input.Position-dragStart
            frame.Position=UDim2.new(dragOrigin.X.Scale,dragOrigin.X.Offset+d.X,dragOrigin.Y.Scale,dragOrigin.Y.Offset+d.Y)
        end
    end)
    connect(UIS.InputEnded,function(input)
        if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then
            dragging=false
        end
    end)
    local disc=Instance.new("Frame")
    disc.Name="Disc"
    disc.Size=UDim2.fromOffset(DISC,DISC)
    disc.Position=UDim2.fromOffset(10,40)
    disc.BackgroundColor3=Color3.fromRGB(18,18,18)
    disc.BorderSizePixel=0
    disc.ZIndex=RADAR_Z+1
    disc.Parent=frame
    corner(disc,DISC)
    stroke(disc,Color3.fromRGB(95,95,95),1.5)
    for _,f in ipairs({1/3,2/3}) do
        local ring=Instance.new("Frame")
        ring.AnchorPoint=Vector2.new(.5,.5)
        ring.Position=UDim2.fromScale(.5,.5)
        ring.Size=UDim2.fromScale(f,f)
        ring.BackgroundTransparency=1
        ring.ZIndex=RADAR_Z+2
        ring.Parent=disc
        corner(ring,DISC)
        stroke(ring,Color3.fromRGB(60,60,60),1)
    end
    for _,horizontal in ipairs({true,false}) do
        local line=Instance.new("Frame")
        line.AnchorPoint=Vector2.new(.5,.5)
        line.Position=UDim2.fromScale(.5,.5)
        line.Size=horizontal and UDim2.new(1,0,0,1) or UDim2.new(0,1,1,0)
        line.BackgroundColor3=Color3.fromRGB(60,60,60)
        line.BorderSizePixel=0
        line.ZIndex=RADAR_Z+2
        line.Parent=disc
    end
    local me=Instance.new("Frame")
    me.AnchorPoint=Vector2.new(.5,.5)
    me.Position=UDim2.fromScale(.5,.5)
    me.Size=UDim2.fromOffset(9,9)
    me.BackgroundColor3=Color3.new(1,1,1)
    me.BorderSizePixel=0
    me.ZIndex=RADAR_Z+6
    me.Parent=disc
    corner(me,9)
    local northTag=label(disc,"▲",UDim2.fromOffset(16,14),UDim2.new(.5,-8,0,3),10,Color3.fromRGB(190,190,190),true)
    northTag.TextXAlignment=Enum.TextXAlignment.Center
    northTag.ZIndex=RADAR_Z+3
    local rangeBtn=button(frame,"",UDim2.fromOffset(150,26),UDim2.fromOffset(10,274))
    rangeBtn.ZIndex=RADAR_Z+3
    rangeBtn.BackgroundColor3=Color3.fromRGB(24,24,24)
    rangeBtn.TextSize=12
    local countLabel=label(frame,"",UDim2.fromOffset(75,26),UDim2.fromOffset(165,274),11,Color3.fromRGB(170,170,170),true)
    countLabel.TextXAlignment=Enum.TextXAlignment.Right
    countLabel.ZIndex=RADAR_Z+3
    local function refreshRange() rangeBtn.Text="RANGE: "..ranges[rangeIndex].." studs" end
    refreshRange()
    connect(rangeBtn.Activated,function()
        rangeIndex=rangeIndex%#ranges+1
        refreshRange()
    end)

    local dots={}
    local function dotFor(other)
        local dot=dots[other]
        if dot and dot.Parent then return dot end
        dot=Instance.new("Frame")
        dot.AnchorPoint=Vector2.new(.5,.5)
        dot.Size=UDim2.fromOffset(8,8)
        dot.BorderSizePixel=0
        dot.ZIndex=RADAR_Z+5
        dot.Parent=disc
        corner(dot,8)
        dots[other]=dot
        return dot
    end
    local function rootOf(other)
        local char=other.Character
        local hum=char and char:FindFirstChildOfClass("Humanoid")
        if not char or (hum and hum.Health<=0) then return nil end
        local part=char:FindFirstChild("HumanoidRootPart") or char:FindFirstChild("Torso")
            or char:FindFirstChild("UpperTorso") or char:FindFirstChild("Head")
        return part and part:IsA("BasePart") and part or nil
    end
    local last=0
    connect(RunService.RenderStepped,function()
        if not alive or not armUnlocked or not frame.Visible then return end
        local now=os.clock()
        if now-last<.033 then return end
        last=now
        sizeFrame()
        local cam=workspace.CurrentCamera
        local myRoot=player.Character and player.Character:FindFirstChild("HumanoidRootPart")
        if not cam or not myRoot then return end
        local look=Vector3.new(cam.CFrame.LookVector.X,0,cam.CFrame.LookVector.Z)
        if look.Magnitude<.01 then look=Vector3.new(cam.CFrame.UpVector.X,0,cam.CFrame.UpVector.Z) end
        if look.Magnitude<.01 then return end
        look=look.Unit
        local right=Vector3.new(-look.Z,0,look.X)
        local range=ranges[rangeIndex]
        local radius=DISC/2-6
        local shown=0
        local seen={}
        for _,other in ipairs(Players:GetPlayers()) do
            if other~=player then
                seen[other]=true
                local root=rootOf(other)
                local dot=dots[other]
                if root then
                    local d=root.Position-myRoot.Position
                    local x=d:Dot(right)/range*radius
                    local y=d:Dot(look)/range*radius
                    local len=math.sqrt(x*x+y*y)
                    local outside=len>radius
                    if outside then x=x/len*radius y=y/len*radius end
                    dot=dotFor(other)
                    dot.Position=UDim2.fromOffset(DISC/2+x,DISC/2-y)
                    local enemy=isEnemy(other)
                    dot.BackgroundColor3=enemy and Color3.fromRGB(255,65,85) or Color3.fromRGB(85,255,150)
                    dot.BackgroundTransparency=outside and .55 or 0
                    dot.Visible=true
                    shown+=1
                elseif dot then
                    dot.Visible=false
                end
            end
        end
        for other,dot in pairs(dots) do
            if not seen[other] then dot:Destroy() dots[other]=nil end
        end
        countLabel.Text=shown.." PLAYERS"
    end)

    __aimV9.radarVisible=false
    __aimV9.toggleRadar=function()
        if not alive or not armUnlocked then return end
        frame.Visible=not frame.Visible
        __aimV9.radarVisible=frame.Visible
    end
    connect(closeBtn.Activated,__aimV9.toggleRadar)
end
__aimV9.initRadar()
__aimV9.initRadar=nil

-- Spotify now-playing panel. Open from Visuals. Needs an executor HTTP function
-- (request / http_request) and a Spotify access token for YOUR account with the
-- "user-read-currently-playing" scope. The token is kept in memory only, never saved.
__aimV9.initSpotify=function()
    local Z=520
    local spotify={token=nil,refresh=nil,clientId=nil,clientSecret=nil,
        track=nil,playing=false,progress=0,duration=0,syncedAt=0,
        status="Paste your Spotify token to connect.",artUrl=nil,artCount=0,busy=false,nextPoll=0,
        lyricsMode="OFF",lyricsKey=nil,lyricsLines=nil,currentLyric="",lyricsStatus="Lyrics idle."}
    local function httpFn()
        if type(request)=="function" then return request end
        if type(http_request)=="function" then return http_request end
        if syn and type(syn.request)=="function" then return syn.request end
        return nil
    end
    local b64chars="ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
    local function base64(data)
        local out={}
        for i=1,#data,3 do
            local a,b,c=data:byte(i,i+2)
            local n=a*65536+(b or 0)*256+(c or 0)
            local i1,i2,i3,i4=math.floor(n/262144)%64+1,math.floor(n/4096)%64+1,math.floor(n/64)%64+1,n%64+1
            out[#out+1]=b64chars:sub(i1,i1)..b64chars:sub(i2,i2)..(b and b64chars:sub(i3,i3) or "=")..(c and b64chars:sub(i4,i4) or "=")
        end
        return table.concat(out)
    end
    local function parseSyncedLyrics(raw)
        local lines={}
        for line in tostring(raw or ""):gmatch("[^\r\n]+") do
            local m,s,rest=line:match("^%[(%d+):(%d+%.?%d*)%](.*)$")
            if m and s then
                local seconds=tonumber(m)*60 + tonumber(s)
                if seconds then
                    local lyric=tostring(rest or ""):gsub("^%s+",""):gsub("%s+$","")
                    if lyric~="" then
                        lines[#lines+1]={t=math.floor(seconds*1000),text=lyric}
                    end
                end
            end
        end
        table.sort(lines,function(a,b) return a.t<b.t end)
        return lines
    end
    local function firstPlainLyric(raw)
        for line in tostring(raw or ""):gmatch("[^\r\n]+") do
            line=tostring(line):gsub("^%s+",""):gsub("%s+$","")
            if line~="" then return line end
        end
        return nil
    end

    local frame=Instance.new("Frame")
    frame.Name="smoked.gg_Spotify"
    frame.Size=UDim2.fromOffset(300,204)
    frame.AnchorPoint=Vector2.new(0,1)
    frame.Position=UDim2.new(0,16,1,-16)
    frame.BackgroundColor3=Color3.fromRGB(8,8,8)
    frame.BorderSizePixel=0
    frame.Active=true
    frame.ZIndex=Z
    frame.Visible=false
    frame.Parent=gui
    corner(frame,7)
    stroke(frame,Color3.fromRGB(230,230,230),1)
    local fscale=Instance.new("UIScale")
    fscale.Parent=frame
    local header=label(frame,"smoked.gg   /   SPOTIFY",UDim2.fromOffset(220,24),UDim2.fromOffset(12,5),13,Color3.fromRGB(245,245,245),true)
    header.ZIndex=Z+2
    local closeBtn=button(frame,"×",UDim2.fromOffset(26,24),UDim2.fromOffset(266,5))
    closeBtn.ZIndex=Z+3
    closeBtn.BackgroundColor3=Color3.fromRGB(18,18,18)
    local drag=Instance.new("Frame")
    drag.BackgroundTransparency=1
    drag.Size=UDim2.new(1,-40,0,32)
    drag.Active=true
    drag.ZIndex=Z+3
    drag.Parent=frame
    local dragging,dragStart,dragOrigin=false,nil,nil
    connect(drag.InputBegan,function(input)
        if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then
            dragging=true dragStart=input.Position dragOrigin=frame.Position
        end
    end)
    connect(UIS.InputChanged,function(input)
        if dragging and (input.UserInputType==Enum.UserInputType.MouseMovement or input.UserInputType==Enum.UserInputType.Touch) then
            local d=input.Position-dragStart
            frame.Position=UDim2.new(dragOrigin.X.Scale,dragOrigin.X.Offset+d.X,dragOrigin.Y.Scale,dragOrigin.Y.Offset+d.Y)
        end
    end)
    connect(UIS.InputEnded,function(input)
        if input.UserInputType==Enum.UserInputType.MouseButton1 or input.UserInputType==Enum.UserInputType.Touch then dragging=false end
    end)

    local art=Instance.new("ImageLabel")
    art.Size=UDim2.fromOffset(64,64)
    art.Position=UDim2.fromOffset(12,40)
    art.BackgroundColor3=Color3.fromRGB(24,24,24)
    art.BorderSizePixel=0
    art.ScaleType=Enum.ScaleType.Crop
    art.ZIndex=Z+2
    art.Parent=frame
    corner(art,5)
    local note=label(art,"♪",UDim2.fromScale(1,1),UDim2.fromScale(0,0),26,Color3.fromRGB(120,120,120),true)
    note.TextXAlignment=Enum.TextXAlignment.Center
    note.ZIndex=Z+3
    local titleLabel=label(frame,"Not connected",UDim2.fromOffset(208,22),UDim2.fromOffset(84,44),15,Color3.fromRGB(250,250,250),true)
    titleLabel.TextTruncate=Enum.TextTruncate.AtEnd
    titleLabel.ZIndex=Z+2
    local artistLabel=label(frame,"",UDim2.fromOffset(208,18),UDim2.fromOffset(84,68),12,Color3.fromRGB(170,170,170))
    artistLabel.TextTruncate=Enum.TextTruncate.AtEnd
    artistLabel.ZIndex=Z+2
    local barBack=Instance.new("Frame")
    barBack.Size=UDim2.fromOffset(276,4)
    barBack.Position=UDim2.fromOffset(12,118)
    barBack.BackgroundColor3=Color3.fromRGB(60,60,60)
    barBack.BorderSizePixel=0
    barBack.ZIndex=Z+2
    barBack.Parent=frame
    corner(barBack,2)
    local barFill=Instance.new("Frame")
    barFill.Size=UDim2.fromScale(0,1)
    barFill.BackgroundColor3=Color3.new(1,1,1)
    barFill.BorderSizePixel=0
    barFill.ZIndex=Z+3
    barFill.Parent=barBack
    corner(barFill,2)
    local timeLeft=label(frame,"0:00",UDim2.fromOffset(60,16),UDim2.fromOffset(12,124),11,Color3.fromRGB(170,170,170))
    timeLeft.ZIndex=Z+2
    local timeRight=label(frame,"0:00",UDim2.fromOffset(60,16),UDim2.fromOffset(228,124),11,Color3.fromRGB(170,170,170))
    timeRight.TextXAlignment=Enum.TextXAlignment.Right
    timeRight.ZIndex=Z+2
    local statusLabel=label(frame,"",UDim2.fromOffset(276,16),UDim2.fromOffset(12,148),10,Color3.fromRGB(150,150,150))
    statusLabel.TextTruncate=Enum.TextTruncate.AtEnd
    statusLabel.ZIndex=Z+2
    local lyricsModeBtn=button(frame,"LYRICS FX: OFF",UDim2.fromOffset(184,22),UDim2.fromOffset(12,170))
    lyricsModeBtn.ZIndex=Z+4
    lyricsModeBtn.TextSize=10
    lyricsModeBtn.BackgroundColor3=Color3.fromRGB(18,18,18)

    local setup=Instance.new("Frame")
    setup.BackgroundTransparency=1
    setup.Size=UDim2.fromOffset(300,204)
    setup.ZIndex=Z+6
    setup.Parent=frame
    local tokenBox=Instance.new("TextBox")
    tokenBox.Size=UDim2.fromOffset(276,32)
    tokenBox.Position=UDim2.fromOffset(12,40)
    tokenBox.BackgroundColor3=Color3.fromRGB(20,20,20)
    tokenBox.TextColor3=Color3.new(1,1,1)
    tokenBox.PlaceholderText="Access token  (or  clientId:secret:refreshToken)"
    tokenBox.PlaceholderColor3=Color3.fromRGB(120,120,120)
    tokenBox.ClearTextOnFocus=false
    tokenBox.Text=""
    tokenBox.TextSize=11
    tokenBox.Font=Enum.Font.Code
    tokenBox.TextTruncate=Enum.TextTruncate.AtEnd
    tokenBox.ZIndex=Z+7
    tokenBox.Parent=setup
    corner(tokenBox,5)
    local connectBtn=button(setup,"CONNECT",UDim2.fromOffset(276,32),UDim2.fromOffset(12,80))
    connectBtn.ZIndex=Z+7
    local help=label(setup,"Scope needed: user-read-currently-playing. Access tokens last 1 hour; use the clientId:secret:refreshToken form to renew automatically. Kept in memory only.",
        UDim2.fromOffset(276,72),UDim2.fromOffset(12,118),10,Color3.fromRGB(150,150,150))
    help.TextWrapped=true
    help.TextYAlignment=Enum.TextYAlignment.Top
    help.ZIndex=Z+7
    local disconnectBtn=button(frame,"DISCONNECT",UDim2.fromOffset(86,22),UDim2.fromOffset(202,170))
    disconnectBtn.TextSize=9
    disconnectBtn.ZIndex=Z+4
    disconnectBtn.BackgroundColor3=Color3.fromRGB(24,24,24)

    -- World-space lyrics: true planar SurfaceGui text, not camera-facing BillboardGui.
    -- Ground is a flat plane projected onto terrain; Sky is anchored at a fixed
    -- position and orientation until its mode is toggled again.
    local lyricPart=Instance.new("Part")
    lyricPart.Name="smoked.gg_SpotifyLyrics_WorldSurface"
    lyricPart.Anchored=true
    lyricPart.CanCollide=false
    lyricPart.CanQuery=false
    lyricPart.CanTouch=false
    lyricPart.CastShadow=false
    lyricPart.Transparency=1
    lyricPart.Size=Vector3.new(20,0.05,3.8)
    lyricPart.Parent=workspace

    local lyricGui=Instance.new("SurfaceGui")
    lyricGui.Name="HighResLyrics"
    lyricGui.Face=Enum.NormalId.Top
    lyricGui.SizingMode=Enum.SurfaceGuiSizingMode.PixelsPerStud
    lyricGui.PixelsPerStud=100
    lyricGui.AlwaysOnTop=false
    lyricGui.LightInfluence=0
    lyricGui.Enabled=false
    lyricGui.Parent=lyricPart

    -- Stacked softened outlines form a white bloom/glow without global post effects.
    local lyricLayers={}
    local function addLyricLayer(strokeSize,strokeAlpha,fillAlpha,z)
        local t=Instance.new("TextLabel")
        t.Name="LyricGlow_"..tostring(z)
        t.BackgroundTransparency=1
        t.Size=UDim2.new(1,-48,1,-8)
        t.Position=UDim2.fromOffset(24,4)
        t.Font=Enum.Font.GothamBlack
        t.TextScaled=true
        t.TextWrapped=true
        t.TextXAlignment=Enum.TextXAlignment.Center
        t.TextYAlignment=Enum.TextYAlignment.Center
        t.TextColor3=Color3.fromRGB(255,255,255)
        t.TextTransparency=fillAlpha
        t.TextStrokeTransparency=1
        t.Text=""
        t.ZIndex=z
        t.Parent=lyricGui
        if strokeSize then
            local outline=Instance.new("UIStroke")
            outline.ApplyStrokeMode=Enum.ApplyStrokeMode.Contextual
            outline.Color=Color3.fromRGB(255,255,255)
            outline.Thickness=strokeSize
            outline.Transparency=strokeAlpha
            outline.Parent=t
        end
        lyricLayers[#lyricLayers+1]=t
        return t
    end
    addLyricLayer(16,0.85,1,1) -- soft outer aura
    addLyricLayer(8,0.7,1,2)   -- middle halo
    addLyricLayer(3.5,0.36,1,3) -- sharp bright outline
    local lyricText=addLyricLayer(1,0.08,0,4) -- bright white foreground

    local groundGlow=Instance.new("PointLight")
    groundGlow.Name="LyricsWhiteGlow"
    groundGlow.Color=Color3.fromRGB(245,245,255)
    groundGlow.Brightness=1.1
    groundGlow.Range=12
    groundGlow.Enabled=false
    groundGlow.Parent=lyricPart

    local lyricRay=RaycastParams.new()
    lyricRay.FilterType=Enum.RaycastFilterType.Exclude
    lyricRay.IgnoreWater=true
    -- SKYBOX-STYLE LYRICS (v15.9)
    -- A ring/dome of high-resolution world-space text surfaces surrounds the
    -- viewer's camera position. Panels are WORLD-ORIENTED: turning your head
    -- changes which panel you see, unlike the old fullscreen HUD overlay.
    -- The camera's POSITION is followed to remove parallax, like a skybox.
    -- This does not replace Lighting.Sky or modify the game's sky textures.
    local SKY_RADIUS=420
    local SKY_WIDTH=300
    local SKY_HEIGHT=134
    local skyDome=Instance.new("Folder")
    skyDome.Name="smoked.gg_SpotifySkyLyrics_360Dome"
    skyDome.Parent=workspace
    local skyPanels={}
    local skyLastPosition=nil
    local skyVisible=false
    local function createSkyPanel(elevationDeg,azimuthDeg)
        local elevation=math.rad(elevationDeg)
        local azimuth=math.rad(azimuthDeg)
        -- Global cardinal directions. Never use the camera's LookVector here.
        local direction=Vector3.new(
            math.cos(elevation)*math.sin(azimuth),
            math.sin(elevation),
            -math.cos(elevation)*math.cos(azimuth)
        )
        local part=Instance.new("Part")
        part.Name="SkyLyricPanel"
        part.Size=Vector3.new(SKY_WIDTH,SKY_HEIGHT,0.05)
        part.Anchored=true
        part.CanCollide=false
        part.CanTouch=false
        part.CanQuery=false
        part.CastShadow=false
        part.Transparency=1
        part.CFrame=CFrame.lookAt(direction*SKY_RADIUS,Vector3.new(0,0,0))
        part.Parent=skyDome

        local surface=Instance.new("SurfaceGui")
        surface.Name="CrispSkyWords"
        surface.Face=Enum.NormalId.Front
        surface.SizingMode=Enum.SurfaceGuiSizingMode.FixedSize
        surface.CanvasSize=Vector2.new(1536,480)
        surface.AlwaysOnTop=false -- world geometry stays in front of the distant sky words
        surface.LightInfluence=0
        surface.Brightness=5
        surface.MaxDistance=10000
        surface.Enabled=false
        surface.Parent=part

        local labels={}
        local function layer(name,z,strokeWidth,strokeAlpha,fillAlpha)
            local textLabel=Instance.new("TextLabel")
            textLabel.Name=name
            textLabel.Size=UDim2.fromScale(0.99,0.97)
            textLabel.Position=UDim2.fromScale(0.005,0.015)
            textLabel.BackgroundTransparency=1
            textLabel.Font=Enum.Font.GothamBlack
            textLabel.TextScaled=true
            textLabel.TextWrapped=true
            textLabel.TextColor3=Color3.fromRGB(255,255,255)
            textLabel.TextTransparency=fillAlpha
            textLabel.TextStrokeTransparency=1
            textLabel.TextXAlignment=Enum.TextXAlignment.Center
            textLabel.TextYAlignment=Enum.TextYAlignment.Center
            textLabel.Text=""
            textLabel.ZIndex=z
            textLabel.Parent=surface
            local stroke=Instance.new("UIStroke")
            stroke.Color=Color3.fromRGB(255,255,255)
            stroke.ApplyStrokeMode=Enum.ApplyStrokeMode.Contextual
            stroke.Thickness=strokeWidth
            stroke.Transparency=strokeAlpha
            stroke.Parent=textLabel
            labels[#labels+1]=textLabel
        end
        -- White halo plus a solid white foreground: never a black text panel.
        layer("SoftWhiteAura",1,14,0.84,1)
        layer("BrightWhiteAura",2,6,0.53,1)
        layer("CrispWhiteLyric",3,1.4,0.06,0)
        skyPanels[#skyPanels+1]={part=part,surface=surface,labels=labels,direction=direction}
    end

    -- Variable density near the pole avoids a pileup at the zenith.
    -- Overlapping visual coverage means lyrics appear throughout the sky
    -- rather than only at one distant position.
    for _,row in ipairs({
        {pitch=16,count=12},
        {pitch=39,count=10},
        {pitch=63,count=8},
        {pitch=84,count=4},
    }) do
        for i=0,row.count-1 do
            createSkyPanel(row.pitch,i*360/row.count)
        end
    end

    local function showSkyPanels(visible)
        if skyVisible==visible then return end
        skyVisible=visible
        for _,panel in ipairs(skyPanels) do
            panel.surface.Enabled=visible
        end
    end

    local function setLyricContent(value)
        value=tostring(value or "")
        for _,layer in ipairs(lyricLayers) do layer.Text=value end
        for _,panel in ipairs(skyPanels) do
            for _,layer in ipairs(panel.labels) do layer.Text=value end
        end
    end

    local function positionSkyDome()
        local camera=workspace.CurrentCamera
        if not camera then showSkyPanels(false) return end
        local position=camera.CFrame.Position
        if skyLastPosition and (position-skyLastPosition).Magnitude<1 then return end
        skyLastPosition=position
        -- Following position ONLY creates a skybox effect: no in-your-face text
        -- and no camera-aligned screen overlay. Rotation stays world-fixed.
        for _,panel in ipairs(skyPanels) do
            local target=position+panel.direction*SKY_RADIUS
            panel.part.CFrame=CFrame.lookAt(target,position)
        end
    end

    local function fmt(ms)
        local sec=math.max(0,math.floor((ms or 0)/1000))
        return string.format("%d:%02d",math.floor(sec/60),sec%60)
    end
    local function setLyricsMode(mode)
        spotify.lyricsMode=mode or "OFF"
        -- GROUND uses terrain text. SKY uses high-resolution 360-degree sky surfaces.
        lyricGui.SizingMode=Enum.SurfaceGuiSizingMode.PixelsPerStud
        lyricGui.PixelsPerStud=100
        lyricGui.Face=Enum.NormalId.Top
        local weights={16,8,3.5,1}
        for i,t in ipairs(lyricLayers) do
            local outline=t:FindFirstChildWhichIsA("UIStroke")
            if outline then outline.Thickness=weights[i] or 1 end
        end
        lyricsModeBtn.Text="LYRICS FX: "..spotify.lyricsMode
        lyricGui.Enabled=spotify.lyricsMode=="GROUND" and spotify.currentLyric~=""
        groundGlow.Enabled=lyricGui.Enabled
        showSkyPanels(spotify.lyricsMode=="SKY" and spotify.currentLyric~="")
    end
    local function clearLyrics()
        spotify.lyricsKey=nil
        spotify.lyricsLines=nil
        spotify.currentLyric=""
        spotify.lyricsStatus="Lyrics idle."
        setLyricContent("")
        lyricGui.Enabled=false
        groundGlow.Enabled=false
        showSkyPanels(false)
    end
    local function refreshView()
        local connected=spotify.token~=nil
        setup.Visible=not connected
        disconnectBtn.Visible=connected
        statusLabel.Text=spotify.status
        if not connected then
            titleLabel.Text="Not connected"
            artistLabel.Text=""
        end
        lyricsModeBtn.Visible=connected
    end

    local function refreshAccessToken()
        local req=httpFn()
        if not req or not spotify.refresh then return false end
        local ok,res=pcall(function()
            return req({
                Url="https://accounts.spotify.com/api/token",Method="POST",
                Headers={["Authorization"]="Basic "..base64(spotify.clientId..":"..spotify.clientSecret),
                    ["Content-Type"]="application/x-www-form-urlencoded"},
                Body="grant_type=refresh_token&refresh_token="..HttpService:UrlEncode(spotify.refresh),
            })
        end)
        if not ok or not res or res.StatusCode~=200 then return false end
        local decoded
        pcall(function() decoded=HttpService:JSONDecode(res.Body) end)
        if decoded and decoded.access_token then
            spotify.token=decoded.access_token
            if decoded.refresh_token then spotify.refresh=decoded.refresh_token end
            return true
        end
        return false
    end

    local function loadArt(url)
        if url==spotify.artUrl then return end
        spotify.artUrl=url
        art.Image=""
        note.Visible=true
        local req=httpFn()
        if not url or not req or type(writefile)~="function" or type(getcustomasset)~="function" then return end
        task.spawn(function()
            local ok,res=pcall(function() return req({Url=url,Method="GET"}) end)
            if not ok or not res or res.StatusCode~=200 or not res.Body then return end
            spotify.artCount+=1
            local file="smoked_gg_spotify_art_"..(spotify.artCount%4)..".jpg"
            local wrote=pcall(function() writefile(file,res.Body) end)
            if not wrote or spotify.artUrl~=url or not alive then return end
            local okAsset,asset=pcall(function() return getcustomasset(file) end)
            if okAsset and asset and art.Parent then
                art.Image=asset
                note.Visible=false
            end
        end)
    end

    local function fetchLyricsForTrack(title,artist)
        local req=httpFn()
        if not req then
            spotify.lyricsStatus="No HTTP function for lyrics."
            return
        end
        local key=tostring(title or "").."|"..tostring(artist or "")
        spotify.lyricsKey=key
        spotify.lyricsLines=nil
        spotify.currentLyric=""
        setLyricContent("")
        lyricGui.Enabled=false
        groundGlow.Enabled=false
        task.spawn(function()
            local url="https://lrclib.net/api/get?track_name="..HttpService:UrlEncode(tostring(title or "")).."&artist_name="..HttpService:UrlEncode(tostring(artist or ""))
            local ok,res=pcall(function() return req({Url=url,Method="GET"}) end)
            if not alive or spotify.lyricsKey~=key then return end
            if not ok or not res or res.StatusCode~=200 or not res.Body then
                spotify.lyricsStatus="Lyrics not found."
                return
            end
            local data
            pcall(function() data=HttpService:JSONDecode(res.Body) end)
            local lines=data and parseSyncedLyrics(data.syncedLyrics)
            if lines and #lines>0 then
                spotify.lyricsLines=lines
                spotify.lyricsStatus="Lyrics ready."
            else
                local plain=data and firstPlainLyric(data.plainLyrics)
                if plain then
                    spotify.lyricsLines={{t=0,text=plain}}
                    spotify.lyricsStatus="Plain lyrics only."
                else
                    spotify.lyricsStatus="Lyrics unavailable."
                end
            end
        end)
    end

    local function updateLyricAnchor()
        local hasWords=spotify.currentLyric~=""
        local enabled=spotify.lyricsMode~="OFF" and hasWords
        if not enabled then
            lyricGui.Enabled=false
            groundGlow.Enabled=false
            showSkyPanels(false)
            return
        end

        if spotify.lyricsMode=="SKY" then
            -- Only sky-oriented panels render. They stay in fixed 3D
            -- directions while the sky dome follows the player's position.
            positionSkyDome()
            showSkyPanels(true)
            lyricGui.Enabled=false
            groundGlow.Enabled=false
            return
        end
        showSkyPanels(false)
        if spotify.lyricsMode~="GROUND" then
            lyricGui.Enabled=false
            groundGlow.Enabled=false
            return
        end
        local character=player.Character
        local root=character and character:FindFirstChild("HumanoidRootPart")
        if not root or not root:IsA("BasePart") then
            lyricGui.Enabled=false
            groundGlow.Enabled=false
            return
        end
        -- Flat on the physical ground in front of the avatar, as before.
        local facing=Vector3.new(root.CFrame.LookVector.X,0,root.CFrame.LookVector.Z)
        if facing.Magnitude<0.01 then facing=Vector3.new(0,0,-1) end
        facing=facing.Unit
        lyricRay.FilterDescendantsInstances={character,lyricPart}
        local rayOrigin=root.Position+facing*15+Vector3.new(0,30,0)
        local hit=workspace:Raycast(rayOrigin,Vector3.new(0,-110,0),lyricRay)
        local pos=hit and hit.Position+Vector3.new(0,0.07,0)
            or root.Position+facing*15-Vector3.new(0,2.7,0)
        lyricPart.Size=Vector3.new(20,0.06,4)
        lyricPart.CFrame=CFrame.lookAt(pos,pos+facing,Vector3.new(0,1,0))
        groundGlow.Enabled=hit~=nil
        lyricGui.Enabled=true
    end

    local function poll()
        if spotify.busy or not spotify.token then return end
        local req=httpFn()
        if not req then
            spotify.status="No HTTP request function in this runtime."
            return
        end
        spotify.busy=true
        local ok,res=pcall(function()
            return req({Url="https://api.spotify.com/v1/me/player/currently-playing",Method="GET",
                Headers={["Authorization"]="Bearer "..spotify.token}})
        end)
        spotify.busy=false
        if not alive then return end
        if not ok or not res then
            spotify.status="Request failed. Retrying..."
            spotify.nextPoll=os.clock()+6
            return
        end
        local code=res.StatusCode
        if code==200 and res.Body and #res.Body>0 then
            local data
            pcall(function() data=HttpService:JSONDecode(res.Body) end)
            local item=data and data.item
            if item then
                local names={}
                for _,a in ipairs(item.artists or {}) do names[#names+1]=a.name end
                spotify.track={title=item.name or "Unknown",artist=table.concat(names,", ")}
                spotify.playing=data.is_playing==true
                spotify.progress=tonumber(data.progress_ms) or 0
                spotify.duration=tonumber(item.duration_ms) or 0
                spotify.syncedAt=os.clock()
                spotify.status=spotify.playing and "Playing" or "Paused"
                local images=item.album and item.album.images
                local url=images and images[#images] and images[#images].url
                loadArt(url)
                local key=spotify.track.title.."|"..spotify.track.artist
                if spotify.lyricsKey~=key then
                    fetchLyricsForTrack(spotify.track.title,spotify.track.artist)
                end
            else
                spotify.track=nil
                spotify.status="Nothing is playing (ads or podcasts may not show)."
                clearLyrics()
            end
            spotify.nextPoll=os.clock()+4
        elseif code==204 then
            spotify.track=nil
            spotify.playing=false
            spotify.status="Nothing is playing right now."
            clearLyrics()
            spotify.nextPoll=os.clock()+5
        elseif code==401 then
            if spotify.refresh and refreshAccessToken() then
                spotify.status="Token renewed."
                spotify.nextPoll=os.clock()
            else
                spotify.status="Token expired or invalid. Reconnect."
                spotify.token=nil
                clearLyrics()
            end
        elseif code==403 then
            spotify.status="Missing scope: user-read-currently-playing."
            spotify.nextPoll=os.clock()+15
        elseif code==429 then
            local wait=tonumber(res.Headers and (res.Headers["Retry-After"] or res.Headers["retry-after"])) or 10
            spotify.status="Rate limited; waiting "..wait.."s."
            spotify.nextPoll=os.clock()+wait
        else
            spotify.status="Spotify error "..tostring(code)
            spotify.nextPoll=os.clock()+8
        end
        refreshView()
    end

    connect(connectBtn.Activated,function()
        local text=tokenBox.Text:gsub("%s+","")
        if #text<10 then spotify.status="Enter a valid token." refreshView() return end
        local id,secret,refresh=text:match("^([^:]+):([^:]+):(.+)$")
        if id then
            spotify.clientId,spotify.clientSecret,spotify.refresh=id,secret,refresh
            spotify.token=nil
            spotify.status="Requesting access token..."
            task.spawn(function()
                if refreshAccessToken() then
                    spotify.status="Connected."
                    spotify.nextPoll=0
                else
                    spotify.status="Refresh failed. Check the id, secret and refresh token."
                end
                refreshView()
            end)
        else
            spotify.token=text
            spotify.refresh=nil
            spotify.status="Connected."
            spotify.nextPoll=0
        end
        tokenBox.Text=""
        refreshView()
    end)
    connect(disconnectBtn.Activated,function()
        spotify.token,spotify.refresh,spotify.clientId,spotify.clientSecret=nil,nil,nil,nil
        spotify.track=nil
        spotify.status="Disconnected."
        art.Image=""
        note.Visible=true
        spotify.artUrl=nil
        clearLyrics()
        refreshView()
    end)
    connect(lyricsModeBtn.Activated,function()
        if spotify.lyricsMode=="OFF" then setLyricsMode("SKY")
        elseif spotify.lyricsMode=="SKY" then setLyricsMode("GROUND")
        else setLyricsMode("OFF") end
    end)

    local lastUi=0
    connect(RunService.Heartbeat,function()
        if not alive or not armUnlocked then return end
        local now=os.clock()
        if spotify.token and now>=spotify.nextPoll and not spotify.busy then
            spotify.nextPoll=now+4
            task.spawn(poll)
        end
        if spotify.token and spotify.track and spotify.lyricsLines and #spotify.lyricsLines>0 then
            local progress=spotify.progress
            if spotify.playing then progress=progress+(now-spotify.syncedAt)*1000 end
            progress=math.min(progress,spotify.duration)
            local current=spotify.lyricsLines[1].text
            for i=1,#spotify.lyricsLines do
                local row=spotify.lyricsLines[i]
                if progress>=row.t then
                    current=row.text
                else
                    break
                end
            end
            if current~=spotify.currentLyric then
                spotify.currentLyric=current or ""
                setLyricContent(spotify.currentLyric)
            end
        elseif spotify.currentLyric~="" and spotify.lyricsMode~="OFF" then
            spotify.currentLyric=""
            setLyricContent("")
        end
        updateLyricAnchor()
        if now-lastUi<.25 then return end
        lastUi=now
        local cam=workspace.CurrentCamera
        if cam then fscale.Scale=math.min(1,cam.ViewportSize.X/330,cam.ViewportSize.Y/240) end
        statusLabel.Text=spotify.status
        if spotify.token and spotify.track then
            local progress=spotify.progress
            if spotify.playing then progress=progress+(now-spotify.syncedAt)*1000 end
            progress=math.min(progress,spotify.duration)
            titleLabel.Text=spotify.track.title
            artistLabel.Text=spotify.track.artist
            barFill.Size=UDim2.fromScale(spotify.duration>0 and progress/spotify.duration or 0,1)
            timeLeft.Text=fmt(progress)
            timeRight.Text=fmt(spotify.duration)
        elseif spotify.token then
            titleLabel.Text="Nothing playing"
            artistLabel.Text=""
            barFill.Size=UDim2.fromScale(0,1)
            timeLeft.Text="0:00"
            timeRight.Text="0:00"
        end
        setup.Visible=spotify.token==nil
        disconnectBtn.Visible=spotify.token~=nil
        lyricsModeBtn.Visible=spotify.token~=nil
    end)

    __aimV9.spotifyVisible=false
    __aimV9.toggleSpotify=function()
        if not alive or not armUnlocked then return end
        frame.Visible=not frame.Visible
        __aimV9.spotifyVisible=frame.Visible
        spotify.nextPoll=0
        refreshView()
    end
    __aimV9.spotifyClear=function()
        spotify.token,spotify.refresh,spotify.clientId,spotify.clientSecret=nil,nil,nil,nil
        clearLyrics()
        if lyricPart and lyricPart.Parent then lyricPart:Destroy() end
        if skyDome and skyDome.Parent then skyDome:Destroy() end
    end
    connect(closeBtn.Activated,__aimV9.toggleSpotify)
    setLyricsMode("OFF")
    refreshView()
end
__aimV9.initSpotify()
__aimV9.initSpotify=nil

-- Controllers now exist; this also strips legacy saved authentication keys.
saveSettingsNow()

-- Complete loading before showing the new menu. Legacy root remains hidden.
window.Visible=false
startupStage="Opening interface"
phantomProgress(94,startupStage)
startupStage="Ready"
phantomProgress(100,startupStage)
task.wait(.16)
if splashGui and splashGui.Parent and splashGroup then
    local fade=TweenService:Create(splashGroup,TweenInfo.new(.32,Enum.EasingStyle.Quad,Enum.EasingDirection.Out),{GroupTransparency=1})
    fade:Play();fade.Completed:Wait()
    if splashGui.Parent then splashGui:Destroy() end
end
__aimV9.autoStart()

end, function(err)
    return tostring(err) .. "\n" .. (debug and debug.traceback and debug.traceback() or "")
end)
startupFinished = true
if not ok then
    warn("[smoked.gg] Startup error at " .. startupStage .. ": " .. tostring(failure))
    if splashGui and splashGui.Parent then splashGui:Destroy() end
    showDiag("smoked.gg ERROR at " .. startupStage .. ": " .. tostring(failure), true)
else
    -- Authentication already has its own status area; do not cover it with diagnostics.
    if diagGui and diagGui.Parent then diagGui:Destroy() end
    if splashGui and splashGui.Parent and splashGroup then
        task.delay(.22,function()
            if not splashGroup.Parent then return end
            local fade=game:GetService("TweenService"):Create(splashGroup,TweenInfo.new(.32,Enum.EasingStyle.Quad,Enum.EasingDirection.Out),{GroupTransparency=1})
            fade.Completed:Connect(function() if splashGui.Parent then splashGui:Destroy() end end)
            fade:Play()
        end)
    end
end
