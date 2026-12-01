/* class_1420a5ef0::vf8 @ 0x141970f50
 * name: class_1420a5ef0::vf8 (vtable); C name class_1420a5ef0__vf8
 * 15 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5ef0 (slot 8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 8 of 0x1420a5ef0 vtable_1420a5ef0 [code]
 * interface:
 *   signature: i64@rax class_1420a5ef0__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5ef0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x141970f50 class_1420a5ef0__vf8 (15 bytes)
// likely: the result (heuristic)
uint64_t class_1420a5ef0__vf8(struct class_1420a5ef0 *this, uint32_t a2)
{
    return this->f0x68_64 + (uint64_t)a2 * 24;
}
