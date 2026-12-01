/* sub_1411f9840 @ 0x1411f9840
 * 74 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9847 __chkstk
 *   0x1411f9855 sub_14124c220
 *   0x1411f9867 sub_14119d490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411f9840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f9840 sub_1411f9840 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1411f9840(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (void *)sub_14124c220(a1, 1);
    if (*(uint32_u *)a2 == -1 || v1 == NULL) {
        return;
    }
    v2 = sub_14119d490(v1);
    v3 = *(uint32_u *)a2;
    if (v3 != 0 && v3 != (uint32_t)v2) {
        *(uint32_u *)a2 = 0xffffffff;
        return;
    }
    *(uint32_u *)a2 = v2;
    return;
}
