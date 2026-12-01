/* sub_140f25510 @ 0x140f25510
 * 812 bytes, 31 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9390
 * calls:
 *   0x140f2555d sub_14039caf0
 *   0x140f25576 sub_140397080
 *   0x140f2559e sub_1403b0f80
 *   0x140f255c2 sub_140398300
 *   0x140f255db sub_1403963c0
 *   0x140f255ee sub_140324820
 *   0x140f25602 sub_140536080
 *   0x140f2561d sub_1403963c0
 *   0x140f25646 sub_140324c10
 *   0x140f25667 memcpy (import)
 *   0x140f2568c sub_140324c10
 *   0x140f256ad memcpy (import)
 *   0x140f256d2 sub_140324c10
 *   0x140f256f3 memcpy (import)
 *   0x140f25710 sub_1402db4d0
 *   0x140f25757 sub_140324c10
 *   0x140f25774 memcpy (import)
 *   0x140f25790 sub_140f0e020
 *   0x140f257bc sub_140324820
 *   0x140f257d6 sub_140324820
 *   0x140f257f2 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140f25809 sub_140324820
 *   0x140f25816 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e8a128 u"BallSponsorTexturePath="
 *   0x141e8a160 u"ABall_TA::OverrideBallTexture() Failed to find package at %s"
 *   0x141e8a220 u"ABall_TA::OverrideBallTexture() Failed to create MIC"
 *   0x141e8a290 u"Diffuse"
 *   0x141e8a2a0 u"Normal"
 *   0x141e8a2b0 u"Mask"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f25510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f25510_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f25510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2040];
    uint64_t f0x7f8_64; /* struct s_140536080_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25510_0) == 2048, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140536080_0; /* likely: accessed elsewhere (types.h) */

struct s_140f25510_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f25510_32) == 8, "");

// 0x140f25510 sub_140f25510 (812 bytes)
// likely: the result (heuristic)
uint64_t sub_140f25510(struct s_140f25510_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8, v10, v15, v20, v21, v22, v23;
    void *v3, *v13, *v18, *v19;
    int32_t v5, v7, v9, v14, v16, v17;
    struct s_140f25510_32 *v11;
    uint32_t v12;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;

    if (a1->f0x7f8_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    }
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v1 = sub_140397080(sub_14039caf0(), u"BallSponsorTexturePath=", &local_88, 1);
    if ((uint32_t)v1 != 0) {
        v2 = sub_1403b0f80(0, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, 2);
        local_78 = v2;
        if (v2 != 0) {
            v3 = (void *)sub_140536080(a1->f0x7f8_64, 0) /* likely */;
            if (v3 != NULL) {
                local_68 = 0;
                local_60 = 8;
                local_5c = 8;
                v4 = sub_140324c10(0, 16, 8) /* likely */;
                local_68 = v4;
                v5 = local_60;
                if (v5 != 0) {
                    memcpy(v4, u"Diffuse", (int64_t)v5 << 1) /* likely */;
                }
                local_58 = 0;
                local_50 = 7;
                local_4c = 7;
                v6 = sub_140324c10(0, 14, 8) /* likely */;
                local_58 = v6;
                v7 = local_50;
                if (v7 != 0) {
                    memcpy(v6, u"Normal", (int64_t)v7 << 1) /* likely */;
                }
                local_48 = 0;
                local_40 = 5;
                local_3c = 5;
                v8 = sub_140324c10(0, 10, 8) /* likely */;
                local_48 = v8;
                v9 = local_40;
                if (v9 != 0) {
                    memcpy(v8, u"Mask", (int64_t)v9 << 1) /* likely */;
                }
                local_98 = 0;
                *(uint32_u *)local_90 = 3;
                sub_1402db4d0(&local_98, 3, 0);
                v10 = local_98;
                v11 = (struct s_140f25510_32 *)(v10 + 8);
                v12 = 3;
                do {
                    v13 = (void *)v11 - 8;
                    local_70 = (uint64_t)v13;
                    v14 = *(uint32_u *)((void *)&local_60 - v10 + (uint64_t)v11 - 8);
                    *(uint64_u *)v13 = 0;
                    v11->f0x0_32 = v14;
                    v11->f0x4_32 = v14;
                    if (v14 < 1) {
                        v15 = 0;
                    } else {
                        v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                        *(uint64_u *)v13 = v15;
                    }
                    v16 = v11->f0x0_32;
                    if (v16 != 0) {
                        memcpy(v15, *(uint64_u *)((void *)v11 + ((uint64_t)&local_68 - v10) - 8), (int64_t)v16 << 1) /* likely */;
                    }
                    v11 = (void *)v11 + 16;
                    v12 = v12 - 1;
                } while (v12 != 0);
                sub_140f0e020(a1, local_78, v3, &local_98);
                v17 = *(uint32_u *)local_90;
                v18 = (void *)local_98;
                if (v17 >= 1) {
                    v19 = v18;
                    v20 = v17;
                    do {
                        *(uint64_u *)(v19 + 8) = 0;
                        v21 = *(uint64_u *)v19;
                        if (v21 != 0) {
                            sub_140324820(v21) /* likely */;
                            *(uint64_u *)v19 = 0;
                        }
                        v19 = v19 + 16;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                }
                if (v18 != NULL) {
                    sub_140324820(v18) /* likely */;
                }
                v1 = eh_vector_destructor_iterator(&local_68, 16, 3, sub_1402d3310);
            } else {
                v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ABall_TA::OverrideBallTexture() Failed to create MIC") /* likely */;
            }
        } else {
            sub_140398300(&local_98, u"ABall_TA::OverrideBallTexture() Failed to find package at %s", *(uint32_u *)local_80 != (uint32_t)v2 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
            v1 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_90 = 0;
            v22 = local_98;
            if (v22 != 0) {
                v1 = sub_140324820(v22) /* likely */;
            }
        }
    }
    *(uint64_u *)local_80 = 0;
    v23 = local_88;
    if (v23 != 0) {
        v1 = sub_140324820(v23) /* likely */;
    }
    return v1;
}
