/* class_141f20580::vf8 @ 0x141067830
 * name: class_141f20580::vf8 (vtable); C name class_141f20580__vf8
 * 90 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067864 (indirect)
 *   0x141067875 sub_141085780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20580 (slot 8, overrides sub_14028edf0; also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1cc88 vtable_141f1cc88 [code]
 *   slot 8 of 0x141f1fbd0 vtable_141f1fbd0 [code]
 *   slot 8 of 0x141f1fc28 vtable_141f1fc28 [code]
 *   slot 8 of 0x141f1fcd0 vtable_141f1fcd0 [code]
 *   slot 8 of 0x141f1fd50 vtable_141f1fd50 [code]
 *   slot 8 of 0x141f1fe70 vtable_141f1fe70 [code]
 *   slot 8 of 0x141f200d8 vtable_141f200d8 [code]
 *   slot 8 of 0x141f20580 vtable_141f20580 [code]
 *   slot 8 of 0x141f20f10 vtable_141f20f10 [code]
 * interface:
 *   signature: i64@rax class_141f20580__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20580; /* likely: a class, its layout is in types.h; fields used here: f0x36_8 */

// 0x141067830 class_141f20580__vf8 (90 bytes)
// likely: the result (heuristic)
uint64_t class_141f20580__vf8(struct class_141f20580 *this, void *a2)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    *(ptr_u *)a2 = v1 + 1;
    v3 = (void *)(uint64_t)this->vt;
    this->f0x36_8 = this->f0x36_8 ^ ((v2 ^ this->f0x36_8) & 0x1f);
    v4 = ((struct class_141f20580_vtbl *)v3)->vf9(this, a2) /* likely */;
    if ((uint32_t)v4 == 1) {
        v4 = sub_141085780(this, a2);
    }
    return v4;
}
