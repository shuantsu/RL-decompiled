/* sub_140fa9160 @ 0x140fa9160
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa9178 sub_14100f090
 *   0x140fa918a sub_140fa7140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fa9160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa7140_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fa7140_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa9160 sub_140fa9160 (63 bytes)
// likely: the result (heuristic)
uint64_t sub_140fa9160(struct s_140fa7140_0 *a1, void *a2, void *a3)
{
    uint64_t v1;

    v1 = sub_14100f090(a1);
    if ((uint8_t)v1 == 0) {
        v1 = sub_140fa7140(a1, a2, a3);
    }
    return v1;
}
