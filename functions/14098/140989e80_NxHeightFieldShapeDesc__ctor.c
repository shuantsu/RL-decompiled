/* NxHeightFieldShapeDesc::NxHeightFieldShapeDesc @ 0x140989e80
 * name: NxHeightFieldShapeDesc::NxHeightFieldShapeDesc (vtable); C name NxHeightFieldShapeDesc__ctor
 * 158 bytes, 1 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14206eda0 vtable_NxHeightFieldShapeDesc stored
 * constructor candidate of NxHeightFieldShapeDesc [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax NxHeightFieldShapeDesc__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxHeightFieldShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (22 in all) */

// 0x140989e80 NxHeightFieldShapeDesc__ctor (158 bytes)
// likely: the result (heuristic)
struct NxHeightFieldShapeDesc *NxHeightFieldShapeDesc__ctor(struct NxHeightFieldShapeDesc *this)
{
    this->f0x8_32 = 7;
    this->vt = (void *)&vtable_NxHeightFieldShapeDesc;
    this->f0x14_64 = 0;
    this->f0x24_64 = 0;
    this->f0x34_64 = 0;
    this->f0xc_64 = 0x3f800000;
    this->f0x1c_64 = 0x3f800000;
    this->f0x2c_64 = 0x3f800000;
    this->f0x48_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x9c_64 = 0;
    this->f0x3c_64 = 0x120008;
    this->f0x58_32 = 0xbf800000;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0xbf800000;
    this->f0x90_32 = 0x3f800000;
    this->f0x94_32 = 0x3f800000;
    this->f0x98_32 = 0x3f800000;
    return this;
}
