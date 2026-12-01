/* ExtensionQuickLoad::ExtensionQuickLoad @ 0x141728160
 * name: ExtensionQuickLoad::ExtensionQuickLoad (vtable); C name ExtensionQuickLoad__ctor
 * 116 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206e848 vtable_ExtensionQuickLoad stored
 *   0x14206e890 vtable_ExtensionQuickLoad_14206e890 stored
 * constructor candidate of ExtensionQuickLoad [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax ExtensionQuickLoad__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionQuickLoad; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_16, f0x2c_64, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (19 in all) */

// 0x141728160 ExtensionQuickLoad__ctor (116 bytes)
// likely: the result (heuristic)
struct ExtensionQuickLoad *ExtensionQuickLoad__ctor(struct ExtensionQuickLoad *this)
{
    this->f0x20_32 = 4;
    this->vt = (void *)&vtable_ExtensionQuickLoad;
    this->NxUserAllocator_base.vt = (void *)&vtable_ExtensionQuickLoad_14206e890;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x28_16 = 0;
    this->f0x2c_64 = 0;
    this->f0x34_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_8 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x24_32 = 4;
    return this;
}
