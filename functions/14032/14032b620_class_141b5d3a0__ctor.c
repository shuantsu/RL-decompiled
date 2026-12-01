/* class_141b5d3a0::class_141b5d3a0 @ 0x14032b620
 * name: class_141b5d3a0::class_141b5d3a0 (vtable); C name class_141b5d3a0__ctor
 * 165 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8bb0, unwind sub_1419b8bd0, unwind sub_1419b8bf0, unwind sub_1419b8c10, unwind sub_1419b8c30
 * calls:
 *   0x14032b632 class_141b72ed8::class_141b72ed8 (2)
 *   0x14032b6a8 sub_1403a79a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d3a0 g_141b5d3a0 stored
 * constructor candidate of class_141b5d3a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5d3a0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d3a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_32, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_64, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x108_64, f0x110_32, f0x118_64, f0x120_64, f0x138_64, … (17 in all) */

// 0x14032b620 class_141b5d3a0__ctor (165 bytes)
// likely: the result (heuristic)
struct class_141b5d3a0 *class_141b5d3a0__ctor(struct class_141b5d3a0 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b5d3a0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x138_64 = 0;
    if (!((this->f0x10_32 >> 9) & 1)) {
        sub_1403a79a0(this);
        this->f0x60_32 = 0;
    }
    this->f0x140_64 = 0;
    return this;
}
