/* sub_140c12ec0 @ 0x140c12ec0
 * 67 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12eef sub_1402e3790
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c990 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c12ec0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0xc8_32, f0xd0_16 */

// 0x140c12ec0 sub_140c12ec0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140c12ec0(struct class_141d8c990 *this, uint16_t a2, void *a3)
{
    uint32_t v1;

    v1 = this->f0xc8_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        this->f0xd0_16 = a2;
        sub_1402e3790((void *)this + 192, a3);
    }
    this->vt->vf2__purecall(this) /* likely */; return;
}
