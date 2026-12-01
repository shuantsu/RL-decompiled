/* class_142009098::class_142009098 @ 0x141372980
 * name: class_142009098::class_142009098 (vtable); C name class_142009098__ctor
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141372989 class_142008018::class_142008018
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142009098 g_142009098 stored
 * constructor candidate of class_142009098 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142009098__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009098; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x141372980 class_142009098__ctor (49 bytes)
// likely: the result (heuristic)
struct class_142009098 *class_142009098__ctor(struct class_142009098 *this)
{
    class_142008018__ctor((struct class_142008018 *)this);
    this->vt = (void *)&g_142009098;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    return this;
}
