/* class_141cd2380::vf96 @ 0x140876020
 * name: class_141cd2380::vf96 (vtable); C name class_141cd2380__vf96
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cd2380 (slot 96, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 96 of 0x141cd2380 vtable_141cd2380 [code]
 * interface:
 *   signature: i64@rax class_141cd2380__vf96(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2380; /* likely: a class, its layout is in types.h */

// 0x140876020 class_141cd2380__vf96 (16 bytes)
// likely: the result (heuristic)
uint64_t class_141cd2380__vf96(struct class_141cd2380 *this, uint32_t a2)
{
    return a2 != 0 ? 0 : (uint64_t)this + 224;
}
