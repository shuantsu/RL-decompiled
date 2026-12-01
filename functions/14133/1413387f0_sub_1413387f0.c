/* sub_1413387f0 @ 0x1413387f0
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413387f5 __chkstk
 * tail calls:
 *   sub_141339540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413387f0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339540_2; /* likely: accessed elsewhere (types.h) */

// 0x1413387f0 sub_1413387f0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1413387f0(uint64_t a1, void *a2, uint32_t a3, struct s_141339540_2 *a4)
{
    __chkstk();
    sub_141339540(a2, a3, a4, ossl_dh_key_from_pkcs8); return;
}
