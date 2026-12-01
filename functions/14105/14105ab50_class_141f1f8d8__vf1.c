/* class_141f1f8d8::vf1 @ 0x14105ab50
 * name: class_141f1f8d8::vf1 (vtable); C name class_141f1f8d8__vf1
 * 22 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ab57 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f8d8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f1f8d8 vtable_141f1f8d8 [code]
 * interface:
 *   signature: i32@rax class_141f1f8d8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f8d8; /* likely: a class, its layout is in types.h */

// 0x14105ab50 class_141f1f8d8__vf1 (22 bytes)
// likely: the result (heuristic)
int32_t class_141f1f8d8__vf1(struct class_141f1f8d8 *this)
{
    uint32_t v1;

    v1 = (int32_t)-(int32_t)((uint8_t)this->vt->vf5__purecall(this) /* likely */ != 0) + 2;
    return v1;
}
