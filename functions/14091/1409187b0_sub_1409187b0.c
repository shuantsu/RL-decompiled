/* sub_1409187b0 @ 0x1409187b0
 * 177 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409187ef sub_140379980
 *   0x1409187fa sub_140379980
 *   0x140918805 sub_14043adc0
 *   0x140918810 sub_14043adc0
 *   0x14091881b sub_14043adc0
 *   0x140918826 sub_14043adc0
 *   0x140918831 sub_14043adc0
 *   0x14091883c sub_14043adc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409187b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct class_141ce7aa8; /* likely: a class, its layout is in types.h */

struct s_140379980_0; /* likely: accessed elsewhere (types.h) */

struct s_14043adc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409187b0 sub_1409187b0 (177 bytes)
// likely: the result (heuristic)
struct s_140379980_0 *sub_1409187b0(struct s_140379980_0 *a1, struct class_141ce7aa8 *a2)
{
    sub_14043adc0(sub_14043adc0(sub_14043adc0(sub_14043adc0(sub_14043adc0(sub_14043adc0(sub_140379980(sub_140379980(a1, (void *)a2 + 8), (void *)a2 + 24), (void *)a2 + 40), (void *)a2 + 56), (void *)a2 + 72), (void *)a2 + 88), (void *)a2 + 104), (void *)a2 + 120);
    return a1;
}
