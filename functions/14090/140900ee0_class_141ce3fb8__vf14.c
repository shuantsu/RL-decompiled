/* class_141ce3fb8::vf14 @ 0x140900ee0
 * name: class_141ce3fb8::vf14 (vtable); C name class_141ce3fb8__vf14
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce3fb8 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: i32@rax class_141ce3fb8__vf14(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x140900ee0 class_141ce3fb8__vf14 (11 bytes)
// likely: the result (heuristic)
int32_t class_141ce3fb8__vf14(struct class_141ce3fb8 *this, int32_t a2)
{
    return *(uint32_u *)(this->f0x48_64 + ((int64_t)a2 << 2));
}
