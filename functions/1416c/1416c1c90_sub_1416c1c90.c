/* sub_1416c1c90 @ 0x1416c1c90
 * 61 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1ca5 (indirect)
 *   0x1416c1cb4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205cdb0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1416c1c90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205cdb0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64 */

// 0x1416c1c90 sub_1416c1c90 (61 bytes)
// likely: that there is no result (heuristic)
void sub_1416c1c90(struct class_14205cdb0 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    v2 = (void *)this->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 4)(v2) /* likely */;
    v3 = (void *)this->f0x40_64;
    VCALL(v3, 2)(v3) /* likely */; return;
}
