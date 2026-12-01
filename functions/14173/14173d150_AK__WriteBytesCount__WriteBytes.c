/* virtual bool AK::WriteBytesCount::WriteBytes(void const*, int, int&) @ 0x14173d150
 * name: ?WriteBytes@WriteBytesCount@AK@@UEAA_NPEBXHAEAH@Z (symbol); C name AK__WriteBytesCount__WriteBytes
 * 7 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070758 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142070758 vtable_142070758 [code]
 * interface:
 *   signature: i8@rax AK__WriteBytesCount__WriteBytes(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070758; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14173d150 AK__WriteBytesCount__WriteBytes (7 bytes)
// likely: the result (heuristic)
int8_t AK__WriteBytesCount__WriteBytes(struct class_142070758 *this, uint64_t a2, uint32_t a3)
{
    this->f0x8_32 = this->f0x8_32 + a3;
    return 1;
}
