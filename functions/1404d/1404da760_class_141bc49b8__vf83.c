/* class_141bc49b8::vf83 @ 0x1404da760
 * name: class_141bc49b8::vf83 (vtable); C name class_141bc49b8__vf83
 * 37 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc49b8 (slot 83, overrides class_141bb8ae0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: i64@rax class_141bc49b8__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x1404da760 class_141bc49b8__vf83 (37 bytes)
// likely: the result (heuristic)
uint64_t class_141bc49b8__vf83(struct class_141bc49b8 *this, int32_t a2)
{
    if (a2 >= (int32_t)this->f0xd0_32) {
        return 0;
    }
    return this->f0xc8_64 + 24 + (int64_t)a2 * 80;
}
