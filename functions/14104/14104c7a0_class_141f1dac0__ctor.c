/* class_141f1dac0::class_141f1dac0 @ 0x14104c7a0
 * name: class_141f1dac0::class_141f1dac0 (vtable); C name class_141f1dac0__ctor
 * 67 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c7ac class_141f1bd18::class_141f1bd18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1dac0 g_141f1dac0 stored
 *   0x141f1db50 g_141f1db50 stored
 * constructor candidate of class_141f1dac0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1dac0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x200_64, f0x208_64 */

struct s_14100cc20_2; /* likely: accessed elsewhere (types.h) */

// 0x14104c7a0 class_141f1dac0__ctor (67 bytes)
// likely: the result (heuristic)
struct class_141f1dac0 *class_141f1dac0__ctor(struct class_141f1dac0 *this, uint64_t a2, struct s_14100cc20_2 *a3)
{
    class_141f1bd18__ctor((struct class_141f1bd18 *)this, a2, a3, 0);
    this->vt = (void *)&g_141f1dac0;
    this->class_141a60828_base.vt = (void *)&g_141f1db50;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x70_64 = 0;
    return this;
}
