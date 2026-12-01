/* class_142027b40::class_142027b40 (2) @ 0x14154dc00
 * name: class_142027b40::class_142027b40 (2) (vtable); C name class_142027b40__ctor_2
 * 111 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154dc19 class_142051c98::class_142051c98
 *   0x14154dc4d sub_14161d1f0
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142026088 g_142026088 arg
 *   0x1420260c0 g_1420260c0 arg
 *   0x142027b40 g_142027b40 stored
 *   0x1423a3370 g_1423a3370 addr
 * constructor candidate of class_142027b40 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027b40__ctor_2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027b40; /* likely: a class, its layout is in types.h; fields used here: f0x78_32 */

struct class_142051eb8; /* likely: a class, its layout is in types.h */

struct s_14161d1f0_2; /* likely: accessed elsewhere (types.h) */

// 0x14154dc00 class_142027b40__ctor_2 (111 bytes)
// likely: the result (heuristic)
struct class_142027b40 *class_142027b40__ctor_2(struct class_142027b40 *this, struct class_142051eb8 *a2)
{
    struct s_14161d1f0_2 *v1;
    uint64_t v2;

    class_142051c98__ctor((struct class_142051c98 *)this, a2, &g_1420260c0);
    this->f0x78_32 = 9;
    this->vt = (void *)&g_142027b40;
    v1 = (struct s_14161d1f0_2 *)&g_1423a3370;
    v2 = 3;
    do {
        sub_14161d1f0(this, &g_142026088, v1);
        v1 = (void *)v1 + 40;
        v2 = v2 - 1;
    } while (v2 != 0);
    return this;
}
