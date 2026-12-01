/* class_141c2a4f8::class_141c2a4f8 @ 0x1405a7fb0
 * name: class_141c2a4f8::class_141c2a4f8 (vtable); C name class_141c2a4f8__ctor
 * 177 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7fb9 class_141b90e50::class_141b90e50 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c2a4f8 g_141c2a4f8 stored
 *   0x141c2a560 g_141c2a560 stored
 * constructor candidate of class_141c2a4f8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c2a4f8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a4f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x182_16, f0x186_64, f0x18e_64, f0x196_16, f0x19a_16, f0x19e_32, f0x1a2_16, f0x1a6_16, f0x1ac_16, f0x1b2_16, f0x1b6_64, f0x1be_64, f0x1c6_64, f0x1ce_64, f0x1d6_64, … (20 in all) */

// 0x1405a7fb0 class_141c2a4f8__ctor (177 bytes)
// likely: the result (heuristic)
struct class_141c2a4f8 *class_141c2a4f8__ctor(struct class_141c2a4f8 *this)
{
    class_141b90e50__ctor_2((struct class_141b90e50 *)this);
    this->vt = (void *)&g_141c2a4f8;
    this->f0x28_64 = (uint64_t)&g_141c2a560;
    this->f0x182_16 = 0;
    this->f0x186_64 = 0;
    this->f0x18e_64 = 0;
    this->f0x196_16 = 0;
    this->f0x19a_16 = 0;
    this->f0x19e_32 = 0;
    this->f0x1a2_16 = 0;
    this->f0x1a6_16 = 0;
    this->f0x1ac_16 = 0;
    this->f0x1b2_16 = 0;
    this->f0x1b6_64 = 0;
    this->f0x1be_64 = 0;
    this->f0x1c6_64 = 0;
    this->f0x1ce_64 = 0;
    this->f0x1d6_64 = 0;
    this->f0x1de_64 = 0;
    this->f0x1e6_64 = 0;
    this->f0x1ee_32 = 0;
    this->f0x1f4_16 = 0;
    return this;
}
