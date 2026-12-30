#pragma once

#include <filesystem>
#include <Windows.h>
#include <inicpp.h>

#include "../tools/debug_print.h"

// Singleton class might be usefull now
// And use dynamic map entries for settings, since typing everything by hand is getting annyoing lol
// design: map<string, Attribute>: => exp. <"RightExtraVFX", 62> for map<string, int> where Attribute is a container for a value
namespace config
{
	extern ini::IniFile g_Settings;
	extern std::filesystem::path g_SettingsPath;
	extern bool bSettingsInitiated;

	extern int cycleSpeed;
	extern bool InfusionViewerActive;
	extern bool PhantomColorActive;
	extern int PhantomSelfId;
	extern int NetPlayer1Id;
	extern int NetPlayer2Id;
	extern int NetPlayer3Id;
	extern int NetPlayer4Id;
	extern int NetPlayer5Id;

	extern bool ExtraVisualActive;
	extern int RightExtraVFX;
	extern int RightExtraVFX1;
	extern int RightExtraVFX2;
	extern int RightExtraVFX3;
	extern int RightExtraVFX4;
	extern int RightExtraVFX5;
	extern int RightExtraVFX6;
	extern int RightExtraVFX7;

	extern int LeftExtraVFX;
	extern int LeftExtraVFX1;
	extern int LeftExtraVFX2;
	extern int LeftExtraVFX3;
	extern int LeftExtraVFX4;
	extern int LeftExtraVFX5;
	extern int LeftExtraVFX6;
	extern int LeftExtraVFX7;

	namespace VFX
	{
		extern int g_FireEffectR;
		extern int g_FireEffectL;

		extern int g_LightningEffectR; // alt 8720, 151
		extern int g_LightningEffectL; // alt 8721, 5105;

		extern int g_SacradEffectR;
		extern int g_SacradEffectL;

		extern int g_MagicEffectR;
		extern int g_MagicEffectL;

		extern int g_ColdEffectR;
		extern int g_ColdEffectL;

		extern int g_PoisonEffectR;
		extern int g_PoisonEffectL;

		extern int g_BloodEffectR;
		extern int g_BloodEffectL;
	}

	bool initConfig(HMODULE a_MainModule);
	void loadSettings();
	void saveSettings();
	void resetSettings();
	void writeDefaultSettings(std::filesystem::path& a_Path);
}
