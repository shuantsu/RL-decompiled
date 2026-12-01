/* sub_140e40e30 @ 0x140e40e30
 * 621 bytes, 11 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e40e93 sub_141389a70
 *   0x140e40eb5 sub_140e623f0
 *   0x140e40ebd sub_1403ada40
 *   0x140e40ee9 sub_1403b9410
 *   0x140e40f0d (indirect)
 *   0x140e40f51 (indirect)
 *   0x140e40f65 sub_140e0a9d0
 *   0x140e40f7b sub_140e0a6b0
 *   0x140e40f91 sub_140e09d50
 *   0x140e40fa7 sub_140e0b010
 *   0x140e40fbd sub_140e0a200
 *   0x140e40fd3 sub_140e0a520
 *   0x140e40fe9 sub_140e0ae80
 *   0x140e40fff sub_140e0a390
 *   0x140e41015 sub_140e0acf0
 *   0x140e4102b sub_140e09bc0
 *   0x140e41041 sub_140e0ab60
 *   0x140e4105c (indirect)
 *   0x140e4107c (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54fe0 "projectx.proxy.UIShellHooks"
 *   0x141e55000 "flash.utils.getDefinitionByName"
 *   0x141e55020 "SHELL_RegisterSingleton"
 *   0x141e55038 "projectx.proxy.UIShellHooks"
 *   0x141e55058 "SHELL_RegisterClass"
 *   0x141e55070 "projectx.proxy.UIShellHooks"
 *   0x141e55090 "SHELL_CallUnrealFunction"
 *   0x141e550b0 "projectx.proxy.UIShellHooks"
 *   0x141e550d0 "SHELL_SetSoundPackLoaded"
 *   0x141e550f0 "projectx.proxy.UIShellHooks"
 *   0x141e55110 "SHELL_GetFullScreen"
 *   0x141e55158 "projectx.proxy.UIShellHooks"
 *   0x141e55178 "SHELL_GetInputType"
 *   0x141e55190 "projectx.proxy.UIShellHooks"
 *   0x141e551b0 "SHELL_SetInputType"
 *   0x141e551c8 "projectx.proxy.UIShellHooks"
 *   (8 more)
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140e40e30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e09bc0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140e40e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e40e30_32 * */
    uint8_t _pad_0x68[632];
    uint64_t f0x2e0_64; /* struct s_140e40e30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40e30_0) == 744, "");

struct s_140e40e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141389a70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40e30_32) == 72, "");

struct s_141389a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e40e30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint64_t f0x70_64; /* pointer */
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e40e30_33) == 144, "");

// 0x140e40e30 sub_140e40e30 (621 bytes)
// likely: that there is no result (heuristic)
void sub_140e40e30(struct s_140e40e30_0 *a1)
{
    struct s_140e40e30_32 *v1;
    uint32_t v2;
    struct s_1403b9410_0 *v3;
    struct s_1403b9410_1 *v4;
    struct s_140e40e30_33 *v5;
    void *v6, *v7, *v9, *v10, *v11;
    uint64_t v8;
    uint32_t local_98;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[4];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_30[4];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = 0;
    *(uint32_u *)local_30 = 6;
    local_28 = (uint64_t)"projectx.proxy.UIShellHooks";
    local_68 = 0;
    *(uint32_u *)local_60 = 0;
    v1 = (struct s_140e40e30_32 *)a1->f0x60_64;
    local_98 = 1;
    sub_141389a70(v1->f0x40_64, "flash.utils.getDefinitionByName", local_78, local_48) /* likely */;
    v2 = *(uint32_u *)local_60 & 0x8f;
    if (v2 == 8 || v2 - 9 <= 1) {
        shadow_0 = 0;
        v3 = (struct s_1403b9410_0 *)sub_140e623f0();
        v4 = (struct s_1403b9410_1 *)sub_1403ada40();
        v5 = (struct s_140e40e30_33 *)sub_1403b9410(v3, v4, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        a1->f0x2e0_64 = (uint64_t)v5;
        v6 = (void *)v5 + 96;
        if ((v5->f0x78_8 & 0x40) != 0) {
            v7 = (void *)v5->f0x70_64;
            VCALL(v7, 2)(v7, v6, v5->f0x80_64) /* likely */;
        }
        *(uint128_u *)v6 = 0;
        *(uint128_u *)&v5->f0x70_64 = 0;
        *(uint128_u *)&v5->f0x80_64 = 0;
        v5->f0x70_64 = 0;
        v5->f0x78_32 = *(uint32_u *)local_60;
        v5->f0x80_64 = local_58;
        v8 = local_58;
        v5->f0x88_64 = local_50;
        if ((*(uint8_t *)local_60 & 0x40) != 0) {
            v9 = (void *)local_68;
            v5->f0x70_64 = (uint64_t)v9;
            VCALL(v9, 1)(v9, v6, v8) /* likely */;
        }
    }
    sub_140e0a9d0(a1, "projectx.proxy.UIShellHooks", "SHELL_RegisterSingleton") /* likely */;
    sub_140e0a6b0(a1, "projectx.proxy.UIShellHooks", "SHELL_RegisterClass") /* likely */;
    sub_140e09d50(a1, "projectx.proxy.UIShellHooks", "SHELL_CallUnrealFunction") /* likely */;
    sub_140e0b010(a1, "projectx.proxy.UIShellHooks", "SHELL_SetSoundPackLoaded") /* likely */;
    sub_140e0a200(a1, "projectx.proxy.UIShellHooks", "SHELL_GetFullScreen") /* likely */;
    sub_140e0a520(a1, "projectx.proxy.UIShellHooks", "SHELL_GetInputType") /* likely */;
    sub_140e0ae80(a1, "projectx.proxy.UIShellHooks", "SHELL_SetInputType") /* likely */;
    sub_140e0a390(a1, "projectx.proxy.UIShellHooks", "SHELL_GetFullScreenUI") /* likely */;
    sub_140e0acf0(a1, "projectx.proxy.UIShellHooks", "SHELL_SetFullScreenUI") /* likely */;
    sub_140e09bc0(a1, "projectx.proxy.UIShellHooks", "SHELL_AddContentReference") /* likely */;
    sub_140e0ab60(a1, "projectx.proxy.UIShellHooks", "SHELL_RemoveContentReference") /* likely */;
    if ((*(uint8_t *)local_60 & 0x40) != 0) {
        v10 = (void *)local_68;
        VCALL(v10, 2)(v10, local_78, local_58) /* likely */;
        local_68 = 0;
    }
    *(uint32_u *)local_60 = 0;
    if ((*(uint8_t *)local_30 & 0x40) != 0) {
        v11 = (void *)local_38;
        VCALL(v11, 2)(v11, local_48, local_28) /* likely */;
    }
    return;
}
