/* sub_140d2bdd0 @ 0x140d2bdd0
 * 941 bytes, 40 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2be33 (indirect)
 *   0x140d2be4a sub_140324820
 *   0x140d2be6c (indirect)
 *   0x140d2be85 (indirect)
 *   0x140d2be93 (indirect)
 *   0x140d2beb8 sub_140398300
 *   0x140d2bed0 sub_140d339a0
 *   0x140d2bee8 sub_140324820
 *   0x140d2bf06 sub_140396550
 *   0x140d2bf59 sub_1402d3fe0
 *   0x140d2bf7d (indirect)
 *   0x140d2bf87 sub_140312940
 *   0x140d2bf96 sub_140324820
 *   0x140d2bfc9 (indirect)
 *   0x140d2bfdd sub_140324820
 *   0x140d2bff3 sub_140324820
 *   0x140d2c021 sub_140396550
 *   0x140d2c06d sub_1402d3fe0
 *   0x140d2c093 (indirect)
 *   0x140d2c09d sub_140312940
 *   0x140d2c0ac sub_140324820
 *   0x140d2c0df (indirect)
 *   0x140d2c0f3 sub_140324820
 *   0x140d2c109 sub_140324820
 *   0x140d2c11e sub_140324820
 *   0x140d2c14b sub_140324820
 *   0x140d2c15d __security_check_cookie
 * structure: 19 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e10798 u"Avatar_%I64u_%i_%d"
 *   0x141e107c0 u"GetOnlineAvatar() LoadSteamImageToTexture2D failed"
 *   0x141e10830 u"GetOnlineAvatar() Get Icon from SteamFriends failed"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d2bdd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2bdd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2bdd0_1) == 66, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2bdd0 sub_140d2bdd0 (941 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140d2bdd0(void *a1, struct s_140d2bdd0_1 *a2, int32_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19;
    void *v2, *v3, *v4, *v7, *v14;
    uint32_t v6;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    local_b8 = (uint64_t)a2;
    if (*(uint32_u *)&g_14250dd18 != 0) {
        v1 = a2->f0x0_64;
        v2 = *(ptr_u *)&g_14250dd38;
        if ((uint8_t)VCALL(v2, 37)(v2, v1, 0) /* likely */ == 0) {
            v3 = *(ptr_u *)&g_14250dd38;
            v4 = *(ptr_u *)v3;
            if (a3 > 63) {
                if (a3 > 183) {
                    v5 = VTCALL(v4, 36)(v3, v1) /* likely */;
                    v6 = 184;
                } else {
                    v5 = VTCALL(v4, 35)(v3, v1) /* likely */;
                    v6 = 64;
                }
            } else {
                v5 = VTCALL(v4, 34)(v3, v1) /* likely */;
                v6 = 32;
            }
            if ((int32_t)v5 < 1) {
                if ((uint32_t)v5 == 0) {
                    if (a5 != 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"GetOnlineAvatar() Get Icon from SteamFriends failed") /* likely */;
                        *(uint128_u *)local_a8 = 0;
                        *(uint128_u *)&local_a8[16] = 0;
                        *(uint128_u *)&local_a8[32] = 0;
                        *(uint128_u *)local_78 = 0;
                        *(uint128_u *)local_68 = 0;
                        *(uint128_u *)local_58 = 0;
                        *(uint64_u *)local_a8 = a2->f0x0_64;
                        *(uint128_u *)&local_a8[8] = *(uint128_u *)((void *)a2 + 8);
                        *(uint128_u *)&local_a8[24] = *(uint128_u *)((void *)a2 + 24);
                        *(uint64_u *)&local_a8[40] = a2->f0x28_64;
                        sub_1402d3fe0(local_78, (void *)a2 + 48);
                        *(uint8_t *)local_68 = a2->f0x40_8;
                        *(uint8_t *)&local_68[1] = a2->f0x41_8;
                        *(uint64_u *)&local_68[8] = 0;
                        v7 = *(ptr_u *)&g_14250dd38;
                        sub_140312940(&local_c8, VCALL(v7, 7)(v7, v1) /* likely */);
                        v8 = *(uint64_u *)local_58;
                        if (v8 != 0) {
                            sub_140324820(v8) /* likely */;
                        }
                        *(uint64_u *)local_58 = local_c8;
                        *(uint32_u *)&local_58[8] = *(uint32_u *)local_c0;
                        *(uint32_u *)&local_58[12] = *(uint32_u *)&local_c0[4];
                        local_c8 = 0;
                        VCALL(a1, 69)(a1, 0, a4, local_a8, 0) /* likely */;
                        *(uint64_u *)&local_58[8] = 0;
                        v9 = *(uint64_u *)local_58;
                        if (v9 != 0) {
                            sub_140324820(v9) /* likely */;
                            *(uint64_u *)local_58 = 0;
                        }
                        *(uint64_u *)&local_78[8] = 0;
                        v10 = *(uint64_u *)local_78;
                        if (v10 != 0) {
                            sub_140324820(v10) /* likely */;
                            *(uint64_u *)local_78 = 0;
                        }
                        a2->f0x38_64 = 0;
                        v11 = a2->f0x30_64;
                        if (v11 != 0) {
                            sub_140324820(v11) /* likely */;
                            a2->f0x30_64 = 0;
                        }
                        return 1;
                    }
                }
                v12 = 0;
            } else {
                sub_140398300(&local_c8, u"Avatar_%I64u_%i_%d", v1, v6, (uint32_t)v5) /* likely */;
                v12 = sub_140d339a0((uint32_t)v5, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0);
                *(uint64_u *)local_c0 = 0;
                v13 = local_c8;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                if (v12 == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"GetOnlineAvatar() LoadSteamImageToTexture2D failed") /* likely */;
                    if (a5 == (uint32_t)v12) goto L_b36;
                }
                *(uint128_u *)local_a8 = 0;
                *(uint128_u *)&local_a8[16] = 0;
                *(uint128_u *)&local_a8[32] = 0;
                *(uint128_u *)local_78 = 0;
                *(uint128_u *)local_68 = 0;
                *(uint128_u *)local_58 = 0;
                *(uint64_u *)local_a8 = a2->f0x0_64;
                *(uint128_u *)&local_a8[8] = *(uint128_u *)((void *)a2 + 8);
                *(uint128_u *)&local_a8[24] = *(uint128_u *)((void *)a2 + 24);
                *(uint64_u *)&local_a8[40] = a2->f0x28_64;
                sub_1402d3fe0(local_78, (void *)a2 + 48);
                *(uint8_t *)local_68 = a2->f0x40_8;
                *(uint8_t *)&local_68[1] = a2->f0x41_8;
                *(uint64_u *)&local_68[8] = v12;
                v14 = *(ptr_u *)&g_14250dd38;
                sub_140312940(&local_c8, VCALL(v14, 7)(v14, v1) /* likely */);
                v15 = *(uint64_u *)local_58;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                *(uint64_u *)local_58 = local_c8;
                *(uint32_u *)&local_58[8] = *(uint32_u *)local_c0;
                *(uint32_u *)&local_58[12] = *(uint32_u *)&local_c0[4];
                local_c8 = 0;
                VCALL(a1, 69)(a1, 0, a4, local_a8, 0) /* likely */;
                *(uint64_u *)&local_58[8] = 0;
                v16 = *(uint64_u *)local_58;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)local_58 = 0;
                }
                *(uint64_u *)&local_78[8] = 0;
                v17 = *(uint64_u *)local_78;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                }
            }
        L_b36:
            a2->f0x38_64 = 0;
            v18 = a2->f0x30_64;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                a2->f0x30_64 = 0;
            }
            return (uint32_t)(v12 != 0);
        }
        a2->f0x38_64 = 0;
        v19 = a2->f0x30_64;
    } else {
        a2->f0x38_64 = 0;
        v19 = a2->f0x30_64;
    }
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
