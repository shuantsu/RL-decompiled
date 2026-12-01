/* class_141cd7c90::vf18 @ 0x1408c9400
 * name: class_141cd7c90::vf18 (vtable); C name class_141cd7c90__vf18
 * 93 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c9409 sub_1403b22b0
 *   0x1408c9438 sub_1408bcb80
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd7c90 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: void class_141cd7c90__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x1408c9400 class_141cd7c90__vf18 (93 bytes)
// likely: that there is no result (heuristic)
void class_141cd7c90__vf18(struct class_141cd7c90 *this)
{
    struct class_141cd7c90 *v1;

    sub_1403b22b0(this);
    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141cd7c90 *)v1->f0x40_64;
    } while (v1 != NULL);
    sub_1408bcb80(this);
    this->vt->vf58(this, 1, 0) /* likely */; return;
}
