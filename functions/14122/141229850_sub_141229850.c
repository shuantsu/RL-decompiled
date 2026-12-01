/* sub_141229850 @ 0x141229850
 * 577 bytes, 22 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122986e __chkstk
 *   0x1412298d1 sub_14126f2d0
 *   0x1412298e7 sub_1412147b0
 *   0x1412298f8 sub_1412147b0
 *   0x141229909 sub_1412147b0
 *   0x14122991a sub_1412147b0
 *   0x14122993a sub_141214c70
 *   0x141229945 sub_141214b40
 *   0x141229960 sub_14126fdd0
 *   0x141229990 sub_14122a000
 *   0x1412299b2 sub_14127f790
 *   0x1412299ce sub_14127f8c0
 *   0x1412299e8 sub_14127e4e0
 *   0x1412299ff sub_14126f510
 *   0x141229a08 sub_1412147b0
 *   0x141229a26 sub_14126fdd0
 *   0x141229a32 sub_141214310
 *   0x141229a3c sub_14126f020
 *   0x141229a44 sub_141214310
 *   0x141229a4c sub_141213f20
 *   0x141229a54 sub_141213f20
 *   0x141229a5c sub_141213f20
 *   0x141229a64 sub_141214310
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141229850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214c70_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f510_1; /* likely: accessed elsewhere (types.h) */

// 0x141229850 sub_141229850 (577 bytes)
// likely: the result (heuristic)
void *sub_141229850(struct s_141214390_0 *a1, struct s_14126f5b0_1 *a2, struct s_141214c10_0 *a3, struct s_141214c70_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2;
    struct s_14126f510_1 *v3;
    struct s_14127e520_1 *v4;
    struct s_14126efa0_0 *v5;
    struct s_141213f20_0 *v6;
    struct s_141213f20_0 *v7;
    struct s_141214310_0 *v8;
    struct s_141213f20_0 *v9;
    struct s_141214310_0 *v10;
    struct s_141214310_0 *v11;

    v1 = a8;
    v2 = a7;
    v3 = (struct s_14126f510_1 *)a5;
    v4 = (struct s_14127e520_1 *)a6;
    __chkstk();
    if (v4 == NULL || a2 == NULL || a1 == NULL || a3 == NULL || a4 == NULL || v3 == NULL) {
        return NULL;
    }
    v5 = (struct s_14126efa0_0 *)sub_14126f2d0(v2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_141213f20_0 *)sub_1412147b0();
    if (v6 == NULL) {
        v7 = NULL;
        v8 = NULL;
        v9 = NULL;
        v10 = NULL;
        v11 = NULL;
    } else {
        v9 = (struct s_141213f20_0 *)sub_1412147b0();
        if (v9 == NULL) {
            v7 = NULL;
            v8 = NULL;
            v10 = NULL;
            v11 = NULL;
        } else {
            v7 = (struct s_141213f20_0 *)sub_1412147b0();
            if (v7 == NULL) {
                v8 = NULL;
                v10 = NULL;
                v11 = NULL;
            } else {
                v8 = (struct s_141214310_0 *)sub_1412147b0();
                if (v8 == NULL) {
                    v10 = NULL;
                    v11 = NULL;
                } else {
                    sub_141214c70(v8, a4, 4);
                    sub_141214b40(v6, 4);
                    if ((uint32_t)sub_14126fdd0(v6, a3, v8, a1, v5) == 0) {
                        v10 = NULL;
                        v11 = NULL;
                    } else {
                        v10 = (struct s_141214310_0 *)sub_14122a000(a1, a3, a1, v2, v1);
                        if (v10 == NULL) {
                            v11 = NULL;
                        } else if ((uint32_t)sub_14127f790(v9, v6, v10, a1, v5) == 0) {
                            v11 = NULL;
                        } else if ((uint32_t)sub_14127f8c0(v6, a2, v9, a1, v5) == 0) {
                            v11 = NULL;
                        } else if ((uint32_t)sub_14127e4e0(v7, v4, v8, v5) == 0) {
                            v11 = NULL;
                        } else if ((uint32_t)sub_14126f510(v9, v3, v7) == 0) {
                            v11 = NULL;
                        } else {
                            v11 = (struct s_141214310_0 *)sub_1412147b0();
                            if (v11 != NULL) {
                                if ((uint32_t)sub_14126fdd0(v11, v6, v9, a1, v5) == 0) {
                                    sub_141214310(v11);
                                    v11 = NULL;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14126f020(v5);
    sub_141214310(v8);
    sub_141213f20(v6);
    sub_141213f20(v9);
    sub_141213f20(v7);
    sub_141214310(v10);
    return (void *)v11;
}
