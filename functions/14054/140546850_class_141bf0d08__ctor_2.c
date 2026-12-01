/* class_141bf0d08::class_141bf0d08 (2) @ 0x140546850
 * name: class_141bf0d08::class_141bf0d08 (2) (vtable); C name class_141bf0d08__ctor_2
 * 141 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140546859 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x1405468cf sub_140437a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bf0d08 g_141bf0d08 stored
 *   0x141bf0d70 g_141bf0d70 stored
 * constructor candidate of class_141bf0d08 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bf0d08__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0d08; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x128_64, f0x132_16, f0x138_16, f0x13e_16, f0x142_64, f0x14a_64, f0x152_16, f0x156_16, f0x15a_32, f0x15e_16 */

// 0x140546850 class_141bf0d08__ctor_2 (141 bytes)
// likely: the result (heuristic)
struct class_141bf0d08 *class_141bf0d08__ctor_2(struct class_141bf0d08 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141bf0d08;
    this->f0x28_64 = (uint64_t)&g_141bf0d70;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x132_16 = 0;
    this->f0x138_16 = 0;
    this->f0x13e_16 = 0;
    this->f0x142_64 = 0;
    this->f0x14a_64 = 0;
    this->f0x152_16 = 0;
    this->f0x156_16 = 0;
    this->f0x15a_32 = 0;
    this->f0x15e_16 = 0;
    sub_140437a00((void *)this + 352);
    return this;
}
