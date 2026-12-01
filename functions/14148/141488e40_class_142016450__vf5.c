/* class_142016450::vf5 @ 0x141488e40
 * name: class_142016450::vf5 (vtable); C name class_142016450__vf5
 * 56 bytes, 6 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141489000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016450 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x142016450 vtable_142016450 [code]
 * interface:
 *   signature: v128@xmm0 class_142016450__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016450; /* likely: a class, its layout is in types.h; fields used here: f0x110_32, f0x114_32, f0x118_32, f0x11c_32 */

// 0x141488e40 class_142016450__vf5 (56 bytes)
// likely: the result (heuristic)
uint128_t class_142016450__vf5(struct class_142016450 *this)
{
    float v1, v2, v3, v4;

    v1 = this->f0x110_f32;
    v2 = this->f0x118_f32;
    if (!f32_unordered(v2, v1) && !f32_lessgreater(v2, v1)) {
        v3 = this->f0x11c_f32;
        v4 = this->f0x114_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            return (uint128_t)as_u32(v3);
        }
    }
    return sub_141489000(this, v1, this->f0x114_32);
}
