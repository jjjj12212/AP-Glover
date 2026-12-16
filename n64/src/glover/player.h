#ifndef DKR_FN_PLAYER_H
#define DKR_FN_PLAYER_H
    
    typedef struct {
        u8 A;
        u8 B;
        u8 Z;
        u8 not_used;
        u8 L;
        u8 R;
        u8 DPAD_L;
        u8 DPAD_R;
        u8 DPAD_U;
        u8 DPAD_D;
        u8 C_L;
        u8 C_R;
        u8 C_U;
        u8 C_D;
    } controls;

    #define gvr_controls (*(controls*) 0x801FB4BA) //FIXED

    #define gvr_cutscene (*(u32*) 0x801ED1F0) //FIXED
    #define gvr_bosscutscene (*(u16*)0x801E7F02) //FIXED

    typedef bool (*gvr_fnt_input_handler)(u32 control);
    #define gvr_fn_input_handler ((gvr_fnt_input_handler)0x8016593C) //FIXED 

    #define gvr_double_jump_clear1 (*(u32*) 0x8016AA64) //FIXED
    #define gvr_double_jump_clear2 (*(u32*) 0x80167D00) //FIXED
    #define gvr_double_jumping (*(u32*) 0x80290614) //FIXED

    #define gvr_can_move (*(u32*) 0x801ED140) //FIXED

    typedef struct {
        u32 _unkown;
        u16 current_animation;
        u16 last_animation;
    } gvr_animation_t;

    typedef struct {
        gvr_animation_t* animations;
    } animation_ptr_t;

    #define animation_ptr ((animation_ptr_t*) 0x80290DBC) //FIXED

    #define gvr_collected_garibs (*(u32*) 0x80290B9C) //FIXED
    #define gvr_current_lives (*(u32*) 0x80290BA0) //FIXED
    #define gvr_current_health (*(u32*) 0x80290BA4) //FIXED
    #define gvr_score (*(u32*)0x80290B98) //FIXED

    typedef void (*gvr_fnt_respawn)();
    #define gvr_fn_respawn ((gvr_fnt_respawn)0x80174BB0) //FIXED

    #define gvr_checkpoint_ptr (*(u32*) 0x80290AF4) //FIXED
    #define gvr_loaded_timer (*(u16*) 0x80290BAA) //FIXED
    #define gvr_invuln_timer (*(u8*) 0x80290BEF) //FIXED

    typedef void (*gvr_fnt_glover_transform)(u32 power_type, u16 power_uptimer, u8 a1, u8 a18);
    #define gvr_fn_glover_transform ((gvr_fnt_glover_transform)0x801678A4) //FIXED

    typedef void (*gvr_fnt_glover_died)();
    #define gvr_fn_glover_died ((gvr_fnt_glover_died)0x8017446C) //FIXED

    #define gvr_max_garibs (*(u8*)0x80299DAB) //FIXED??

    typedef void (*gvr_fnt_glover_cheat)(u8 cheat_id, u8 character);
    #define gvr_fn_glover_cheat ((gvr_fnt_glover_cheat)0x801BC29C) //FIXED... changed function
    //14 = frog
    //C = camera left
    //16 = clear

    typedef void (*gvr_fnt_glover_fadein)();
    #define gvr_fn_glover_fadein ((gvr_fnt_glover_fadein)0x8014D9C0) //FIXED
    #define gvr_fade_var (*(u16*)0x801E7EFC) //FIXED
    #define gvr_fade_var_transition (*(u8*)0x801E7EFE) //FIXED

#endif
