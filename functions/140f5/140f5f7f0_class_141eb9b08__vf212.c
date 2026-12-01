/* class_141eb9b08::vf212 @ 0x140f5f7f0
 * name: class_141eb9b08::vf212 (vtable); C name class_141eb9b08__vf212
 * 34 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f6b510
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb9b08 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 212 of 0x141eb9b08 vtable_141eb9b08 [code]
 * interface:
 *   signature: v128@xmm0 class_141eb9b08__vf212(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a tail call may also read r8, r9, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5f708::vf111 at 0x140e69e1a, through class_141e5f708::vf212 (vf212_DumpTempAllocsToFile)
 */
struct class_141eb9b08; /* likely: a class, its layout is in types.h; fields used here: f0x414_32 */

// 0x140f5f7f0 class_141eb9b08__vf212 (34 bytes)
// likely: the result (heuristic)
uint128_t class_141eb9b08__vf212(struct class_141eb9b08 *this, uint128_t a2)
{
    float v1;

    v1 = this->f0x414_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    this->f0x414_f32 = v1 - as_f32((uint32_t)a2);
    return sub_140f6b510(this, a2);
}
