/* class_141ce3f10::vf14 @ 0x140900ed0
 * name: class_141ce3f10::vf14 (vtable); C name class_141ce3f10__vf14
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce3f10 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141ce3f10 vtable_141ce3f10 [code]
 * interface:
 *   signature: i16@rax class_141ce3f10__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3f10; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x140900ed0 class_141ce3f10__vf14 (12 bytes)
// likely: the result (heuristic)
int16_t class_141ce3f10__vf14(struct class_141ce3f10 *this, int32_t a2)
{
    return *(uint16_u *)(this->f0x48_64 + ((int64_t)a2 << 1));
}
