/* class_142016128::class_142016128 @ 0x141476210
 * name: class_142016128::class_142016128 (vtable); C name class_142016128__ctor
 * 165 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414762a7 sub_1414768f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016128 g_142016128 stored
 * constructor candidate of class_142016128 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142016128__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016128; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (22 in all) */

struct s_1414768f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141476210 class_142016128__ctor (165 bytes)
// likely: the result (heuristic)
struct class_142016128 *class_142016128__ctor(struct class_142016128 *this, struct s_1414768f0_1 *a2)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142016128;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0x100000;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0x100000;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    sub_1414768f0(this, a2);
    return this;
}
