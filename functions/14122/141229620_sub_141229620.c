/* sub_141229620 @ 0x141229620
 * 163 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141229636 __chkstk
 *   0x141229656 sub_14126f2b0
 *   0x141229668 sub_1412147b0
 *   0x141229686 sub_14126fdd0
 *   0x141229692 sub_141214310
 *   0x14122969c sub_14126f020
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141229620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126fdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141229620 sub_141229620 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_141229620(struct s_141214390_0 *a1, struct s_141214390_0 *a2, struct s_14126fdd0_1 *a3)
{
    struct s_14126f020_0 *v1;
    struct s_141214310_0 *v2;

    __chkstk();
    if (a1 == NULL || a2 == NULL || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_14126f020_0 *)sub_14126f2b0();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141214310_0 *)sub_1412147b0();
    if (v2 != NULL) {
        if ((uint32_t)sub_14126fdd0(v2, a3, a1, a2, v1) == 0) {
            sub_141214310(v2);
            v2 = NULL;
        }
    }
    sub_14126f020(v1);
    return (uint64_t)v2;
}
