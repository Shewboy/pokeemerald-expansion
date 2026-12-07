EventScript_AutoRunToggle::
    call_if_set FLAG_SYS_AUTO_RUN_ENABLED, EventScript_AutoRunEnable
    call_if_unset FLAG_SYS_AUTO_RUN_ENABLED, EventScript_AutoRunDisable
    end

EventScript_AutoRunDisable::
    lockall
    message gText_AutoRunDisabled
    waitmessage
    delay 15
    closemessage
    releaseall
    end

EventScript_AutoRunEnable::
    lockall
    message gText_AutoRunEnabled
    waitmessage
    delay 15
    closemessage
    releaseall
    end

gText_AutoRunDisabled::
    .string "Autorun {COLOR RED}{SHADOW LIGHT_RED}disabled.{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"

gText_AutoRunEnabled::
    .string "Autorun {COLOR GREEN}{SHADOW LIGHT_GREEN}enabled.{COLOR DARK_GRAY}{SHADOW LIGHT_GRAY}$"
