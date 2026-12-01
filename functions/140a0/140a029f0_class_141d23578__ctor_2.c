/* class_141d23578::class_141d23578 (2) @ 0x140a029f0
 * name: class_141d23578::class_141d23578 (2) (vtable); C name class_141d23578__ctor_2
 * 156 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a029fd class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a02a57 sub_140437a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d23578 g_141d23578 stored
 *   0x141d235e0 g_141d235e0 stored
 * constructor candidate of class_141d23578 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d23578__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23578; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x140_64, f0x148_64, f0x150_64, f0x158_32, f0x15c_16, f0x160_16, f0x3e0_64, f0x3e8_64, f0x3f0_64, f0x3f8_32, f0x3fc_16 */

// 0x140a029f0 class_141d23578__ctor_2 (156 bytes)
// likely: the result (heuristic)
struct class_141d23578 *class_141d23578__ctor_2(struct class_141d23578 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x15c_16 = 0;
    this->f0x160_16 = 0;
    this->vt = (void *)&g_141d23578;
    this->f0x28_64 = (uint64_t)&g_141d235e0;
    sub_140437a00((void *)this + 360);
    this->f0x3e0_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_32 = 0;
    this->f0x3fc_16 = 0;
    return this;
}
