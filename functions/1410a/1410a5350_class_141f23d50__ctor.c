/* class_141f23d50::class_141f23d50 @ 0x1410a5350
 * name: class_141f23d50::class_141f23d50 (vtable); C name class_141f23d50__ctor
 * 122 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a5359 class_141f23c00::class_141f23c00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23d50 g_141f23d50 stored
 *   0x141f23de8 g_141f23de8 stored
 * constructor candidate of class_141f23d50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f23d50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xa8_32, f0xb0_32, f0xc8_32, f0xcc_64, f0xd8_64, f0xe0_64, f0xe8_8, f0xea_16, f0xec_8 */

// 0x1410a5350 class_141f23d50__ctor (122 bytes)
// likely: the result (heuristic)
struct class_141f23d50 *class_141f23d50__ctor(struct class_141f23d50 *this)
{
    class_141f23c00__ctor((struct class_141f23c00 *)this);
    this->f0xa8_32 = 0xffffffff;
    this->vt = (void *)&g_141f23d50;
    this->class_141ca4a50_base.vt = (void *)&g_141f23de8;
    this->f0xb0_32 = 0;
    this->f0xc8_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_8 = 0;
    this->f0xea_16 = 0;
    this->f0xec_8 = 0;
    this->f0xcc_64 = 1;
    this->f0x78_32 = 1;
    return this;
}
