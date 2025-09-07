-- LocalScript (inside the Toggle Button)
local ReplicatedStorage = game:GetService("ReplicatedStorage")
local Players = game:GetService("Players")

local player = Players.LocalPlayer
local remote = ReplicatedStorage:WaitForChild("VehicleFlyEvent")

local button = script.Parent
local screenGui = button.Parent
local statusLabel = screenGui:WaitForChild("TextLabel")

local flying = false

-- ボタン押下でトグル
button.MouseButton1Click:Connect(function()
	flying = not flying
	if flying then
		statusLabel.Text = "VehicleFly: ON"
		statusLabel.TextColor3 = Color3.fromRGB(0,255,0)
	else
		statusLabel.Text = "VehicleFly: OFF"
		statusLabel.TextColor3 = Color3.fromRGB(255,0,0)
	end
	remote:FireServer("toggle", flying)
end)

-- 状態をサーバーから同期させたい場合は RemoteEvent を Listen して更新可能
