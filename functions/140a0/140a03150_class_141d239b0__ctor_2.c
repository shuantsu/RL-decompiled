/* class_141d239b0::class_141d239b0 (2) @ 0x140a03150
 * name: class_141d239b0::class_141d239b0 (2) (vtable); C name class_141d239b0__ctor_2
 * 245 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0315d class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a03210 sub_140437a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d239b0 g_141d239b0 stored
 *   0x141d23a18 g_141d23a18 stored
 * constructor candidate of class_141d239b0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d239b0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d239b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x142_16, f0x146_64, f0x14e_64, f0x156_64, f0x15e_64, f0x166_64, f0x16e_64, f0x176_32, f0x17a_16, f0x17e_16, f0x182_64, f0x18a_64, f0x192_64, … (27 in all) */

// 0x140a03150 class_141d239b0__ctor_2 (245 bytes)
// likely: the result (heuristic)
struct class_141d239b0 *class_141d239b0__ctor_2(struct class_141d239b0 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x142_16 = 0;
    this->f0x146_64 = 0;
    this->f0x14e_64 = 0;
    this->f0x156_64 = 0;
    this->f0x15e_64 = 0;
    this->f0x166_64 = 0;
    this->f0x16e_64 = 0;
    this->f0x176_32 = 0;
    this->f0x17a_16 = 0;
    this->f0x17e_16 = 0;
    this->f0x182_64 = 0;
    this->f0x18a_64 = 0;
    this->f0x192_64 = 0;
    this->f0x19c_16 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a4_16 = 0;
    this->f0x1a8_16 = 0;
    this->f0x1ac_32 = 0;
    this->f0x1b0_16 = 0;
    this->vt = (void *)&g_141d239b0;
    this->f0x28_64 = (uint64_t)&g_141d23a18;
    sub_140437a00((void *)this + 440);
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x448_32 = 0;
    this->f0x44c_16 = 0;
    return this;
}
