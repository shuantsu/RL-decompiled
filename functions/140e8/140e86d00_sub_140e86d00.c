/* sub_140e86d00 @ 0x140e86d00
 * 1366 bytes, 20 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e86d67 (indirect)
 *   0x140e86d92 (indirect)
 *   0x140e86d97 sub_14058e0c0
 *   0x140e86de5 sub_1402da2e0
 *   0x140e86e0d sub_1402d9620
 *   0x140e86e6e sub_1402d9620
 *   0x140e86e92 sub_1402da2e0
 *   0x140e86eb1 sub_1402d9620
 *   0x140e86f09 sub_1402d9620
 *   0x140e86f2d sub_1402da2e0
 *   0x140e86f4c sub_1402d9620
 *   0x140e86fa2 sub_1402d9620
 *   0x140e86feb sub_1402dc010
 *   0x140e86ffa sub_1402d2e70
 *   0x140e87030 sub_140300220
 *   0x140e87067 sub_1403029c0
 *   0x140e8707e sub_140300220
 *   0x140e870ff sub_140300650
 *   0x140e8717e sub_140300650
 *   0x140e87201 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e8720a sub_140eeaeb0
 *   0x140e8720f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e87224 sub_140324820
 *   0x140e87234 __security_check_cookie
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * strings:
 *   0x141ef0ec0 u"RenderColorArrayToScriptedTextureCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ef0ea8 g_141ef0ea8 stored
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140e86d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14058e0c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e86d00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86d00_1) == 48, "");

struct s_14058e0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da2e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d9620_1; /* likely: accessed elsewhere (types.h) */

struct s_140e86d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[140];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86d00_32) == 160, "");

struct s_140e86d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3346 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86d00_33) == 16, "");

struct class_141ef0ea8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

// 0x140e86d00 sub_140e86d00 (1366 bytes)
// likely: that there is no result (heuristic)
void sub_140e86d00(struct s_14058e0c0_0 *a1, struct s_140e86d00_1 *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5, v11, v12, v16;
    uint128_t v7, v8, v9, v10;
    struct s_140e86d00_32 *v13;
    uint32_t v14;
    struct class_141ef0ea8 *v15;
    uint32_t local_1e8;
    uint8_t local_1e0[16];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_188;
    uint128_t local_180;
    uint128_t local_170;
    uint128_t local_160;
    uint128_t local_150;
    uint128_t local_140;
    uint128_t local_130;
    uint128_t local_120;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_1d0 = 0;
    *(uint64_u *)local_1c8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1d0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = sub_14058e0c0(a1);
    if (v5 != 0) {
        local_58 = v5;
        if (*(uint32_u *)local_1c8 == 3) {
            v6 = (void *)local_1d0;
            local_e8 = *(uint128_u *)v6;
            local_d8 = *(uint128_u *)(v6 + 16);
            local_c8 = *(uint128_u *)(v6 + 32);
            local_1a8 = *(uint128_u *)v6;
            *(uint128_u *)local_1e0 = *(uint128_u *)sub_1402da2e0(&local_1a8, local_1c0);
            *(uint32_u *)&local_1e0[8] = 0x3f800000;
            v7 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            *(float_u *)&local_1e0[8] = (1.0f - (as_f32((uint32_t)v7) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
            local_b8 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            local_1a8 = *(uint128_u *)(local_1d0 + 16);
            *(uint128_u *)local_1e0 = *(uint128_u *)sub_1402da2e0(&local_1a8, local_1c0);
            *(uint32_u *)&local_1e0[8] = 0x3f800000;
            v8 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            *(float_u *)&local_1e0[8] = (1.0f - (as_f32((uint32_t)v8) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
            local_a8 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            local_1a8 = *(uint128_u *)(local_1d0 + 32);
            *(uint128_u *)local_1e0 = *(uint128_u *)sub_1402da2e0(&local_1a8, local_1c0);
            *(uint32_u *)&local_1e0[8] = 0x3f800000;
            v9 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            *(float_u *)&local_1e0[8] = (1.0f - (as_f32((uint32_t)v9) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f;
            local_98 = *(uint128_u *)sub_1402d9620(local_1e0, local_1c0);
            v10 = *(uint128_u *)&g_1422b1540;
            local_88 = v10;
            local_78 = v10;
            local_68 = v10;
            v11 = (uint64_t)&local_e8;
            v12 = 9;
            do {
                sub_1402dc010(v11, &local_1e8, 0);
                sub_1402d2e70(&local_1a8, &local_1e8);
                *(uint128_u *)v11 = local_1a8;
                v11 = v11 + 16;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_188 = (uint64_t)&g_141ef0ea8;
            local_180 = local_e8;
            local_170 = local_d8;
            local_160 = local_c8;
            local_150 = local_b8;
            local_140 = local_a8;
            local_130 = local_98;
            local_120 = local_88;
            local_110 = local_78;
            local_100 = local_68;
            local_f0 = local_58;
            local_1e8 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140eeaeb0(&local_180);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_1c0, &g_1424f6f60, 160);
            v13 = (struct s_140e86d00_32 *)local_1b8;
            v14 = local_1b0 - (uint32_t)(uint64_t)v13;
            if (v14 > 159) {
                if (v13 != NULL) {
                    v13->f0x0_64 = (uint64_t)&g_141ef0ea8;
                    *(uint128_u *)&v13->f0x8_32 = local_e8;
                    *(uint128_u *)((void *)v13 + 24) = local_d8;
                    *(uint128_u *)((void *)v13 + 40) = local_c8;
                    *(uint128_u *)((void *)v13 + 56) = local_b8;
                    *(uint128_u *)((void *)v13 + 72) = local_a8;
                    *(uint128_u *)((void *)v13 + 88) = local_98;
                    *(uint128_u *)((void *)v13 + 104) = local_88;
                    *(uint128_u *)((void *)v13 + 120) = local_78;
                    *(uint128_u *)((void *)v13 + 136) = local_68;
                    v13->f0x98_64 = local_58;
                }
            } else {
                if (v13 != NULL) {
                    v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v13->f0x8_32 = v14;
                }
                sub_1403029c0(local_1c0);
                v15 = *(ptr_u *)(sub_140300220(&local_1a8, &g_1424f6f60, 160) + 8);
                if (v15 != NULL) {
                    v15->vt = (void *)&g_141ef0ea8;
                    *(uint128_u *)((void *)v15 + 8) = local_e8;
                    *(uint128_u *)((void *)v15 + 24) = local_d8;
                    *(uint128_u *)((void *)v15 + 40) = local_c8;
                    *(uint128_u *)((void *)v15 + 56) = local_b8;
                    *(uint128_u *)((void *)v15 + 72) = local_a8;
                    *(uint128_u *)((void *)v15 + 88) = local_98;
                    *(uint128_u *)((void *)v15 + 104) = local_88;
                    *(uint128_u *)((void *)v15 + 120) = local_78;
                    *(uint128_u *)((void *)v15 + 136) = local_68;
                    v15->f0x98_64 = local_58;
                }
                sub_140300650(&local_1a8);
            }
            sub_140300650(local_1c0);
        }
    }
    *(uint64_u *)local_1c8 = 0;
    v16 = local_1d0;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
