/* sub_141254d70 @ 0x141254d70
 * 136 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141254d7b __chkstk
 *   0x141254d88 sub_1402790a0
 *   0x141254d95 sub_1402790a0
 *   0x141254da2 sub_141214430
 *   0x141254db8 sub_141227670
 *   0x141254dd6 sub_141227090
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141254d70(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

// 0x141254d70 sub_141254d70 (136 bytes)
// likely: the result (heuristic)
uint32_t sub_141254d70(struct s_1402790a0_0 *a1, uint32_t a2)
{
    struct s_1402790a0_0 *v1;
    struct s_141214430_0 *v2;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)sub_1402790a0(a1);
    if (a2 > 1) {
        return 0;
    }
    v2 = (struct s_141214430_0 *)sub_1402790a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141214430(v2) != 0) {
        return 1;
    }
    if (a2 == 1) {
        sub_141227670(a1, 4096);
        return a2;
    }
    if (a2 == 0) {
        sub_141227090(a1, 4096);
    }
    return 1;
}
