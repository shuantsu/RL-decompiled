/* sub_14135c410 @ 0x14135c410
 * 51 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c416 sub_14135c090
 *   0x14135c42a sub_1413951a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read|write 8
 * interface:
 *   signature: void sub_14135c410()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135c410 sub_14135c410 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14135c410(void)
{
    void *v1;

    sub_14135c090();
    v1 = *(ptr_u *)&g_14251fcb0;
    if (v1 != NULL) {
        sub_1413951a0(v1);
        *(uint64_u *)&g_14251fcb0 = 0;
    }
    return;
}
