/* class_14201dbb8::class_14201dbb8 @ 0x1414cd0f0
 * name: class_14201dbb8::class_14201dbb8 (vtable); C name class_14201dbb8__ctor
 * 193 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cd114 class_14201a758::class_14201a758 (5)
 *   0x1414cd143 sub_14152f950
 *   0x1414cd190 sub_141506b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201dac8 g_14201dac8 stored
 *   0x14201db10 g_14201db10 stored
 *   0x14201dbb8 g_14201dbb8 stored
 *   0x14201dc00 g_14201dc00 stored
 *   0x14201dca8 g_14201dca8 stored
 * constructor candidate of class_14201dbb8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201dbb8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201dbb8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_8, f0x98_64, f0xa0_64, f0xa8_8, f0xb0_64 */

// 0x1414cd0f0 class_14201dbb8__ctor (193 bytes)
// likely: the result (heuristic)
struct class_14201dbb8 *class_14201dbb8__ctor(struct class_14201dbb8 *this, void *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201dac8;
    this->f0x20_64 = (uint64_t)&g_14201db10;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    sub_14152f950((struct class_14201a6b0 *)&this->f0x20_64, a2, a3);
    this->f0x90_8 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0xa8_8 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->vt = (void *)&g_14201dbb8;
    this->f0x20_64 = (uint64_t)&g_14201dc00;
    this->f0x78_64 = (uint64_t)&g_14201dca8;
    sub_141506b40((void *)this + 120, this, a2, a4);
    return this;
}
