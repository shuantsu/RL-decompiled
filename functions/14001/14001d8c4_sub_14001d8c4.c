/* sub_14001d8c4 @ 0x14001d8c4
 * 8 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14001d8c4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14001d8c4()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001d8c4 sub_14001d8c4 (8 bytes)
// likely: that there is no result (heuristic)
void sub_14001d8c4(void)
{
    void *rbx; // = rbx at entry

    sub_f47a23ef() /* likely */;
    *(uint32_u *)rbx = ror_w(((uint64_t)__clobbered_cf << 32) | *(uint32_u *)rbx, (uint8_t)__clobbered_rcx & 0x1f, 33);
    return;
}
