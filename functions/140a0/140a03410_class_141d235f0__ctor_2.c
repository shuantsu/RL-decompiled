/* class_141d235f0::class_141d235f0 (2) @ 0x140a03410
 * name: class_141d235f0::class_141d235f0 (2) (vtable); C name class_141d235f0__ctor_2
 * 192 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0341d class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a0349b sub_140437a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d235f0 g_141d235f0 stored
 *   0x141d23658 g_141d23658 stored
 * constructor candidate of class_141d235f0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d235f0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d235f0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x172_16, f0x176_64, f0x17e_64, f0x186_64, f0x190_16, f0x410_64, f0x418_64, … (19 in all) */

// 0x140a03410 class_141d235f0__ctor_2 (192 bytes)
// likely: the result (heuristic)
struct class_141d235f0 *class_141d235f0__ctor_2(struct class_141d235f0 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x172_16 = 0;
    this->f0x176_64 = 0;
    this->f0x17e_64 = 0;
    this->f0x186_64 = 0;
    this->f0x190_16 = 0;
    this->vt = (void *)&g_141d235f0;
    this->f0x28_64 = (uint64_t)&g_141d23658;
    sub_140437a00((void *)this + 408);
    this->f0x410_64 = 0;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_32 = 0;
    this->f0x42c_16 = 0;
    return this;
}
