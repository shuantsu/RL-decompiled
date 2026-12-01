/* class_142027710::class_142027710 (2) @ 0x14154c960
 * name: class_142027710::class_142027710 (2) (vtable); C name class_142027710__ctor_2
 * 45 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c969 class_142051c98::class_142051c98
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027710 g_142027710 stored
 * constructor candidate of class_142027710 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027710__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027710; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x70_64 */

struct s_141612e30_1; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

// 0x14154c960 class_142027710__ctor_2 (45 bytes)
// likely: the result (heuristic)
struct class_142027710 *class_142027710__ctor_2(struct class_142027710 *this, struct s_141612e30_1 *a2, struct s_141612e30_2 *a3)
{
    class_142051c98__ctor((struct class_142051c98 *)this, a2, a3);
    this->f0x70_64 = this->f0x70_64 | 4;
    this->vt = (void *)&g_142027710;
    this->f0x68_32 = 64;
    return this;
}
