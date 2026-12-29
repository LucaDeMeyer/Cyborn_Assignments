// Fill out your copyright notice in the Description page of Project Settings.

#include "Cybron_Assignments.h"
#include "Modules/ModuleManager.h"

class FCybron_AssignmentsModule : public FDefaultGameModuleImpl
{
	public:
	virtual void StartupModule() override
	{
		FString ShaderDirectory = FPaths::Combine(FPaths::ProjectDir(), TEXT("Shaders"));
		AddShaderSourceDirectoryMapping(TEXT("/Project"), ShaderDirectory);
	}
	
	virtual void ShutdownModule() override
	{
		ResetAllShaderSourceDirectoryMappings();
	}
};
IMPLEMENT_PRIMARY_GAME_MODULE( FDefaultGameModuleImpl, Cybron_Assignments, "Cybron_Assignments" );
