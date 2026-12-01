/* sub_1412296d0 @ 0x1412296d0
 * 369 bytes, 16 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412296ec __chkstk
 *   0x141229730 sub_14126f2d0
 *   0x141229746 sub_1412147b0
 *   0x141229757 sub_1412147b0
 *   0x141229768 sub_1412147b0
 *   0x14122978c sub_14126fdd0
 *   0x1412297b3 sub_14122a000
 *   0x1412297d1 sub_14127f790
 *   0x1412297eb sub_14127f590
 *   0x1412297f7 sub_141214310
 *   0x141229801 sub_14126f020
 *   0x141229809 sub_141213f20
 *   0x141229811 sub_141213f20
 *   0x141229819 sub_141214310
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412296d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x1412296d0 sub_1412296d0 (369 bytes)
// likely: the result (heuristic)
uint64_t sub_1412296d0(struct s_141214390_0 *a1, struct s_141214390_0 *a2, struct s_141214c10_0 *a3, struct s_14127e520_1 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_14126f020_0 *v3;
    struct s_141213f20_0 *v4;
    struct s_141213f20_0 *v5;
    struct s_141214310_0 *v6;
    struct s_141214310_0 *v7;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if (a1 == NULL || a2 == NULL || a3 == NULL || a4 == NULL) {
        return 0;
    }
    v3 = (struct s_14126f020_0 *)sub_14126f2d0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141213f20_0 *)sub_1412147b0();
    if (v4 == NULL) {
        v5 = NULL;
        v6 = NULL;
        v7 = NULL;
    } else {
        v5 = (struct s_141213f20_0 *)sub_1412147b0();
        if (v5 == NULL) {
            v6 = NULL;
            v7 = NULL;
        } else {
            v7 = (struct s_141214310_0 *)sub_1412147b0();
            if (v7 == NULL) {
                v6 = NULL;
            } else if ((uint32_t)sub_14126fdd0(v5, a3, a1, a2, v3) == 0) {
                v6 = NULL;
                sub_141214310(v7);
                v7 = NULL;
            } else {
                v6 = (struct s_141214310_0 *)sub_14122a000(a2, a3, a2, v2, v1);
                if (v6 == NULL) {
                    sub_141214310(v7);
                    v7 = NULL;
                } else if ((uint32_t)sub_14127f790(v4, a4, v6, a2, v3) == 0) {
                    sub_141214310(v7);
                    v7 = NULL;
                } else if ((uint32_t)sub_14127f590(v7, v5, v4, a2, v3) == 0) {
                    sub_141214310(v7);
                    v7 = NULL;
                }
            }
        }
    }
    sub_14126f020(v3);
    sub_141213f20(v4);
    sub_141213f20(v5);
    sub_141214310(v6);
    return (uint64_t)v7;
}
