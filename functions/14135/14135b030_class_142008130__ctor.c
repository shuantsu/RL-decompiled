/* class_142008130::class_142008130 @ 0x14135b030
 * name: class_142008130::class_142008130 (vtable); C name class_142008130__ctor
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b039 class_142008018::class_142008018
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008130 g_142008130 stored
 * constructor candidate of class_142008130 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008130__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008130; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x14135b030 class_142008130__ctor (49 bytes)
// likely: the result (heuristic)
struct class_142008130 *class_142008130__ctor(struct class_142008130 *this)
{
    class_142008018__ctor((struct class_142008018 *)this);
    this->vt = (void *)&g_142008130;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    return this;
}
