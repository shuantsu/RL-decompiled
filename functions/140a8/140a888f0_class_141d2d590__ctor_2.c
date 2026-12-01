/* class_141d2d590::class_141d2d590 (2) @ 0x140a888f0
 * name: class_141d2d590::class_141d2d590 (2) (vtable); C name class_141d2d590__ctor_2
 * 288 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a888f9 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85ee8 g_141b85ee8 stored
 *   0x141d2d590 g_141d2d590 stored
 * constructor candidate of class_141d2d590 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d2d590__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d590; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x156_16, f0x15a_64, f0x162_64, f0x16a_16, … (36 in all) */

// 0x140a888f0 class_141d2d590__ctor_2 (288 bytes)
// likely: the result (heuristic)
struct class_141d2d590 *class_141d2d590__ctor_2(struct class_141d2d590 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141d2d590;
    this->f0x28_64 = (uint64_t)&g_141b85ee8;
    this->f0x11a_16 = 0;
    this->f0x120_16 = 0;
    this->f0x126_16 = 0;
    this->f0x12a_64 = 0;
    this->f0x132_64 = 0;
    this->f0x13a_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_32 = 0;
    this->f0x146_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15a_64 = 0;
    this->f0x162_64 = 0;
    this->f0x16a_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x172_32 = 0;
    this->f0x176_16 = 0;
    this->f0x17a_16 = 0;
    this->f0x180_16 = 0;
    this->f0x186_16 = 0;
    this->f0x18c_16 = 0;
    this->f0x192_16 = 0;
    this->f0x198_16 = 0;
    this->f0x19e_16 = 0;
    this->f0x1a4_16 = 0;
    this->f0x1aa_16 = 0;
    this->f0x1ae_32 = 0;
    this->f0x1b2_16 = 0;
    this->f0x1b6_16 = 0;
    this->f0x1bc_16 = 0;
    this->f0x1c2_16 = 0;
    this->f0x1c6_64 = 0;
    this->f0x1ce_64 = 0;
    this->f0x1d6_64 = 0;
    return this;
}
