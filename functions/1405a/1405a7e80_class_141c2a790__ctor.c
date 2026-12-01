/* class_141c2a790::class_141c2a790 @ 0x1405a7e80
 * name: class_141c2a790::class_141c2a790 (vtable); C name class_141c2a790__ctor
 * 129 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7e89 class_141b90e50::class_141b90e50 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93200 g_141b93200 stored
 *   0x141c2a790 g_141c2a790 stored
 * constructor candidate of class_141c2a790 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c2a790__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2a790; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x182_16, f0x188_16, f0x18c_64, f0x194_64, f0x19c_64, f0x1a4_64, f0x1ac_64, f0x1b4_64, f0x1bc_64, f0x1c4_32, f0x1ca_16, f0x1d0_16 */

// 0x1405a7e80 class_141c2a790__ctor (129 bytes)
// likely: the result (heuristic)
struct class_141c2a790 *class_141c2a790__ctor(struct class_141c2a790 *this)
{
    class_141b90e50__ctor_2((struct class_141b90e50 *)this);
    this->vt = (void *)&g_141c2a790;
    this->f0x28_64 = (uint64_t)&g_141b93200;
    this->f0x182_16 = 0;
    this->f0x188_16 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 0;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_64 = 0;
    this->f0x1bc_64 = 0;
    this->f0x1c4_32 = 0;
    this->f0x1ca_16 = 0;
    this->f0x1d0_16 = 0;
    return this;
}
