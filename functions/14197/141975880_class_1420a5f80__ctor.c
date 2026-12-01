/* class_1420a5f80::class_1420a5f80 @ 0x141975880
 * name: class_1420a5f80::class_1420a5f80 (vtable); C name class_1420a5f80__ctor
 * 33 bytes, 1 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a5f80 g_1420a5f80 stored
 * constructor candidate of class_1420a5f80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5f80__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64 */

// 0x141975880 class_1420a5f80__ctor (33 bytes)
// likely: the result (heuristic)
struct class_1420a5f80 *class_1420a5f80__ctor(struct class_1420a5f80 *this, uint64_t a2, uint32_t a3, uint64_t a4)
{
    this->f0x8_64 = a2;
    this->vt = (void *)&g_1420a5f80;
    this->f0x10_32 = a3;
    this->f0x14_32 = 0xffffffff;
    this->f0x18_64 = a4;
    return this;
}
