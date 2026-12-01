/* NxShapeDesc::vf1 @ 0x1406f9450
 * name: NxShapeDesc::vf1 (vtable); C name NxShapeDesc__vf1
 * 94 bytes, 1 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: NxShapeDesc (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x14206ed20 NxShapeDesc [msvc]
 *   slot 1 of 0x14207a300 vtable_14207a300 [code]
 * interface:
 *   signature: i32@rax NxShapeDesc__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32 */

// 0x1406f9450 NxShapeDesc__vf1 (94 bytes)
// likely: the result (heuristic)
int32_t NxShapeDesc__vf1(struct NxShapeDesc *this)
{
    this->f0xc_64 = 0x3f800000;
    this->f0x14_64 = 0;
    this->f0x24_64 = 0;
    this->f0x34_64 = 0;
    this->f0x48_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x1c_64 = 0x3f800000;
    this->f0x2c_64 = 0x3f800000;
    this->f0x3c_64 = 0x120008;
    this->f0x58_32 = 0xbf800000;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0xbf800000;
    return 0;
}
