/* class_141ce7cd8::class_141ce7cd8 @ 0x140912fe0
 * name: class_141ce7cd8::class_141ce7cd8 (vtable); C name class_141ce7cd8__ctor
 * 117 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140912ff2 class_141c7a370::class_141c7a370
 *   0x14091300c sub_1406d1ce0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce7cd8 g_141ce7cd8 stored
 * constructor candidate of class_141ce7cd8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ce7cd8__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce7cd8; /* likely: a class, its layout is in types.h; fields used here: f0x3f8_64, f0x400_16, f0x402_8, f0x404_32, f0x408_64, f0x410_16, f0x412_8, f0x414_32 */

// 0x140912fe0 class_141ce7cd8__ctor (117 bytes)
// likely: the result (heuristic)
struct class_141ce7cd8 *class_141ce7cd8__ctor(struct class_141ce7cd8 *this, uint32_t a2, uint64_t a3)
{
    class_141c7a370__ctor((struct class_141c7a370 *)this, a2, a3);
    this->vt = (void *)&g_141ce7cd8;
    sub_1406d1ce0((void *)this + 848);
    this->f0x3f8_64 = 0;
    this->f0x400_16 = 0;
    this->f0x402_8 = 0;
    this->f0x404_32 = 0;
    this->f0x408_64 = 0;
    this->f0x410_16 = 0;
    this->f0x412_8 = 0;
    this->f0x414_32 = 0;
    return this;
}
