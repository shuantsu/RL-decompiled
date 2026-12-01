/* class_141c7a440::vf12 @ 0x1406e1950
 * name: class_141c7a440::vf12 (vtable); C name class_141c7a440__vf12
 * 55 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e196d (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a440 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a440__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64 */

struct class_141c7a3f0; /* likely: a class, its layout is in types.h */

// 0x1406e1950 class_141c7a440__vf12 (55 bytes)
// likely: that there is no result (heuristic)
void class_141c7a440__vf12(struct class_141c7a440 *this)
{
    struct class_141c7a3f0 *v1;

    v1 = (struct class_141c7a3f0 *)this->f0x2c0_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        this->f0x2c0_64 = 0;
    }
    sub_1403aa140(this); return;
}
