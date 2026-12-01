/* class_141a612a8::class_141a612a8 @ 0x140282910
 * name: class_141a612a8::class_141a612a8 (vtable); C name class_141a612a8__ctor
 * 89 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141a612a8 g_141a612a8 stored
 * constructor candidate of class_141a612a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a612a8__ctor(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a612a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x48_32 */

// 0x140282910 class_141a612a8__ctor (89 bytes)
// likely: the result (heuristic)
struct class_141a612a8 *class_141a612a8__ctor(struct class_141a612a8 *this, float a2, float a3)
{
    this->f0x10_64 = 0;
    this->f0x20_32 = 0x3f800000;
    this->f0x24_32 = 0x3f800000;
    this->f0x28_64 = 0x3f800000;
    this->vt = (void *)&g_141a612a8;
    this->f0x40_32 = 0x3d23d70a;
    this->f0x8_32 = 10;
    this->f0x48_32 = 1;
    this->f0x30_32 = as_u32(a2);
    this->f0x34_f32 = a3 * 0.5f;
    this->f0x38_32 = as_u32(a2);
    this->f0x3c_32 = 0;
    return this;
}
