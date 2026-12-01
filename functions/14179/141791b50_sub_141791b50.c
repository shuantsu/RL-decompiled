/* sub_141791b50 @ 0x141791b50
 * 96 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791b75 (indirect)
 *   0x141791b81 (indirect)
 *   0x141791b8f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141791b50(i8 a0@rcx (likely), i8 a1@rdx (likely), i8 a2@r8 (likely), i8 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141791b50 sub_141791b50 (96 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_141791b50(uint8_t a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a5;
    v2 = (void *)VCALL(v1, 7)(v1, a1) /* likely */;
    v3 = (void *)VCALL(v2, 7)(v2, a2) /* likely */;
    v4 = (void *)VCALL(v3, 7)(v3, a3) /* likely */;
    VCALL(v4, 7)(v4, a4) /* likely */; return;
}
