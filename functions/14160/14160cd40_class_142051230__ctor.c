/* class_142051230::class_142051230 @ 0x14160cd40
 * name: class_142051230::class_142051230 (vtable); C name class_142051230__ctor
 * 66 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160cd49 class_142052988::class_142052988
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051230 g_142051230 stored
 *   0x142051320 g_142051320 stored
 *   0x1420513d0 g_1420513d0 stored
 *   0x142051488 g_142051488 stored
 * constructor candidate of class_142051230 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051230__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051230; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64, f0x50_64 */

struct class_142011a40; /* likely: a class, its layout is in types.h */

// 0x14160cd40 class_142051230__ctor (66 bytes)
// likely: the result (heuristic)
struct class_142051230 *class_142051230__ctor(struct class_142051230 *this, struct class_142011a40 *a2)
{
    class_142052988__ctor((struct class_142052988 *)this, a2);
    this->vt = (void *)&g_142051230;
    this->f0x38_64 = (uint64_t)&g_142051320;
    this->f0x48_64 = (uint64_t)&g_1420513d0;
    this->f0x50_64 = (uint64_t)&g_142051488;
    return this;
}
