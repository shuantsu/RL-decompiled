/* class_142054f48::class_142054f48 @ 0x141615aa0
 * name: class_142054f48::class_142054f48 (vtable); C name class_142054f48__ctor
 * 56 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141615ab0 class_1420251b0::class_1420251b0
 *   0x141615ac5 sub_141625290
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142054f48 g_142054f48 stored
 * constructor candidate of class_142054f48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142054f48__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613270_1; /* likely: accessed elsewhere (types.h) */

struct class_142054f48; /* likely: a class, its layout is in types.h */

// 0x141615aa0 class_142054f48__ctor (56 bytes)
// likely: the result (heuristic)
struct class_142054f48 *class_142054f48__ctor(struct class_142054f48 *this, struct s_141613270_1 *a2)
{
    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_142054f48;
    sub_141625290(a2, this);
    return this;
}
