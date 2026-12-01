/* class_141be35e0::class_141be35e0 (2) @ 0x140510f70
 * name: class_141be35e0::class_141be35e0 (2) (vtable); C name class_141be35e0__ctor_2
 * 185 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140510f79 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba70d8 g_141ba70d8 stored
 *   0x141be35e0 g_141be35e0 stored
 * constructor candidate of class_141be35e0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141be35e0__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be35e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x11a_16, f0x120_16, f0x126_16, f0x12a_64, f0x132_64, f0x13a_16, f0x13e_16, f0x142_32, f0x146_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_64, f0x16c_64, … (21 in all) */

// 0x140510f70 class_141be35e0__ctor_2 (185 bytes)
// likely: the result (heuristic)
struct class_141be35e0 *class_141be35e0__ctor_2(struct class_141be35e0 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141be35e0;
    this->f0x28_64 = (uint64_t)&g_141ba70d8;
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
    this->f0x154_64 = 0;
    this->f0x15c_64 = 0;
    this->f0x164_64 = 0;
    this->f0x16c_64 = 0;
    this->f0x174_64 = 0;
    this->f0x17c_64 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_16 = 0;
    return this;
}
