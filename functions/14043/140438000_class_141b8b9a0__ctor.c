/* class_141b8b9a0::class_141b8b9a0 @ 0x140438000
 * name: class_141b8b9a0::class_141b8b9a0 (vtable); C name class_141b8b9a0__ctor
 * 113 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf460, unwind sub_1419bf480, unwind sub_1419bf4a0, unwind sub_1419bf4c0, unwind sub_1419bf4e0, unwind sub_1419bf500
 * calls:
 *   0x140438062 sub_140942d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b9a0 g_141b8b9a0 stored
 * constructor candidate of class_141b8b9a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b8b9a0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b9a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x128_32, f0x230_32, f0x238_64, f0x240_64, f0x248_64, f0x250_64, f0x258_64, f0x260_64 */

// 0x140438000 class_141b8b9a0__ctor (113 bytes)
// likely: the result (heuristic)
struct class_141b8b9a0 *class_141b8b9a0__ctor(struct class_141b8b9a0 *this)
{
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141b8b9a0;
    this->f0x128_32 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    sub_140942d60((void *)this + 616);
    return this;
}
