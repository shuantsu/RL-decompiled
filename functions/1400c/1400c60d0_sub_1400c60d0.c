/* sub_1400c60d0 @ 0x1400c60d0
 * 62 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c60e4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c60d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c60d0 sub_1400c60d0 (62 bytes)
void sub_1400c60d0(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a3 == 0) {
        return;
    }
    v1 = (void *)VCALL(a1, 42)(a1) /* likely */;
    VCALL(v1, 11)(v1, a2, a3 - 1) /* likely */; return;
}
