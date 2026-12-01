/* sub_1404c9770 @ 0x1404c9770
 * 548 bytes, 35 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c9795 sub_1404ead90
 *   0x1404c97fd sub_1402ed320
 *   0x1404c982d sub_1404fe800
 *   0x1404c983a sub_1403a2190
 *   0x1404c9853 (indirect)
 *   0x1404c9864 sub_1403ab8b0
 *   0x1404c9883 sub_1405057c0
 *   0x1404c9896 sub_1404faa30
 *   0x1404c98ab sub_140555620
 *   0x1404c98be sub_1403ad960
 *   0x1404c98ee sub_140396550
 *   0x1404c9907 sub_140324820
 *   0x1404c994b sub_140396550
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1240 u"bKeepAllMaterialQualityLevelsLoaded"
 *   0x141bb1288 u"Engine.Engine"
 *   0x141bb12b0 u"Failed to compile Material %s for platform %s, Default Mater..."
 *   0x141bb1360 u"\t%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f681c g_1424f681c read 4
 *   0x1424f6820 g_1424f6820 read 4
 * interface:
 *   signature: void sub_1404c9770(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c9770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9770_0) == 161, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c9770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[116];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9770_32) == 176, "");

struct s_1404c9770_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9770_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c9770 sub_1404c9770 (548 bytes)
// likely: that there is no result (heuristic)
void sub_1404c9770(struct s_1404c9770_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7, v9, v10, v12, v14, v15;
    struct s_1404c9770_32 *v6, *v11;
    struct s_1404c9770_33 *v8;
    int32_t v13, v16, v17;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1404ead90(a1);
    if (*(uint32_u *)&g_1424f681c != 0) {
        v1 = *(uint32_u *)&g_1423b0ce0;
        if (v1 != 0 && ((uint8_t)v1 & 0x41) == 0 && *(uint32_u *)&g_1424f6820 == 0) {
            return;
        }
    }
    shadow_3 = 1;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.Engine", u"bKeepAllMaterialQualityLevelsLoaded", &shadow_3, &g_1423b9700);
        if (shadow_3 == 0) {
            v2 = 0;
            goto L_b8;
        }
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
L_b8:
    shadow_3 = v2;
    v3 = 0;
    v4 = (void *)a1 + 2032;
    for (;;) {
        if (v2 == 0) {
            if (v3 != (uint32_t)sub_1404fe800(a1)) goto L_b32;
        }
        if ((uint32_t)sub_1403a2190() == 0) {
            if (*(uint64_u *)v4 == 0) {
                *(uint64_u *)v4 = VCALL(a1, 103)(a1) /* likely */;
            }
            if (a3 != 0) {
                v5 = sub_1404faa30(*(uint64_u *)v4, a2, v3, a3);
            } else if ((int32_t)sub_1403ab8b0(a1) < 661) {
                v5 = sub_1404faa30(*(uint64_u *)v4, a2, v3, a3);
            } else {
                v6 = *(ptr_u *)v4;
                if (v6->f0xa8_64 != 0) {
                    v5 = sub_1404faa30(*(uint64_u *)v4, a2, v3, a3);
                } else {
                    v5 = sub_1405057c0(v6, a2, v3);
                }
            }
            if ((uint32_t)v5 == 0) {
                v7 = sub_140555620(a2, 0, 0);
                v8 = (struct s_1404c9770_33 *)sub_1403ad960(a1, &local_38, 0);
                if (v8->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = v8->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Failed to compile Material %s for platform %s, Default Material will be used in game.", v9, v7) /* likely */;
                local_30 = 0;
                v10 = local_38;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    local_38 = 0;
                }
                v11 = *(ptr_u *)v4;
                if ((int32_t)v11->f0x30_32 >= 1) {
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = v12 + v11->f0x28_64;
                        if (*(uint32_u *)(v14 + 8) == 0) {
                            v15 = (uint64_t)&g_141a682c0;
                        } else {
                            v15 = *(uint64_u *)v14;
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"\t%s", v15) /* likely */;
                        v16 = v13 + 1;
                        v12 = v12 + 16;
                        v13 = v16;
                    } while (v13 < (int32_t)v11->f0x30_32);
                }
            }
        }
    L_b32:
        v17 = v3 + 1;
        if (v17 > 1) {
            return;
        }
        v2 = shadow_3;
        v3 = v17;
        v4 = v4 + 8;
    }
}
