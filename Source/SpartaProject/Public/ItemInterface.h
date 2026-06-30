#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "ItemInterface.generated.h"

UINTERFACE(MinimalAPI)
class UItemInterface : public UInterface  // UInterface는 리플렉션을 위한 인터페이스, 수정할 필요 없다.
{
	GENERATED_BODY()
};

class SPARTAPROJECT_API IItemInterface // IItemInterface는 우리가 직접 구현하는 곳
{
	GENERATED_BODY()

public:
	UFUNCTION()
	virtual void OnItemOverlap(
		UPrimitiveComponent* OverlappedComp, // 오버랩이 발생한 자기 자신
		AActor* OtherActor, // 부딪힌 상대방 액터
		UPrimitiveComponent* OtherComp, // 상대방 엑터에 붙어있던 가장 1차적으로 충돌을 일으킨 원인 컴포넌트
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult) = 0; 

	UFUNCTION()
	virtual void OnItemEndOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex) = 0;

	// 실질적으로 사용이 되었을때 호출 될 함수
	virtual void ActivateItem(AActor* Activator) = 0;

	virtual FName GetItemType() const = 0;  // FName으로 하는 이유는 FString보다 타입형 알아낼때 속도가 훨씬 빠르고 메모리 절약가능 단순하게 타입알아내고 비교할때 많이 씀ㅠ

	//지뢰, 힐링, 코인
	// 힐링,코인 - 즉시 발동형 - 오버랩
	// 지뢰 - 범위 내에 오버랩 - 발동이 5초뒤 폭발 - 오버랩 - 데미지
};
