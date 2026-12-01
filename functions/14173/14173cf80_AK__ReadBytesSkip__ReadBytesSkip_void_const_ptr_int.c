/* AK::ReadBytesSkip::ReadBytesSkip(void const*, int) @ 0x14173cf80
 * name: ??0ReadBytesSkip@AK@@QEAA@PEBXH@Z (symbol); C name AK__ReadBytesSkip__ReadBytesSkip_void_const_ptr_int
 * 29 bytes, 1 blocks, 7 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142070748 g_142070748 stored
 * constructor candidate of class_142070748 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax AK__ReadBytesSkip__ReadBytesSkip_void_const_ptr_int(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070748; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

// 0x14173cf80 AK__ReadBytesSkip__ReadBytesSkip_void_const_ptr_int (29 bytes)
// likely: the result (heuristic)
struct class_142070748 *AK__ReadBytesSkip__ReadBytesSkip_void_const_ptr_int(struct class_142070748 *this, uint64_t a2, uint32_t a3)
{
    this->f0x8_32 = a3;
    this->vt = (void *)&g_142070748;
    this->f0x10_64 = a2;
    this->f0x18_32 = 0;
    return this;
}
