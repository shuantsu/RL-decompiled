/* class_142025148::class_142025148 (217) @ 0x141615800
 * name: class_142025148::class_142025148 (217) (vtable); C name class_142025148__ctor_217
 * 172 bytes, 1 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x142051bb8 g_142051bb8 stored
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_217(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_64, f0x78_32, f0x80_64, f0x88_64, f0x90_64, … (23 in all) */

// 0x141615800 class_142025148__ctor_217 (172 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_217(struct class_142025148 *this, struct class_142051eb8 *a2)
{
    uint64_t v1;

    this->f0x8_64 = a2->f0x18_64;
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->vt = (void *)&g_142051bb8;
    this->f0x58_64 = 0;
    this->f0x70_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = (uint64_t)a2;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_8 = 1;
    v1 = a2->f0x38_64;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = v1;
    this->f0x20_32 = this->f0x20_32 | 0x8000000;
    this->vt = (void *)&g_142025148;
    this->f0xc8_64 = 0;
    this->f0x70_64 = this->f0x70_64 | 0x20;
    return this;
}
