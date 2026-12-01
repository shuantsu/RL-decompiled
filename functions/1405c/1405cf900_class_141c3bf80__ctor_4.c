/* class_141c3bf80::class_141c3bf80 (4) @ 0x1405cf900
 * name: class_141c3bf80::class_141c3bf80 (4) (vtable); C name class_141c3bf80__ctor_4
 * 66 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf929 sub_1405ced80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 * constructor candidate of class_141c3bf80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c3bf80__ctor_4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf80; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1405ced80_1; /* likely: accessed elsewhere (types.h) */

// 0x1405cf900 class_141c3bf80__ctor_4 (66 bytes)
// likely: the result (heuristic)
struct class_141c3bf80 *class_141c3bf80__ctor_4(struct class_141c3bf80 *this, struct s_1405ced80_1 *a2)
{
    *(uint128_u *)((void *)this + 8) = 0;
    this->vt = (void *)&g_141c3bf80;
    this->f0x18_32 = 1;
    sub_1405ced80((void *)this + 32, a2);
    this->vt = (void *)&g_141c3bf80;
    return this;
}
