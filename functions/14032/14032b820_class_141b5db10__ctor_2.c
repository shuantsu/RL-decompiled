/* class_141b5db10::class_141b5db10 (2) @ 0x14032b820
 * name: class_141b5db10::class_141b5db10 (2) (vtable); C name class_141b5db10__ctor_2
 * 203 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8c70
 * calls:
 *   0x14032b847 class_141b72ed8::class_141b72ed8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5db10 g_141b5db10 stored
 * constructor candidate of class_141b5db10 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5db10__ctor_2(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x88_64, f0x90_32, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf8_64, … (22 in all) */

// 0x14032b820 class_141b5db10__ctor_2 (203 bytes)
// likely: the result (heuristic)
struct class_141b5db10 *class_141b5db10__ctor_2(struct class_141b5db10 *this, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    class_141b72ed8__ctor((struct class_141b72ed8 *)this, 0, a4, a5, a6);
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->vt = (void *)&g_141b5db10;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_32 = a3;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 1;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    return this;
}
