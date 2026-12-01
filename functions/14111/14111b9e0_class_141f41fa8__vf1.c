/* class_141f41fa8::vf1 @ 0x14111b9e0
 * name: class_141f41fa8::vf1 (vtable); C name class_141f41fa8__vf1
 * 64 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111b9f0 sub_14111ba20
 *   0x14111ba02 (indirect)
 *   0x14111ba0d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41fa8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f41fa8 vtable_141f41fa8 [code]
 * interface:
 *   signature: i32@rax class_141f41fa8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41fa8; /* likely: a class, its layout is in types.h */

// 0x14111b9e0 class_141f41fa8__vf1 (64 bytes)
// likely: the result (heuristic)
int32_t class_141f41fa8__vf1(struct class_141f41fa8 *this, void *a2)
{
    sub_14111ba20(this, a2);
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        VCALL(a2, 2)(a2, this) /* likely */;
    }
    return 1;
}
