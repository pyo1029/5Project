#include "SpartaGameMode.h"
#include "SpartaCharacter.h"
#include "SpartaPlayerController.h"
#include "SpartaGameState.h"


ASpartaGameMode::ASpartaGameMode()
{	
	// StaticClass() : 클래스 이름을 통해서 호출을 해주는 것인데 static임 객체를 생성하지 않지만 클래스를 반환해주는 역할이다.
	DefaultPawnClass = ASpartaCharacter::StaticClass();
	PlayerControllerClass = ASpartaPlayerController::StaticClass();
	// 우리가 만든 GameState로 설정
	GameStateClass = ASpartaGameState::StaticClass();
}
