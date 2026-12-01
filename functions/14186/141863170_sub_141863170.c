/* sub_141863170 @ 0x141863170
 * 95 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141863186 sub_1418f4c10
 *   0x141863193 (indirect)
 *   0x1418631ac sub_1418f4c10
 *   0x1418631b9 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141863170(i32 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141863170 sub_141863170 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141863170(uint32_t a1)
{
    void *v1, *v2, *v3, *v4;

    if ((a1 & 0x3c0000) == 0x200000) {
        v1 = (void *)sub_1418f4c10(a1);
        v2 = (void *)VCALL(v1, 18)(v1, a1) /* likely */;
        VCALL(v2, 6)(v2) /* likely */; return;
    }
    v3 = (void *)sub_1418f4c10(a1);
    v4 = (void *)VCALL(v3, 17)(v3, a1) /* likely */;
    VCALL(v4, 27)(v4) /* likely */; return;
}
