/* class_141f1c328::vf5 @ 0x141025b60
 * name: class_141f1c328::vf5 (vtable); C name class_141f1c328__vf5
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025b7d class_141f1c0b8::vf5
 *   0x141025b96 sub_141033cd0
 *   0x141025ba3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1c328 (slot 5, overrides class_141f1c0b8::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1c328 vtable_141f1c328 [code]
 * interface:
 *   signature: i32@rax class_141f1c328__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c328; /* likely: a class, its layout is in types.h */

// 0x141025b60 class_141f1c328__vf5 (93 bytes)
// likely: the result (heuristic)
int32_t class_141f1c328__vf5(struct class_141f1c328 *this, void *a2, void *a3)
{
    uint32_t v1, v2;

    v1 = (uint32_t)class_141f1c0b8__vf5((struct class_141f1c0b8 *)this, a2, a3);
    if (v1 != 1) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_141033cd0((void *)this + 176, a2);
    }
    this->vt->vf6(this) /* likely */;
    return v2;
}
