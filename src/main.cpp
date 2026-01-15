#include <Geode/Geode.hpp>
#include <Geode/modify/LevelInfoLayer.hpp>

using namespace geode::prelude;

class $modify(MyLayer, LevelInfoLayer) {
	bool init(GJGameLevel* level, bool challenge) {
		if (!LevelInfoLayer::init(level, challenge)) {
			return false;
		}

		auto copyButtonSprite = CCSprite::createWithSpriteFrameName("GJ_copyBtn_001.png");
		auto copyButton = CCMenuItemSpriteExtra::create(copyButtonSprite, this, menu_selector(MyLayer::onCopyButton));

		auto menu = this->getChildByID("left-side-menu");
		menu->addChild(copyButton);

		menu->updateLayout();

		return true;
	}

	void onCopyButton(CCObject* sender) {
		MyLayer::onClone(sender);
	}
};