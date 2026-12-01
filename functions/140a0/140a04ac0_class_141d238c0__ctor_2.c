/* class_141d238c0::class_141d238c0 (2) @ 0x140a04ac0
 * name: class_141d238c0::class_141d238c0 (2) (vtable); C name class_141d238c0__ctor_2
 * 207 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a04acd class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140a04b13 sub_140437af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d238c0 g_141d238c0 stored
 *   0x141d23928 g_141d23928 stored
 * constructor candidate of class_141d238c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d238c0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d238c0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x140_64, f0x148_64, f0x150_16, f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, … (21 in all) */

// 0x140a04ac0 class_141d238c0__ctor_2 (207 bytes)
// likely: the result (heuristic)
struct class_141d238c0 *class_141d238c0__ctor_2(struct class_141d238c0 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_16 = 0;
    this->vt = (void *)&g_141d238c0;
    this->f0x28_64 = (uint64_t)&g_141d23928;
    sub_140437af0((void *)this + 344);
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    return this;
}
