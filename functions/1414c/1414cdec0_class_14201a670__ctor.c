/* class_14201a670::class_14201a670 @ 0x1414cdec0
 * name: class_14201a670::class_14201a670 (vtable); C name class_14201a670__ctor
 * 131 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a650 g_14201a650 stored
 *   0x14201a670 g_14201a670 stored
 * constructor candidate of class_14201a670 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a670__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a670; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x58_32, f0x60_64, f0x68_8, f0x70_32, f0x74_32, f0x78_64, f0x80_64, f0x88_64, … (17 in all) */

// 0x1414cdec0 class_14201a670__ctor (131 bytes)
// likely: the result (heuristic)
struct class_14201a670 *class_14201a670__ctor(struct class_14201a670 *this)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xffffffffffffffff;
    this->f0x48_64 = 0;
    this->f0x58_32 = 1;
    this->f0x40_64 = (uint64_t)&g_14201a650;
    this->f0x60_64 = (uint64_t)&this->f0x40_64;
    this->vt = (void *)&g_14201a670;
    this->f0x68_8 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 1000;
    this->f0x74_32 = 1000;
    return this;
}
