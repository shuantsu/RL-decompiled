/* sub_140412610 @ 0x140412610
 * 50 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140412620 sub_140412650
 *   0x14041262f sub_1404128c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140412610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140412650_1; /* likely: accessed elsewhere (types.h) */

struct s_140412650_0; /* likely: accessed elsewhere (types.h) */

// 0x140412610 sub_140412610 (50 bytes)
// likely: the result (heuristic)
struct s_140412650_0 *sub_140412610(struct s_140412650_0 *a1, struct s_140412650_1 *a2)
{
    sub_140412650(a1, a2);
    sub_1404128c0(a1, (void *)a2 + 128);
    return a1;
}
