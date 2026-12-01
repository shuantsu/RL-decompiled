/* class_142098d38::vf112 @ 0x14189fd50
 * name: class_142098d38::vf112 (vtable); C name class_142098d38__vf112
 * 32 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418615e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 112, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 112 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf112(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read r9, xmm0, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x274_32, f0x2c0_32 */

// 0x14189fd50 class_142098d38__vf112 (32 bytes)
void class_142098d38__vf112(struct class_142098d38 *this, float a2)
{
    uint32_t v1;

    this->f0x274_32 = as_u32(a2);
    v1 = this->f0x2c0_32;
    if (v1 == 0) {
        return;
    }
    sub_1418615e0(v1, 11); return;
}
