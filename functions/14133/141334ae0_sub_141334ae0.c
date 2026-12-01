/* sub_141334ae0 @ 0x141334ae0
 * 91 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334af0 __chkstk
 *   0x141334afe sub_140ce8e50
 *   0x141334b0d sub_141227660
 *   0x141334b18 i2d_ECPrivateKey
 *   0x141334b24 sub_141227660
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141334ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8e50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ce8e50_0; /* likely: accessed elsewhere (types.h) */

// 0x141334ae0 sub_141334ae0 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141334ae0(struct s_140ce8e50_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_140ce8e50(a1);
    sub_141227660(a1, (uint32_t)v1 | 1);
    i2d_ECPrivateKey(a1, a2);
    sub_141227660(a1, (uint32_t)v1);
    return;
}
