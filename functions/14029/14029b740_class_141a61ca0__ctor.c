/* class_141a61ca0::class_141a61ca0 @ 0x14029b740
 * name: class_141a61ca0::class_141a61ca0 (vtable); C name class_141a61ca0__ctor
 * 88 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029b749 class_141a60c50::class_141a60c50 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61ca0 g_141a61ca0 stored
 * constructor candidate of class_141a61ca0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a61ca0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61ca0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x54_32, f0x58_64, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_8 */

// 0x14029b740 class_141a61ca0__ctor (88 bytes)
// likely: the result (heuristic)
struct class_141a61ca0 *class_141a61ca0__ctor(struct class_141a61ca0 *this)
{
    class_141a60c50__ctor_2((struct class_141a60c50 *)this);
    this->vt = (void *)&g_141a61ca0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0x3f800000;
    this->f0x58_64 = 0x3f800000;
    this->f0x60_32 = 0xbf800000;
    this->f0x64_32 = 0xbf800000;
    this->f0x68_32 = 0xbf800000;
    this->f0x6c_32 = 0;
    this->f0x70_8 = 0;
    return this;
}
