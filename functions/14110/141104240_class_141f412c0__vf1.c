/* class_141f412c0::vf1 @ 0x141104240
 * name: class_141f412c0::vf1 (vtable); C name class_141f412c0__vf1
 * 83 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141104254 sub_1411061d0
 *   0x141104263 sub_1410db8a0
 *   0x141104275 (indirect)
 *   0x141104280 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f412c0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: i32@rax class_141f412c0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h */

// 0x141104240 class_141f412c0__vf1 (83 bytes)
// likely: the result (heuristic)
int32_t class_141f412c0__vf1(struct class_141f412c0 *this, void *a2)
{
    sub_1411061d0((void *)this + 112, a2);
    sub_1410db8a0((void *)this + 208, a2);
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        VCALL(a2, 2)(a2, this) /* likely */;
    }
    return 1;
}
