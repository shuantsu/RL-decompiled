/* sub_141229aa0 @ 0x141229aa0
 * 285 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229ab8 __chkstk
 *   0x141229b0a sub_14126f2b0
 *   0x141229b17 sub_1412147b0
 *   0x141229b35 sub_14126fdd0
 *   0x141229b4f sub_14127f790
 *   0x141229b58 sub_1412147b0
 *   0x141229b76 sub_14126fdd0
 *   0x141229b82 sub_141214310
 *   0x141229b8c sub_14126f020
 *   0x141229b94 sub_141213f20
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141229aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141229aa0 sub_141229aa0 (285 bytes)
// likely: the result (heuristic)
void *sub_141229aa0(struct s_14127e520_1 *a1, struct s_14126fdd0_1 *a2, struct s_141214390_0 *a3, struct s_141214390_0 *a4, uint64_t a5)
{
    struct s_141214390_0 *v1;
    struct s_141214310_0 *v2;
    struct s_14126f020_0 *v3;
    struct s_141213f20_0 *v4;

    v1 = (struct s_141214390_0 *)a5;
    __chkstk();
    if (a3 == NULL || a1 == NULL || a2 == NULL || a4 == NULL || v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_14126f020_0 *)sub_14126f2b0();
        if (v3 == NULL) {
            v4 = NULL;
            v2 = NULL;
        } else {
            v4 = (struct s_141213f20_0 *)sub_1412147b0();
            if (v4 == NULL) {
                v2 = NULL;
            } else if ((uint32_t)sub_14126fdd0(v4, a2, a3, v1, v3) == 0) {
                v2 = NULL;
            } else if ((uint32_t)sub_14127f790(v4, a1, v4, v1, v3) == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_141214310_0 *)sub_1412147b0();
                if (v2 != NULL) {
                    if ((uint32_t)sub_14126fdd0(v2, v4, a4, v1, v3) == 0) {
                        sub_141214310(v2);
                        v2 = NULL;
                    }
                }
            }
        }
        sub_14126f020(v3);
        sub_141213f20(v4);
    }
    return (void *)v2;
}
