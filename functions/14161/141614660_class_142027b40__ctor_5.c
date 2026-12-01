/* class_142027b40::class_142027b40 (5) @ 0x141614660
 * name: class_142027b40::class_142027b40 (5) (vtable); C name class_142027b40__ctor_5
 * 60 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614670 class_142051c98::class_142051c98
 *   0x141614689 sub_14157ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027b40 g_142027b40 stored
 * constructor candidate of class_142027b40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027b40__ctor_5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028ff8; /* likely: a class, its layout is in types.h */

struct class_142027b40; /* likely: a class, its layout is in types.h */

struct s_141612e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

// 0x141614660 class_142027b40__ctor_5 (60 bytes)
// likely: the result (heuristic)
struct class_142027b40 *class_142027b40__ctor_5(struct class_142027b40 *this, struct s_141612e30_1 *a2, struct s_141612e30_2 *a3, struct class_142028ff8 *a4)
{
    class_142051c98__ctor((struct class_142051c98 *)this, a2, a3);
    this->vt = (void *)&g_142027b40;
    sub_14157ac90((void *)this + 136, a4);
    return this;
}
