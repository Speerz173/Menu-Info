#include <Geode/Geode.hpp>
using namespace geode::prelude;

#include <Geode/modify/SecretLayer.hpp>
#include <Geode/modify/SecretLayer2.hpp>
#include <Geode/modify/SecretLayer3.hpp>
#include <Geode/modify/SecretLayer4.hpp>
#include <Geode/modify/SecretLayer5.hpp>
#include <Geode/modify/LevelAreaInnerLayer.hpp>
#include <Geode/modify/DailyLevelPage.hpp>
#include <Geode/modify/ProfilePage.hpp>
#include <Geode/modify/LevelSettingsLayer.hpp>
#include <Geode/modify/SecretRewardsLayer.hpp>
#include <Geode/modify/GJShopLayer.hpp>
#include <Geode/modify/GJGarageLayer.hpp>
#include <Geode/modify/GJPathsLayer.hpp>
#include <Geode/modify/GJPromoPopup.hpp>
#include <Geode/modify/MenuLayer.hpp> //not all of these are used

class $modify(MySecretLayer2, SecretLayer2) {
    bool init() {
        if (!SecretLayer2::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretLayer2::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Vault of Secrets",
            "<cb>What is this?</c>\nThe Vault of Secrets was released in update 2.1 and includes a special space to insert a code. \n\n<cg>octocube</c> - Free icon!\n<cg>seven</c> - Free icon!\n<cg>thechickenisonfire</c> - Free color!\n<cg>gimmiethecolor</c> - Free color!\n<cg>The Challenge</c> - Unlocks a secret level!\n\nYou can find more codes online or in the code list.",
            "OK"
        )->show();
    }
};

class $modify(MySecretLayer, SecretLayer) {
    bool init() {
        if (!SecretLayer::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "The Vault",
            "<cb>What is this?</c>\nThe Vault is the first secret room in GD, unlocked by collecting 10 user coins. It contains a space to insert codes. \n\n<cg>Sparky</c> - Vault coin!\n<cg>Spooky</c> - Free icon!\n<cg>Ahead</c> - Free wave icon!\n<cg>Lenny</c> - Free icon!\n<cg>Blockbite</c> - Free UFO icon!\n\nYou can find more codes online or in the code list.",
            "OK"
        )->show();
    }
};
//basement
class $modify(MySecretLayer3, SecretLayer3) {
    bool init() {
        if (!SecretLayer3::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretLayer3::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "The Basement",
            "<cb>What is this?</c>\nThe Basement is a secret room that requires you to collect three different keys, one from the chamber of time, one from the chaos gauntlet, and one from a large chest in the treasure room. Unlocking all three keys grants you special rewards.",
            "OK"
        )->show();
    }
};

class $modify(MySecretLayer4, SecretLayer4) {
    bool init() {
        if (!SecretLayer4::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretLayer4::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Chamber of Time",
            "<cb>What is this?</c>\nThe Chamber of Time is a secret room released in update 2.1. It contains a space to insert codes. Master Emblem is required for others to unlock this.\n\n<cg>Volcano</c> - Free wave icon!\n<cg>River</c> - Free color!\n<cg>Silence</c> - Free icon!\n<cg>Backontrack</c> - Free spider!\n\nYou can find more codes online or in the code list.",
            "OK"
        )->show();
    }
};
class $modify(MySecretLayer5, SecretLayer5) {
    bool init() {
        if (!SecretLayer5::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretLayer5::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "The Secret Room",
            "<cb>What is this?</c>\nThe Secret Room is another secret code room.\n\n<cg>ncsalbum</c> - Free jetpack!\n<cg>boogie</c> - Free wave!\n<cg>buttonmasher</c> - Free UFO!\n<cg>randomgauntlet</c> - Free icon!\n\nYou can find more codes online or in the code list.",
            "OK"
        )->show();
    }
};

class $modify(MyLevelAreaInnerLayer, LevelAreaInnerLayer) {
    bool init(bool p0) {
        if (!LevelAreaInnerLayer::init(p0)) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyLevelAreaInnerLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Tower",
            "<cb>What is this?</c>\nThis is THE TOWER, a special platformer level section inside of geometry dash. So far it has four levels for you to complete ranging from simple jumps all the way to a boss fight. Platformer mode lets you move freely unlike the normal auto-scrolling gameplay.",
            "OK"
        )->show();
    }
};

class $modify(MyDailyLevelPage, DailyLevelPage) {
    bool init(GJTimedLevelType p0) {
        if (!DailyLevelPage::init(p0)) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyDailyLevelPage::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Event, Daily & Weekly Levels",
            "<cb>What is this?</c>\nThis page shows the daily level, the weekly level, and the event level. The daily and weekly levels reset every day and week and reward you special chest and diamond rewards. The event level changes every so often and gives you rewards like chests.",
            "OK"
        )->show();
    }
};

// for the profile
class $modify(MyProfilePage, ProfilePage) {
    bool init(int accountID, bool isOwnProfile) {
        if (!ProfilePage::init(accountID, isOwnProfile)) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyProfilePage::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);


        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Profile Page",
            "<cb>What is this?</c>\nThis is a player profile. It shows their <cy>stats</c> like stars, demons, diamonds, and coins, as well as their <cg>created levels</c> by pressing the levels button.\n\nYou can send friend requests, block users, or message them from pressing the buttons below!",
            "OK"
        )->show();
    }
};





class $modify(MySecretRewardsLayer, SecretRewardsLayer) {
    bool init(bool fromShop) {

        if (!SecretRewardsLayer::init(fromShop)) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MySecretRewardsLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Treasure Room",
            "<cb>What is this?</c>\nThis is the Treasure Room. Collect demon keys by completing levels and opening chests and use them to open demon chests for special rewards. For gold keys, you can collect them by doing things like completing special levels and they can unlock gold chests. There is also 4 shops which are unlocked by collecting 500 diamonds, 200 diamonds, 2,000 diamonds, and 1,000 diamonds.",
            "OK"
        )->show();
    }
};
class $modify(MyGJShopLayer, GJShopLayer) {
    bool init(ShopType p0) {
        if (!GJShopLayer::init(p0)) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyGJShopLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Shop",
            "<cb>What is this?</c>\nThis is one of the shops, each shop is unlocked in different ways and sells different items for different currencys. You can buy things ranging from color to explosion effects. You can collect these currencys by playing levels, opening chests, and more!",
            "OK"
        )->show();
    }
};


class $modify(MyGJGarageLayer, GJGarageLayer) {
    bool init() {
        if (!GJGarageLayer::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyGJGarageLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Icon Kit",
            "<cb>What is this?</c>\nThis is the Icon Kit. Customize your <cy>cube, ship, ball, UFO, wave, robot, spider, swing, and jetpack</c> icons here.\n\nChange your <cg>primary, secondary, and glow colors</c> too. Icons are unlocked via achievements or tasks. You can also unlock special effects to equip.",
            "OK"
        )->show();
    }
};

class $modify(MyGJPathsLayer, GJPathsLayer) {
    bool init() {
        if (!GJPathsLayer::init()) return false;

        auto infoBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoIcon_001.png"),
            this,
            menu_selector(MyGJPathsLayer::onInfoBtn)
        );

        auto menu = CCMenu::create();
        menu->addChild(infoBtn);
        menu->setPosition(ccp(30.f, 30.f));
        this->addChild(menu);

        return true;
    }

    void onInfoBtn(CCObject*) {
        FLAlertLayer::create(
            "Paths",
            "<cb>What is this?</c>\nPaths are a progression system added in 2.2. Choose a path to earn <cy>unique rewards</c> as you progress by collecting resources.\n\nMore info on this topic is inside of a path itself.",
            "OK"
        )->show();
    }
};

class $modify(MyMenuLayer, MenuLayer) { //idk why it wasnt working before
    bool init() {
        if (!MenuLayer::init()) return false;

        auto winSize = CCDirector::get()->getWinSize();
        auto codesBtn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_infoBtn_001.png"),
            this,
            menu_selector(MyMenuLayer::onCodesBtn)
        );
          auto menu = CCMenu::create();
        menu->addChild(codesBtn);
    menu->setPosition(ccp(winSize.width - 25.f, winSize.height - 25.f));
        this->addChild(menu);

        return true;
    }

    void onCodesBtn(CCObject*) {
        geode::utils::web::openLinkInBrowser("https://gist.github.com/Speerz173/9d3d1279b28f84f3cb4970044a35201c");
    }
};