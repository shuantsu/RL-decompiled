/* sub_140c6c070 @ 0x140c6c070
 * 1800 bytes, 1 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6c08d sub_1403a6150
 *   0x140c6c0b0 sub_1403a6150
 *   0x140c6c0d3 sub_1403a6150
 *   0x140c6c0f6 sub_1403a6150
 *   0x140c6c119 sub_1403a6150
 *   0x140c6c13c sub_1403a6150
 *   0x140c6c15f sub_1403a6150
 *   0x140c6c182 sub_1403a6150
 *   0x140c6c1a5 sub_1403a6150
 *   0x140c6c1c8 sub_1403a6150
 *   0x140c6c1eb sub_1403a6150
 *   0x140c6c20e sub_1403a6150
 *   0x140c6c231 sub_1403a6150
 *   0x140c6c254 sub_1403a6150
 *   0x140c6c277 sub_1403a6150
 *   0x140c6c29a sub_1403a6150
 *   0x140c6c2bd sub_1403a6150
 *   0x140c6c2e0 sub_1403a6150
 *   0x140c6c303 sub_1403a6150
 *   0x140c6c326 sub_1403a6150
 *   0x140c6c349 sub_1403a6150
 *   0x140c6c36c sub_1403a6150
 *   0x140c6c38f sub_1403a6150
 *   0x140c6c3b2 sub_1403a6150
 *   0x140c6c3d5 sub_1403a6150
 *   0x140c6c3f8 sub_1403a6150
 *   0x140c6c41b sub_1403a6150
 *   0x140c6c43e sub_1403a6150
 *   0x140c6c461 sub_1403a6150
 *   0x140c6c484 sub_1403a6150
 *   0x140c6c4a7 sub_1403a6150
 *   0x140c6c4ca sub_1403a6150
 *   0x140c6c4ed sub_1403a6150
 *   0x140c6c510 sub_1403a6150
 *   0x140c6c533 sub_1403a6150
 *   0x140c6c556 sub_1403a6150
 *   0x140c6c579 sub_1403a6150
 *   0x140c6c59c sub_1403a6150
 *   0x140c6c5bf sub_1403a6150
 *   0x140c6c5e2 sub_1403a6150
 *   0x140c6c605 sub_1403a6150
 *   0x140c6c628 sub_1403a6150
 *   0x140c6c64b sub_1403a6150
 *   0x140c6c66e sub_1403a6150
 *   0x140c6c691 sub_1403a6150
 *   0x140c6c6b4 sub_1403a6150
 *   0x140c6c6d7 sub_1403a6150
 *   0x140c6c6fa sub_1403a6150
 *   0x140c6c71d sub_1403a6150
 *   0x140c6c740 sub_1403a6150
 *   0x140c6c763 sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d90fd0 u"ApplyPriorityEffect"
 *   0x141d91068 u"ConditionalClearPause"
 *   0x141d911e0 u"FilterButtonInput"
 *   0x141d91228 u"FSCommand"
 *   0x141d91240 u"GetLP"
 *   0x141d91270 u"GetPC"
 *   0x141d91280 u"OnCleanup"
 *   0x141d912b8 u"OnClose"
 *   0x141d91338 u"OnFocusGained"
 *   0x141d913f0 u"OnFocusLost"
 *   0x141d91540 u"OnPostAdvance"
 *   0x141d91580 u"PlaySoundFromTheme"
 *   0x141d915a8 u"PostWidgetInit"
 *   0x141d915e8 u"Start"
 *   0x141d915f8 u"Tick"
 *   0x141d91630 u"WidgetInitialized"
 *   (35 more)
 * globals:
 *   0x14250b710 g_14250b710 write 8
 *   0x14250b730 g_14250b730 write 8
 *   0x14250b760 g_14250b760 write 8
 *   0x14250b790 g_14250b790 write 8
 *   0x14250b7c0 g_14250b7c0 write 8
 *   0x14250b800 g_14250b800 write 8
 *   0x14250b820 g_14250b820 write 8
 *   0x14250b830 g_14250b830 write 8
 *   0x14250b838 g_14250b838 write 8
 *   0x14250b840 g_14250b840 write 8
 *   0x14250b858 g_14250b858 write 8
 *   0x14250b860 g_14250b860 write 8
 *   0x14250b868 g_14250b868 write 8
 *   0x14250b880 g_14250b880 write 8
 *   0x14250b8b0 g_14250b8b0 write 8
 *   0x14250b8b8 g_14250b8b8 write 8
 *   (1 more)
 * interface:
 *   signature: void sub_140c6c070()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6c070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_32) == 8, "");

struct s_140c6c070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_33) == 8, "");

struct s_140c6c070_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_34) == 8, "");

struct s_140c6c070_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_35) == 8, "");

struct s_140c6c070_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_36) == 8, "");

struct s_140c6c070_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_37) == 8, "");

struct s_140c6c070_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_38) == 8, "");

struct s_140c6c070_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_39) == 8, "");

struct s_140c6c070_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_40) == 8, "");

struct s_140c6c070_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_41) == 8, "");

struct s_140c6c070_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_42) == 8, "");

struct s_140c6c070_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_43) == 8, "");

struct s_140c6c070_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_44) == 8, "");

struct s_140c6c070_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_45) == 8, "");

struct s_140c6c070_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_46) == 8, "");

struct s_140c6c070_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_47) == 8, "");

struct s_140c6c070_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_48) == 8, "");

struct s_140c6c070_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_49) == 8, "");

struct s_140c6c070_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_50) == 8, "");

struct s_140c6c070_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_51) == 8, "");

struct s_140c6c070_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_52) == 8, "");

struct s_140c6c070_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_53) == 8, "");

struct s_140c6c070_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_54) == 8, "");

struct s_140c6c070_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_55) == 8, "");

struct s_140c6c070_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_56) == 8, "");

struct s_140c6c070_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_57) == 8, "");

struct s_140c6c070_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_58) == 8, "");

struct s_140c6c070_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_59) == 8, "");

struct s_140c6c070_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_60) == 8, "");

struct s_140c6c070_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_61) == 8, "");

struct s_140c6c070_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_62) == 8, "");

struct s_140c6c070_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_63) == 8, "");

struct s_140c6c070_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_64) == 8, "");

struct s_140c6c070_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_65) == 8, "");

struct s_140c6c070_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_66) == 8, "");

struct s_140c6c070_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_67) == 8, "");

struct s_140c6c070_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_68) == 8, "");

struct s_140c6c070_69 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_69) == 8, "");

struct s_140c6c070_70 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_70) == 8, "");

struct s_140c6c070_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_71) == 8, "");

struct s_140c6c070_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_72) == 8, "");

struct s_140c6c070_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_73) == 8, "");

struct s_140c6c070_74 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_74) == 8, "");

struct s_140c6c070_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_75) == 8, "");

struct s_140c6c070_76 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_76) == 8, "");

struct s_140c6c070_77 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_77) == 8, "");

struct s_140c6c070_78 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_78) == 8, "");

struct s_140c6c070_79 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_79) == 8, "");

struct s_140c6c070_80 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_80) == 8, "");

struct s_140c6c070_81 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_81) == 8, "");

struct s_140c6c070_82 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6c070_82) == 8, "");

// 0x140c6c070 sub_140c6c070 (1800 bytes)
// likely: that there is no result (heuristic)
void sub_140c6c070(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_14250b710 = *(uint64_u *)sub_1403a6150(shadow_0, u"ApplyPriorityEffect", 1);
    *(uint64_u *)&g_14250b858 = *(uint64_u *)sub_1403a6150(shadow_0, u"ConditionalClearPause", 1);
    *(uint64_u *)&g_14250b760 = *(uint64_u *)sub_1403a6150(shadow_0, u"FilterButtonInput", 1);
    *(uint64_u *)&g_14250b8b0 = *(uint64_u *)sub_1403a6150(shadow_0, u"FSCommand", 1);
    *(uint64_u *)&g_14250b880 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetLP", 1);
    *(uint64_u *)&g_14250b7c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetPC", 1);
    *(uint64_u *)&g_14250b838 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCleanup", 1);
    *(uint64_u *)&g_14250b868 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnClose", 1);
    *(uint64_u *)&g_14250b800 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusGained", 1);
    *(uint64_u *)&g_14250b840 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusLost", 1);
    *(uint64_u *)&g_14250b730 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPostAdvance", 1);
    *(uint64_u *)&g_14250b860 = *(uint64_u *)sub_1403a6150(shadow_0, u"PlaySoundFromTheme", 1);
    *(uint64_u *)&g_14250b8c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"PostWidgetInit", 1);
    *(uint64_u *)&g_14250b8b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"Start", 1);
    *(uint64_u *)&g_14250b830 = *(uint64_u *)sub_1403a6150(shadow_0, u"Tick", 1);
    *(uint64_u *)&g_14250b820 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetInitialized", 1);
    *(uint64_u *)&g_14250b790 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetUnloaded", 1);
    *(uint64_u *)&g_14250b710 = *(uint64_u *)sub_1403a6150(shadow_0, u"ApplyPriorityEffect", 1);
    *(uint64_u *)&g_14250b858 = *(uint64_u *)sub_1403a6150(shadow_0, u"ConditionalClearPause", 1);
    *(uint64_u *)&g_14250b760 = *(uint64_u *)sub_1403a6150(shadow_0, u"FilterButtonInput", 1);
    *(uint64_u *)&g_14250b8b0 = *(uint64_u *)sub_1403a6150(shadow_0, u"FSCommand", 1);
    *(uint64_u *)&g_14250b880 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetLP", 1);
    *(uint64_u *)&g_14250b7c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetPC", 1);
    *(uint64_u *)&g_14250b838 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCleanup", 1);
    *(uint64_u *)&g_14250b868 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnClose", 1);
    *(uint64_u *)&g_14250b800 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusGained", 1);
    *(uint64_u *)&g_14250b840 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusLost", 1);
    *(uint64_u *)&g_14250b730 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPostAdvance", 1);
    *(uint64_u *)&g_14250b860 = *(uint64_u *)sub_1403a6150(shadow_0, u"PlaySoundFromTheme", 1);
    *(uint64_u *)&g_14250b8c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"PostWidgetInit", 1);
    *(uint64_u *)&g_14250b8b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"Start", 1);
    *(uint64_u *)&g_14250b830 = *(uint64_u *)sub_1403a6150(shadow_0, u"Tick", 1);
    *(uint64_u *)&g_14250b820 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetInitialized", 1);
    *(uint64_u *)&g_14250b790 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetUnloaded", 1);
    *(uint64_u *)&g_14250b710 = *(uint64_u *)sub_1403a6150(shadow_0, u"ApplyPriorityEffect", 1);
    *(uint64_u *)&g_14250b858 = *(uint64_u *)sub_1403a6150(shadow_0, u"ConditionalClearPause", 1);
    *(uint64_u *)&g_14250b760 = *(uint64_u *)sub_1403a6150(shadow_0, u"FilterButtonInput", 1);
    *(uint64_u *)&g_14250b8b0 = *(uint64_u *)sub_1403a6150(shadow_0, u"FSCommand", 1);
    *(uint64_u *)&g_14250b880 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetLP", 1);
    *(uint64_u *)&g_14250b7c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"GetPC", 1);
    *(uint64_u *)&g_14250b838 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnCleanup", 1);
    *(uint64_u *)&g_14250b868 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnClose", 1);
    *(uint64_u *)&g_14250b800 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusGained", 1);
    *(uint64_u *)&g_14250b840 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnFocusLost", 1);
    *(uint64_u *)&g_14250b730 = *(uint64_u *)sub_1403a6150(shadow_0, u"OnPostAdvance", 1);
    *(uint64_u *)&g_14250b860 = *(uint64_u *)sub_1403a6150(shadow_0, u"PlaySoundFromTheme", 1);
    *(uint64_u *)&g_14250b8c0 = *(uint64_u *)sub_1403a6150(shadow_0, u"PostWidgetInit", 1);
    *(uint64_u *)&g_14250b8b8 = *(uint64_u *)sub_1403a6150(shadow_0, u"Start", 1);
    *(uint64_u *)&g_14250b830 = *(uint64_u *)sub_1403a6150(shadow_0, u"Tick", 1);
    *(uint64_u *)&g_14250b820 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetInitialized", 1);
    *(uint64_u *)&g_14250b790 = *(uint64_u *)sub_1403a6150(shadow_0, u"WidgetUnloaded", 1);
    return;
}
