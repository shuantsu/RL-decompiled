/* class_141c3ff10::class_141c3ff10 @ 0x140609300
 * name: class_141c3ff10::class_141c3ff10 (vtable); C name class_141c3ff10__ctor
 * 201 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419caf10, unwind sub_1419caf30, unwind sub_1419caf50
 * calls:
 *   0x140609309 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3ff10 g_141c3ff10 stored
 * constructor candidate of class_141c3ff10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c3ff10__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3ff10; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xb0_64, f0xb8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x110_64, f0x118_64, f0x120_64, f0x130_64, f0x138_32, f0x140_64, … (28 in all) */

// 0x140609300 class_141c3ff10__ctor (201 bytes)
// likely: the result (heuristic)
struct class_141c3ff10 *class_141c3ff10__ctor(struct class_141c3ff10 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->vt = (void *)&g_141c3ff10;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    return this;
}
