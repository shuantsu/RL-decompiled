/* class_141f21100::class_141f21100 @ 0x141085fc0
 * name: class_141f21100::class_141f21100 (vtable); C name class_141f21100__ctor
 * 66 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085fc9 class_141f20fe0::class_141f20fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f21100 g_141f21100 stored
 * constructor candidate of class_141f21100 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f21100__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x54_16, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, f0x7c_16, f0x7e_8 */

// 0x141085fc0 class_141f21100__ctor (66 bytes)
// likely: the result (heuristic)
struct class_141f21100 *class_141f21100__ctor(struct class_141f21100 *this, uint64_t a2)
{
    class_141f20fe0__ctor((struct class_141f20fe0 *)this, a2);
    this->vt = (void *)&g_141f21100;
    this->f0x7e_8 = this->f0x7e_8 & 0x80;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_16 = this->f0x54_16;
    return this;
}
