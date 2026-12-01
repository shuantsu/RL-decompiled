/* sub_14131df80 @ 0x14131df80
 * 554 bytes, 31 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131df96 __chkstk
 *   0x14131dfa7 sub_14121b150
 *   0x14131dfce sub_14121b5f0
 *   0x14131dff1 sub_14121b5f0
 *   0x14131e014 sub_14121b5f0
 *   0x14131e038 sub_14121b5f0
 *   0x14131e07a sub_14121b1b0
 *   0x14131e095 sub_14121b1b0
 *   0x14131e0b0 sub_14121b1b0
 *   0x14131e0cb sub_14121b1b0
 *   0x14131e0eb sub_14121b1b0
 *   0x14131e10f sub_14121b4f0
 *   0x14131e12f sub_14121b4f0
 *   0x14131e13b OSSL_PARAM_BLD_to_param
 *   0x14131e156 sub_141224d60
 *   0x14131e16a sub_1412249b0
 *   0x14131e184 sub_141216a00
 *   0x14131e18c sub_14121b0d0
 * structure: 24 ifs, 0 switches, 0 loops, 15 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628b4 "seed"
 *   0x141f80e7c "group"
 *   0x141f81570 "point-format"
 *   0x141f815a8 "field-type"
 *   0x141f85208 "encoding"
 *   0x141f85238 "generator"
 *   0x141f85244 "order"
 *   0x141f85250 "cofactor"
 * globals:
 *   0x141f5a274 g_141f5a274 arg
 *   0x141f83364 g_141f83364 arg
 *   0x141f8337c g_141f8337c arg
 * interface:
 *   signature: i64@rax sub_14131df80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131ca30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131df80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* struct s_141214390_0 * */
    uint64_t f0x38_64; /* struct s_141214390_0 * */
    uint64_t f0x40_64; /* struct s_141214390_0 * */
    uint64_t f0x48_64; /* struct s_141214390_0 * */
    uint64_t f0x50_64; /* struct s_141214390_0 * */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64; /* struct s_1412249b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131df80_0) == 136, "");

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

struct s_1412249b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131df80 sub_14131df80 (554 bytes)
// likely: the result (heuristic)
uint64_t sub_14131df80(struct s_14131df80_0 *a1)
{
    struct s_14121b0d0_0 *v1;
    void *v2, *v5, *v6, *v7;
    struct s_141216a00_0 *v3;
    uint32_t v4;
    struct s_141214390_0 *v8;
    struct s_141214390_0 *v9;
    uint64_t v10, v11, v12, v13;

    __chkstk();
    v1 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14121b5f0(v1, "encoding", v2, 0) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
    }
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        if ((uint32_t)sub_14121b5f0(v1, "point-format", v5, 0) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
    }
    v6 = (void *)a1->f0x8_64;
    if (v6 == NULL) {
        v7 = (void *)a1->f0x28_64;
        if (v7 == NULL) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if ((uint32_t)sub_14121b5f0(v1, "field-type", v7, 0) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        v8 = (struct s_141214390_0 *)a1->f0x30_64;
        if (v8 == NULL) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if (a1->f0x38_64 == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if (a1->f0x40_64 == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if (a1->f0x48_64 == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if ((uint32_t)sub_14121b1b0(v1, &g_141f5a274, v8) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if ((uint32_t)sub_14121b1b0(v1, &g_141f83364, a1->f0x38_64) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if ((uint32_t)sub_14121b1b0(v1, &g_141f8337c, a1->f0x40_64) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        if ((uint32_t)sub_14121b1b0(v1, "order", a1->f0x48_64) == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        v9 = (struct s_141214390_0 *)a1->f0x50_64;
        if (v9 != NULL) {
            if ((uint32_t)sub_14121b1b0(v1, "cofactor", v9) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b28;
            }
        }
        v10 = a1->f0x60_64;
        if (v10 != 0) {
            if ((uint32_t)sub_14121b4f0(v1, "seed", v10, a1->f0x70_64) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b28;
            }
        }
        v11 = a1->f0x58_64;
        if (v11 == 0) {
            v3 = NULL;
            v4 = 0;
            goto L_b28;
        }
        v12 = sub_14121b4f0(v1, "generator", v11, a1->f0x68_64);
    } else {
        v12 = sub_14121b5f0(v1, "group", v6, 0);
    }
    if ((uint32_t)v12 == 0) {
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v1);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v13 = sub_141224d60(v3, a1->f0x0_64, 0);
            if (v13 == 0) {
                v4 = 0;
            } else {
                sub_1412249b0(a1->f0x80_64);
                a1->f0x80_64 = v13;
                v4 = 1;
            }
        }
    }
L_b28:
    sub_141216a00(v3);
    sub_14121b0d0(v1);
    return v4;
}
