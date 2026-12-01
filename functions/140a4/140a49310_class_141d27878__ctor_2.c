/* class_141d27878::class_141d27878 (2) @ 0x140a49310
 * name: class_141d27878::class_141d27878 (2) (vtable); C name class_141d27878__ctor_2
 * 185 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a49319 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141d27878 g_141d27878 stored
 * constructor candidate of class_141d27878 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27878__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27878; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_16, f0x15c_16, f0x162_16, f0x168_16, f0x16e_16, f0x172_64, f0x17a_64, … (21 in all) */

// 0x140a49310 class_141d27878__ctor_2 (185 bytes)
// likely: the result (heuristic)
struct class_141d27878 *class_141d27878__ctor_2(struct class_141d27878 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141d27878;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_16 = 0;
    this->f0x15c_16 = 0;
    this->f0x162_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x172_64 = 0;
    this->f0x17a_64 = 0;
    this->f0x182_16 = 0;
    this->f0x186_16 = 0;
    this->f0x18a_32 = 0;
    this->f0x18e_16 = 0;
    this->f0x192_16 = 0;
    return this;
}
