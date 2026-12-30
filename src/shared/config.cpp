
#include "config.h"

namespace config
{
	ini::IniFile g_Settings = ini::IniFile();
	std::filesystem::path g_SettingsPath;
	bool bSettingsInitiated = false;

	int cycleSpeed = 100; // 100 is efficient enough to no skip vfx bugs, and fast enough to see
	bool InfusionViewerActive = true;
	bool PhantomColorActive = false;
	int PhantomSelfId = -1;
	int NetPlayer1Id = -1;
	int NetPlayer2Id = -1;
	int NetPlayer3Id = -1;
	int NetPlayer4Id = -1;
	int NetPlayer5Id = -1;

	bool ExtraVisualActive = false;
	int RightExtraVFX = -1;
	int RightExtraVFX1 = -1;
	int RightExtraVFX2 = -1;
	int RightExtraVFX3 = -1;
	int RightExtraVFX4 = -1;
	int RightExtraVFX5 = -1;
	int RightExtraVFX6 = -1;
	int RightExtraVFX7 = -1;

	int LeftExtraVFX = -1;
	int LeftExtraVFX1 = -1;
	int LeftExtraVFX2 = -1;
	int LeftExtraVFX3 = -1;
	int LeftExtraVFX4 = -1;
	int LeftExtraVFX5 = -1;
	int LeftExtraVFX6 = -1;
	int LeftExtraVFX7 = -1;

	namespace VFX
	{
		int g_FireEffectR = 62;
		int g_FireEffectL = 5100;

		//const int g_LightningEffectR = 8720; // alt 8720, 151
		int g_LightningEffectR = 151; // alt 8720, 151
		//const int g_LightningEffectL = 8721; // alt 8721, 5105;
		int g_LightningEffectL = 5105; // alt 8721, 5105;

		int g_SacradEffectR = 61;
		int g_SacradEffectL = 5140;

		int g_MagicEffectR = 64;
		int g_MagicEffectL = 5115;

		int g_ColdEffectR = 5092;
		int g_ColdEffectL = 5135;

		int g_PoisonEffectR = 152;
		int g_PoisonEffectL = 5110;

		int g_BloodEffectR = 5090;
		int g_BloodEffectL = 5125;
	}

	bool initConfig(HMODULE a_MainModule)
	{
		TCHAR dllPath[MAX_PATH];

		if (0 == GetModuleFileName(a_MainModule, dllPath, MAX_PATH))
		{
			logger::println("Could not access ModuleFileName for initConfig");
			return false;
		}

		g_SettingsPath = dllPath;
		g_SettingsPath = g_SettingsPath.parent_path() / "settings.ini";

		if (!std::filesystem::exists(g_SettingsPath))
		{
			writeDefaultSettings(g_SettingsPath);
		}

		if (!std::filesystem::exists(g_SettingsPath))
			return false;

		g_Settings.load(g_SettingsPath.string());
		bSettingsInitiated = true;

		return true;
	}

	void loadSettings()
	{
		if (!bSettingsInitiated)
			return;

		cycleSpeed = g_Settings["Settings"]["cycleSpeed"].as<int>();

		InfusionViewerActive = g_Settings["Settings"]["InfusionViewerActive"].as<bool>();
		PhantomColorActive = g_Settings["Settings"]["PhantomColorActive"].as<bool>();
		PhantomSelfId = g_Settings["Settings"]["PhantomSelfId"].as<int>();
		NetPlayer1Id = g_Settings["Settings"]["NetPlayer1Id"].as<int>();
		NetPlayer2Id = g_Settings["Settings"]["NetPlayer2Id"].as<int>();
		NetPlayer3Id = g_Settings["Settings"]["NetPlayer3Id"].as<int>();
		NetPlayer4Id = g_Settings["Settings"]["NetPlayer4Id"].as<int>();
		NetPlayer5Id = g_Settings["Settings"]["NetPlayer5Id"].as<int>();

		ExtraVisualActive = g_Settings["Settings"]["ExtraVisualActive"].as<bool>();
		RightExtraVFX = g_Settings["Settings"]["RightExtraVFX"].as<int>();
		RightExtraVFX1 = g_Settings["Settings"]["RightExtraVFX1"].as<int>();
		RightExtraVFX2 = g_Settings["Settings"]["RightExtraVFX2"].as<int>();
		RightExtraVFX3 = g_Settings["Settings"]["RightExtraVFX3"].as<int>();
		RightExtraVFX4 = g_Settings["Settings"]["RightExtraVFX4"].as<int>();
		RightExtraVFX5 = g_Settings["Settings"]["RightExtraVFX5"].as<int>();
		RightExtraVFX6 = g_Settings["Settings"]["RightExtraVFX6"].as<int>();
		RightExtraVFX7 = g_Settings["Settings"]["RightExtraVFX7"].as<int>();

		LeftExtraVFX = g_Settings["Settings"]["LeftExtraVFX"].as<int>();
		LeftExtraVFX1 = g_Settings["Settings"]["LeftExtraVFX1"].as<int>();
		LeftExtraVFX2 = g_Settings["Settings"]["LeftExtraVFX2"].as<int>();
		LeftExtraVFX3 = g_Settings["Settings"]["LeftExtraVFX3"].as<int>();
		LeftExtraVFX4 = g_Settings["Settings"]["LeftExtraVFX4"].as<int>();
		LeftExtraVFX5 = g_Settings["Settings"]["LeftExtraVFX5"].as<int>();
		LeftExtraVFX6 = g_Settings["Settings"]["LeftExtraVFX6"].as<int>();
		LeftExtraVFX7 = g_Settings["Settings"]["LeftExtraVFX7"].as<int>();

		VFX::g_FireEffectR = g_Settings["Settings"]["g_FireEffectR"].as<int>();
		VFX::g_FireEffectL = g_Settings["Settings"]["g_FireEffectL"].as<int>();

		VFX::g_LightningEffectR = g_Settings["Settings"]["g_LightningEffectR"].as<int>();
		VFX::g_LightningEffectL = g_Settings["Settings"]["g_LightningEffectL"].as<int>();

		VFX::g_SacradEffectR = g_Settings["Settings"]["g_SacradEffectR"].as<int>();
		VFX::g_SacradEffectL = g_Settings["Settings"]["g_SacradEffectL"].as<int>();

		VFX::g_MagicEffectR = g_Settings["Settings"]["g_MagicEffectR"].as<int>();
		VFX::g_MagicEffectL = g_Settings["Settings"]["g_MagicEffectL"].as<int>();

		VFX::g_ColdEffectR = g_Settings["Settings"]["g_ColdEffectR"].as<int>();
		VFX::g_ColdEffectL = g_Settings["Settings"]["g_ColdEffectL"].as<int>();

		VFX::g_PoisonEffectR = g_Settings["Settings"]["g_PoisonEffectR"].as<int>();
		VFX::g_PoisonEffectL = g_Settings["Settings"]["g_PoisonEffectL"].as<int>();

		VFX::g_BloodEffectR = g_Settings["Settings"]["g_BloodEffectR"].as<int>();
		VFX::g_BloodEffectL = g_Settings["Settings"]["g_BloodEffectL"].as<int>();

		g_Settings.save(g_SettingsPath.string());
	}

	void writeDefaultSettings(std::filesystem::path &a_Path)
	{
		ini::IniFile settings;

		settings["Settings"]["cycleSpeed"] = 100;

		settings["Settings"]["InfusionViewerActive"] = true;
		settings["Settings"]["PhantomColorActive"] = false;
		settings["Settings"]["PhantomSelfId"] = -1;
		settings["Settings"]["NetPlayer1Id"] = -1;
		settings["Settings"]["NetPlayer2Id"] = -1;
		settings["Settings"]["NetPlayer3Id"] = -1;
		settings["Settings"]["NetPlayer4Id"] = -1;
		settings["Settings"]["NetPlayer5Id"] = -1;

		settings["Settings"]["ExtraVisualActive"] = false;
		settings["Settings"]["RightExtraVFX"] = -1;
		settings["Settings"]["RightExtraVFX1"] = -1;
		settings["Settings"]["RightExtraVFX2"] = -1;
		settings["Settings"]["RightExtraVFX3"] = -1;
		settings["Settings"]["RightExtraVFX4"] = -1;
		settings["Settings"]["RightExtraVFX5"] = -1;
		settings["Settings"]["RightExtraVFX6"] = -1;
		settings["Settings"]["RightExtraVFX7"] = -1;
		settings["Settings"]["LeftExtraVFX"] = -1;
		settings["Settings"]["LeftExtraVFX1"] = -1;
		settings["Settings"]["LeftExtraVFX2"] = -1;
		settings["Settings"]["LeftExtraVFX3"] = -1;
		settings["Settings"]["LeftExtraVFX4"] = -1;
		settings["Settings"]["LeftExtraVFX5"] = -1;
		settings["Settings"]["LeftExtraVFX6"] = -1;
		settings["Settings"]["LeftExtraVFX7"] = -1;

		settings["Settings"]["g_FireEffectR"] = 62;
		settings["Settings"]["g_FireEffectL"] = 5100;

		settings["Settings"]["g_LightningEffectR"] = 151;
		settings["Settings"]["g_LightningEffectL"] = 5105;

		settings["Settings"]["g_SacradEffectR"] = 61;
		settings["Settings"]["g_SacradEffectL"] = 5140;

		settings["Settings"]["g_MagicEffectR"] = 64;
		settings["Settings"]["g_MagicEffectL"] = 5115;

		settings["Settings"]["g_ColdEffectR"] = 5092;
		settings["Settings"]["g_ColdEffectL"] = 5135;

		settings["Settings"]["g_PoisonEffectR"] = 152;
		settings["Settings"]["g_PoisonEffectL"] = 5110;

		settings["Settings"]["g_BloodEffectR"] = 5090;
		settings["Settings"]["g_BloodEffectL"] = 5125;

		settings.save(a_Path.string());
	}

	void saveSettings()
	{
		if (!bSettingsInitiated)
			return;

		g_Settings["Settings"]["cycleSpeed"] = cycleSpeed;

		g_Settings["Settings"]["InfusionViewerActive"] = InfusionViewerActive;
		g_Settings["Settings"]["PhantomColorActive"] = PhantomColorActive;
		g_Settings["Settings"]["PhantomSelfId"] = PhantomSelfId;
		g_Settings["Settings"]["NetPlayer1Id"] = NetPlayer1Id;
		g_Settings["Settings"]["NetPlayer2Id"] = NetPlayer2Id;
		g_Settings["Settings"]["NetPlayer3Id"] = NetPlayer3Id;
		g_Settings["Settings"]["NetPlayer4Id"] = NetPlayer4Id;
		g_Settings["Settings"]["NetPlayer5Id"] = NetPlayer5Id;

		g_Settings["Settings"]["ExtraVisualActive"] = ExtraVisualActive;
		g_Settings["Settings"]["RightExtraVFX"] = RightExtraVFX;
		g_Settings["Settings"]["RightExtraVFX1"] = RightExtraVFX1;
		g_Settings["Settings"]["RightExtraVFX2"] = RightExtraVFX2;
		g_Settings["Settings"]["RightExtraVFX3"] = RightExtraVFX3;
		g_Settings["Settings"]["RightExtraVFX4"] = RightExtraVFX4;
		g_Settings["Settings"]["RightExtraVFX5"] = RightExtraVFX5;
		g_Settings["Settings"]["RightExtraVFX6"] = RightExtraVFX6;
		g_Settings["Settings"]["RightExtraVFX7"] = RightExtraVFX7;

		g_Settings["Settings"]["LeftExtraVFX"] = LeftExtraVFX;
		g_Settings["Settings"]["LeftExtraVFX1"] = LeftExtraVFX1;
		g_Settings["Settings"]["LeftExtraVFX2"] = LeftExtraVFX2;
		g_Settings["Settings"]["LeftExtraVFX3"] = LeftExtraVFX3;
		g_Settings["Settings"]["LeftExtraVFX4"] = LeftExtraVFX4;
		g_Settings["Settings"]["LeftExtraVFX5"] = LeftExtraVFX5;
		g_Settings["Settings"]["LeftExtraVFX6"] = LeftExtraVFX6;
		g_Settings["Settings"]["LeftExtraVFX7"] = LeftExtraVFX7;

		g_Settings["Settings"]["g_FireEffectR"] = VFX::g_FireEffectR;
		g_Settings["Settings"]["g_FireEffectL"] = VFX::g_FireEffectL;

		g_Settings["Settings"]["g_LightningEffectR"] = VFX::g_LightningEffectR;
		g_Settings["Settings"]["g_LightningEffectL"] = VFX::g_LightningEffectL;

		g_Settings["Settings"]["g_SacradEffectR"] = VFX::g_SacradEffectR;
		g_Settings["Settings"]["g_SacradEffectL"] = VFX::g_SacradEffectL;

		g_Settings["Settings"]["g_MagicEffectR"] = VFX::g_MagicEffectR;
		g_Settings["Settings"]["g_MagicEffectL"] = VFX::g_MagicEffectL;

		g_Settings["Settings"]["g_ColdEffectR"] = VFX::g_ColdEffectR;
		g_Settings["Settings"]["g_ColdEffectL"] = VFX::g_ColdEffectL;

		g_Settings["Settings"]["g_PoisonEffectR"] = VFX::g_PoisonEffectR;
		g_Settings["Settings"]["g_PoisonEffectL"] = VFX::g_PoisonEffectL;

		g_Settings["Settings"]["g_BloodEffectR"] = VFX::g_BloodEffectR;
		g_Settings["Settings"]["g_BloodEffectL"] = VFX::g_BloodEffectL;

		g_Settings.save(g_SettingsPath.string());
	}

	void resetSettings()
	{
		cycleSpeed = 100; // 100 is efficient enough to no skip vfx bugs, and fast enough to see
		InfusionViewerActive = true;
		PhantomColorActive = false;
		PhantomSelfId = -1;
		NetPlayer1Id = -1;
		NetPlayer2Id = -1;
		NetPlayer3Id = -1;
		NetPlayer4Id = -1;
		NetPlayer5Id = -1;

		ExtraVisualActive = false;
		RightExtraVFX = -1;
		RightExtraVFX1 = -1;
		RightExtraVFX2 = -1;
		RightExtraVFX3 = -1;
		RightExtraVFX4 = -1;
		RightExtraVFX5 = -1;
		RightExtraVFX6 = -1;
		RightExtraVFX7 = -1;

		LeftExtraVFX = -1;
		LeftExtraVFX1 = -1;
		LeftExtraVFX2 = -1;
		LeftExtraVFX3 = -1;
		LeftExtraVFX4 = -1;
		LeftExtraVFX5 = -1;
		LeftExtraVFX6 = -1;
		LeftExtraVFX7 = -1;

		VFX::g_FireEffectR = 62;
		VFX::g_FireEffectL = 5100;

		//const int g_LightningEffectR = 8720; // alt 8720, 151
		VFX::g_LightningEffectR = 151; // alt 8720, 151
		//const int g_LightningEffectL = 8721; // alt 8721, 5105;
		VFX::g_LightningEffectL = 5105; // alt 8721, 5105;

		VFX::g_SacradEffectR = 61;
		VFX::g_SacradEffectL = 5140;

		VFX::g_MagicEffectR = 64;
		VFX::g_MagicEffectL = 5115;

		VFX::g_ColdEffectR = 5092;
		VFX::g_ColdEffectL = 5135;

		VFX::g_PoisonEffectR = 152;
		VFX::g_PoisonEffectL = 5110;

		VFX::g_BloodEffectR = 5090;
		VFX::g_BloodEffectL = 5125;
	}
}
