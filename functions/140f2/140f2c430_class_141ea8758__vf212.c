/* class_141ea8758::vf212 @ 0x140f2c430
 * name: class_141ea8758::vf212 (vtable); C name class_141ea8758__vf212
 * 34 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f41750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141ea8758 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 212 of 0x141ea8758 vtable_141ea8758 [code]
 *   slot 212 of 0x141ea8e10 vtable_141ea8e10 [code]
 *   slot 212 of 0x141ea94c8 vtable_141ea94c8 [code]
 * interface:
 *   signature: v128@xmm0 class_141ea8758__vf212(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea8758; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x298_32 */

// 0x140f2c430 class_141ea8758__vf212 (34 bytes)
// likely: the result (heuristic)
uint128_t class_141ea8758__vf212(struct class_141ea8758 *this)
{
    uint128_t xmm0; // = xmm0 at entry
    float v1;

    if ((this->f0x278_8 & 0x10) != 0) {
        v1 = this->f0x298_f32;
        if (v1 > 0.1f) {
            return sub_140f41750(this, 0);
        }
        xmm0 = (uint128_t)as_u32(v1);
    }
    return xmm0;
}
