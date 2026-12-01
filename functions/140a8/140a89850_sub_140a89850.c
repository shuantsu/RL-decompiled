/* sub_140a89850 @ 0x140a89850
 * 158 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a89864 sub_140560fb0
 *   0x140a8986f sub_140a89910
 *   0x140a8987b sub_140560fb0
 *   0x140a89887 sub_140560fb0
 *   0x140a89893 sub_140560fb0
 *   0x140a8989f sub_140560fb0
 *   0x140a898ab sub_140560fb0
 *   0x140a898b7 sub_140560fb0
 *   0x140a898c3 sub_140560fb0
 *   0x140a898cf sub_140560fb0
 *   0x140a898db sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a89850(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a89850 sub_140a89850 (158 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140560eb0_0 *sub_140a89850(struct s_140560eb0_0 *a1, void *a2)
{
    sub_140560fb0(a1, a2 + 48) /* likely */;
    sub_140a89910(a1, a2) /* likely */;
    sub_140560fb0(a1, a2 + 54) /* likely */;
    sub_140560fb0(a1, a2 + 60) /* likely */;
    sub_140560fb0(a1, a2 + 66) /* likely */;
    sub_140560fb0(a1, a2 + 72) /* likely */;
    sub_140560fb0(a1, a2 + 78) /* likely */;
    sub_140560fb0(a1, a2 + 84) /* likely */;
    sub_140560fb0(a1, a2 + 90) /* likely */;
    sub_140560fb0(a1, a2 + 96) /* likely */;
    sub_140560eb0(a1, a2 + 102) /* likely */;
    return a1;
}
