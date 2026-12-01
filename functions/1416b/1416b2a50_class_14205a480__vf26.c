/* class_14205a480::vf26 @ 0x1416b2a50
 * name: class_14205a480::vf26 (vtable); C name class_14205a480__vf26
 * 58 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2a67 (indirect)
 *   0x1416b2a7c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205a480 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void class_14205a480__vf26(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2a50 class_14205a480__vf26 (58 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14205a480__vf26(struct class_14205a480 *this, uint64_t a2)
{
    void *v1;
    struct class_14205c3f8 *v2;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 17)(v1) /* likely */;
    v2 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v2 != NULL) {
        v2->vt->vf3(v2, a2) /* likely */;
    }
    return;
}
