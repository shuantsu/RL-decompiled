/* class_1420245d0::class_1420245d0 @ 0x141540e40
 * name: class_1420245d0::class_1420245d0 (vtable); C name class_1420245d0__ctor
 * 127 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141540e5e class_14201a758::class_14201a758 (5)
 *   0x141540e8c sub_14152f950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023d60 g_142023d60 stored
 *   0x142023da8 g_142023da8 stored
 *   0x1420245d0 g_1420245d0 stored
 *   0x142024618 g_142024618 stored
 * constructor candidate of class_1420245d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420245d0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct class_1420245d0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x141540e40 class_1420245d0__ctor (127 bytes)
// likely: the result (heuristic)
struct class_1420245d0 *class_1420245d0__ctor(struct class_1420245d0 *this, void *a2, struct s_14152f950_2 *a3)
{
    void *v1;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_142023d60;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_142023da8;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, a3);
    this->vt = (void *)&g_1420245d0;
    *(ptr_u *)v1 = (void *)&g_142024618;
    return this;
}
