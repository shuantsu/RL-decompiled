/* sub_1418cf800 @ 0x1418cf800
 * 127 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cf817 (indirect)
 *   0x1418cf82f (indirect)
 *   0x1418cf83d (indirect)
 *   0x1418cf856 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ad88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418cf800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32 */

// 0x1418cf800 sub_1418cf800 (127 bytes)
void sub_1418cf800(struct class_14209ad88 *this, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v4;

    this->f0x3c_32 = this->f0x3c_32 - 1;
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ != 9) {
        VCALL(a2, 0)(a2) /* likely */; return;
    }
    v1 = (uint32_t)VCALL(a2, 120)(a2) /* likely */;
    v2 = (void *)VCALL(a2, 118)(a2) /* likely */;
    v3 = v1;
    while (v3 != 0) {
        v4 = *(ptr_u *)v2;
        VCALL(v4, 0)(v4) /* likely */;
        v2 = v2 + 8;
        v3 = v3 - 1;
    }
    VCALL(a2, 0)(a2) /* likely */; return;
}
