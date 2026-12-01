/* class_141d27730::class_141d27730 (2) @ 0x140a48ee0
 * name: class_141d27730::class_141d27730 (2) (vtable); C name class_141d27730__ctor_2
 * 198 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a48ee9 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d23170 g_141d23170 stored
 *   0x141d27730 g_141d27730 stored
 * constructor candidate of class_141d27730 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d27730__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27730; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_16, f0x15c_16, f0x160_32, f0x164_16, f0x168_16, f0x16e_16, f0x174_16, … (23 in all) */

// 0x140a48ee0 class_141d27730__ctor_2 (198 bytes)
// likely: the result (heuristic)
struct class_141d27730 *class_141d27730__ctor_2(struct class_141d27730 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141d27730;
    this->f0x28_64 = (uint64_t)&g_141d23170;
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
    this->f0x160_32 = 0;
    this->f0x164_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16e_16 = 0;
    this->f0x174_16 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_16 = 0;
    this->f0x18c_16 = 0;
    this->f0x190_32 = 0;
    this->f0x194_16 = 0;
    this->f0x198_16 = 0;
    return this;
}
