/* class_141d5d7a8::class_141d5d7a8 @ 0x140b6f500
 * name: class_141d5d7a8::class_141d5d7a8 (vtable); C name class_141d5d7a8__ctor
 * 87 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6f509 class_141b8b9a0::class_141b8b9a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5d7a8 g_141d5d7a8 stored
 * constructor candidate of class_141d5d7a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5d7a8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5d7a8; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_16, f0x282_8, f0x284_32, f0x288_64, f0x290_16, f0x292_8, f0x294_32 */

// 0x140b6f500 class_141d5d7a8__ctor (87 bytes)
// likely: the result (heuristic)
struct class_141d5d7a8 *class_141d5d7a8__ctor(struct class_141d5d7a8 *this)
{
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)this);
    this->vt = (void *)&g_141d5d7a8;
    this->f0x278_64 = 0;
    this->f0x280_16 = 0;
    this->f0x282_8 = 0;
    this->f0x284_32 = 0;
    this->f0x288_64 = 0;
    this->f0x290_16 = 0;
    this->f0x292_8 = 0;
    this->f0x294_32 = 0;
    return this;
}
