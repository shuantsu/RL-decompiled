/* sub_1415585b0 @ 0x1415585b0
 * 113 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415585c2 (indirect)
 * tail calls:
 *   sub_1413c4780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x1420270d8 "attribute"
 *   0x14202a020 "element"
 *   0x14202a028 "comment"
 *   0x14202a030 "processing-instruction"
 * interface:
 *   signature: void sub_1415585b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415585b0 sub_1415585b0 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1415585b0(void *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)VCALL(a1, 26)(a1) /* likely */;
    if (v1 == 1) {
        v2 = (void *)"element";
    } else if (v1 == 2) {
        v2 = (void *)"text";
    } else if (v1 == 3) {
        v2 = (void *)"comment";
    } else if (v1 == 4) {
        v2 = (void *)"processing-instruction";
    } else if (v1 != 5) {
        v2 = NULL;
    } else {
        v2 = (void *)"attribute";
    }
    sub_1413c4780(a2, v2); return;
}
