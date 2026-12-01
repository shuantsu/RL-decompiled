/* class_14201d240::class_14201d240 @ 0x1414cd7e0
 * name: class_14201d240::class_14201d240 (vtable); C name class_14201d240__ctor
 * 187 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cd806 class_14201a758::class_14201a758 (5)
 *   0x1414cd82a sub_14152f950
 *   0x1414cd878 sub_141506b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a758 g_14201a758 stored
 *   0x14201d198 g_14201d198 stored
 *   0x14201d240 g_14201d240 stored
 *   0x14201d288 g_14201d288 stored
 *   0x14201d330 g_14201d330 stored
 * constructor candidate of class_14201d240 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201d240__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141506b40_3; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_14201d240; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_8, f0x88_64, f0x90_64, f0x98_8, f0xa0_64 */

// 0x1414cd7e0 class_14201d240__ctor (187 bytes)
// likely: the result (heuristic)
struct class_14201d240 *class_14201d240__ctor(struct class_14201d240 *this, void *a2, struct s_14152f950_2 *a3, struct s_141506b40_3 *a4)
{
    void *v1, *v2;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_14201a758;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201d198;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, a3);
    v2 = (void *)this + 104;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_8 = 0;
    this->f0x98_8 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->vt = (void *)&g_14201d240;
    *(ptr_u *)v1 = (void *)&g_14201d288;
    *(ptr_u *)v2 = (void *)&g_14201d330;
    sub_141506b40(v2, this, a2, a4);
    return this;
}
