/* class_142011700::class_142011700 @ 0x1413d8670
 * name: class_142011700::class_142011700 (vtable); C name class_142011700__ctor
 * 302 bytes, 3 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d86a8 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420116a8 g_1420116a8 stored
 *   0x142011700 g_142011700 stored
 * constructor candidate of class_142011700 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011700__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142011700; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (34 in all) */

// 0x1413d8670 class_142011700__ctor (302 bytes)
// likely: the result (heuristic)
struct class_142011700 *class_142011700__ctor(struct class_142011700 *this, struct s_14135f680_0 *a2)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142011700;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x10_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = (uint64_t)&g_141dfa7f0;
    this->f0x50_32 = 1;
    this->f0x48_64 = (uint64_t)&g_1420116a8;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = (uint64_t)&this->f0x18_64;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = (uint64_t)&g_141dfa7f0;
    this->f0xb8_32 = 1;
    this->f0xb0_64 = (uint64_t)&g_1420116a8;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = (uint64_t)&this->f0x30_64;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    return this;
}
