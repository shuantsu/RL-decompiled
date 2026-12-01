/* class_142091f08::class_142091f08 @ 0x14186e280
 * name: class_142091f08::class_142091f08 (vtable); C name class_142091f08__ctor
 * 87 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186e2a9 class_142090848::class_142090848 (2)
 *   0x14186e2bd class_142093198::class_142093198 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142091f08 g_142091f08 addr|stored
 *   0x1420931b8 g_1420931b8 stored
 *   0x1420931d0 g_1420931d0 stored
 *   0x142093620 g_142093620 stored
 * constructor candidate of class_142091f08 [likely: installs]
 * interface:
 *   signature: void class_142091f08__ctor(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091f08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14186e280 class_142091f08__ctor (87 bytes)
// likely: that there is no result (heuristic)
void class_142091f08__ctor(struct class_142091f08 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    this->vt = (void *)&g_1420931d0;
    this->f0x8_64 = (uint64_t)&g_142093620;
    class_142090848__ctor_2((struct class_142090848 *)((uint64_t)this + 312));
    this->f0x8_64 = (uint64_t)&g_1420931b8;
    class_142093198__ctor_2((struct class_142093198 *)&this->f0x8_64, __noarg, r8, r9) /* likely */;
    this->vt = (void *)&g_142091f08;
    return;
}
