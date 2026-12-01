/* sub_140491a90 @ 0x140491a90
 * 287 bytes, 1 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140491aa0 sub_140560eb0
 *   0x140491aac sub_140560eb0
 *   0x140491ab8 sub_140560eb0
 *   0x140491ac4 sub_140560eb0
 *   0x140491ad0 sub_140560eb0
 *   0x140491adc sub_140560eb0
 *   0x140491ae8 sub_140560eb0
 *   0x140491af4 sub_140560fb0
 *   0x140491b00 sub_140560fb0
 *   0x140491b0c sub_140560fb0
 *   0x140491b18 sub_140560fb0
 *   0x140491b24 sub_140560fb0
 *   0x140491b30 sub_140560eb0
 *   0x140491b3c sub_140560eb0
 *   0x140491b48 sub_140560eb0
 *   0x140491b54 sub_140560fb0
 *   0x140491b60 sub_140560fb0
 *   0x140491b6c sub_140560fb0
 *   0x140491b78 sub_140560eb0
 *   0x140491b84 sub_140560eb0
 *   0x140491b90 sub_140560eb0
 *   0x140491b9c sub_140560eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140491a90(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140560eb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140491a90 sub_140491a90 (287 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140560eb0_0 *sub_140491a90(struct s_140560eb0_0 *a1, void *a2)
{
    sub_140560eb0(a1, a2) /* likely */;
    sub_140560eb0(a1, a2 + 6) /* likely */;
    sub_140560eb0(a1, a2 + 12) /* likely */;
    sub_140560eb0(a1, a2 + 18) /* likely */;
    sub_140560eb0(a1, a2 + 24) /* likely */;
    sub_140560eb0(a1, a2 + 30) /* likely */;
    sub_140560eb0(a1, a2 + 36) /* likely */;
    sub_140560fb0(a1, a2 + 42) /* likely */;
    sub_140560fb0(a1, a2 + 48) /* likely */;
    sub_140560fb0(a1, a2 + 54) /* likely */;
    sub_140560fb0(a1, a2 + 60) /* likely */;
    sub_140560fb0(a1, a2 + 66) /* likely */;
    sub_140560eb0(a1, a2 + 72) /* likely */;
    sub_140560eb0(a1, a2 + 78) /* likely */;
    sub_140560eb0(a1, a2 + 84) /* likely */;
    sub_140560fb0(a1, a2 + 90) /* likely */;
    sub_140560fb0(a1, a2 + 96) /* likely */;
    sub_140560fb0(a1, a2 + 102) /* likely */;
    sub_140560eb0(a1, a2 + 108) /* likely */;
    sub_140560eb0(a1, a2 + 114) /* likely */;
    sub_140560eb0(a1, a2 + 120) /* likely */;
    sub_140560eb0(a1, a2 + 126) /* likely */;
    return a1;
}
