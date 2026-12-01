/* class_141b86e68::class_141b86e68 @ 0x140411380
 * name: class_141b86e68::class_141b86e68 (vtable); C name class_141b86e68__ctor
 * 141 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041139c class_141be4af0::class_141be4af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b86e68 g_141b86e68 stored
 * constructor candidate of class_141b86e68 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b86e68__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86e68; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64 */

struct class_141b842f8; /* likely: a class, its layout is in types.h */

// 0x140411380 class_141b86e68__ctor (141 bytes)
// likely: the result (heuristic)
struct class_141b86e68 *class_141b86e68__ctor(struct class_141b86e68 *this, struct class_141b842f8 *a2)
{
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141b86e68;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    return this;
}
