/* sub_140138660 @ 0x140138660
 * 49 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140138675 sub_1400bd250
 *   0x140138683 sub_140139010
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140138660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140139010_0; /* likely: accessed elsewhere (types.h) */

// 0x140138660 sub_140138660 (49 bytes)
// likely: that there is no result (heuristic)
void sub_140138660(struct s_140139010_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_58[64];

    sub_1400bd250(local_58, a2, a3);
    sub_140139010(a1, local_58, a3);
    return;
}
