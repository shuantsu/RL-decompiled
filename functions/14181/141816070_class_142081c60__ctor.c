/* class_142081c60::class_142081c60 @ 0x141816070
 * name: class_142081c60::class_142081c60 (vtable); C name class_142081c60__ctor
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141816088 class_142080e98::class_142080e98
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081c60 g_142081c60 stored
 * constructor candidate of class_142081c60 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142081c60__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

struct class_142081c60; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x141816070 class_142081c60__ctor (66 bytes)
// likely: the result (heuristic)
struct class_142081c60 *class_142081c60__ctor(struct class_142081c60 *this, void *a2, struct class_14207a490 *a3)
{
    class_142080e98__ctor((struct class_142080e98 *)this);
    this->f0x10_64 = (uint64_t)a2;
    this->vt = (void *)&g_142081c60;
    this->f0x18_64 = (uint64_t)a3;
    return this;
}
