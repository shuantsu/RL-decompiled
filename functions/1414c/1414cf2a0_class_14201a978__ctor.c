/* class_14201a978::class_14201a978 @ 0x1414cf2a0
 * name: class_14201a978::class_14201a978 (vtable); C name class_14201a978__ctor
 * 113 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cf2be class_14201a758::class_14201a758 (5)
 *   0x1414cf2e4 sub_1414fd840
 *   0x1414cf2f3 sub_14152f950
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 * constructor candidate of class_14201a978 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201a978__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414cf2a0 class_14201a978__ctor (113 bytes)
// likely: the result (heuristic)
struct class_14201a978 *class_14201a978__ctor(struct class_14201a978 *this, void *a2, uint64_t a3)
{
    void *v1;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->f0x68_64 = a3;
    this->vt = (void *)&g_14201a978;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_14201aa00;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    return this;
}
