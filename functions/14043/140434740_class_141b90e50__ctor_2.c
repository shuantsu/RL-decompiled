/* class_141b90e50::class_141b90e50 (2) @ 0x140434740
 * name: class_141b90e50::class_141b90e50 (2) (vtable); C name class_141b90e50__ctor_2
 * 182 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140434749 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90e50 g_141b90e50 stored
 *   0x141b90eb8 g_141b90eb8 stored
 * constructor candidate of class_141b90e50 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b90e50__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90e50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_32, f0x126_16, f0x12c_16, f0x132_16, f0x138_16, f0x13c_32, f0x140_16, f0x144_16, f0x14a_16, f0x150_16, f0x154_64, f0x15c_64, f0x164_16, f0x168_16, … (21 in all) */

// 0x140434740 class_141b90e50__ctor_2 (182 bytes)
// likely: the result (heuristic)
struct class_141b90e50 *class_141b90e50__ctor_2(struct class_141b90e50 *this)
{
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)this);
    this->vt = (void *)&g_141b90e50;
    this->f0x28_64 = (uint64_t)&g_141b90eb8;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0;
    this->f0x126_16 = 0;
    this->f0x12c_16 = 0;
    this->f0x132_16 = 0;
    this->f0x138_16 = 0;
    this->f0x13c_32 = 0;
    this->f0x140_16 = 0;
    this->f0x144_16 = 0;
    this->f0x14a_16 = 0;
    this->f0x150_16 = 0;
    this->f0x154_64 = 0;
    this->f0x15c_64 = 0;
    this->f0x164_16 = 0;
    this->f0x168_16 = 0;
    this->f0x16c_32 = 0;
    this->f0x170_16 = 0;
    this->f0x174_16 = 0;
    this->f0x178_32 = 0;
    this->f0x17c_16 = 0;
    return this;
}
