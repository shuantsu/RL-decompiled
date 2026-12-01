/* class_1420220f0::class_1420220f0 @ 0x1414d6460
 * name: class_1420220f0::class_1420220f0 (vtable); C name class_1420220f0__ctor
 * 143 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6486 class_14201a758::class_14201a758 (5)
 *   0x1414d64a8 sub_14135f680
 *   0x1414d64bd sub_1414fd840
 *   0x1414d64cc sub_14152f950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420220f0 g_1420220f0 stored
 *   0x142022178 g_142022178 stored
 * constructor candidate of class_1420220f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420220f0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_1420220f0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d6460 class_1420220f0__ctor (143 bytes)
// likely: the result (heuristic)
struct class_1420220f0 *class_1420220f0__ctor(struct class_1420220f0 *this, void *a2, struct s_14135f680_0 *a3, uint64_t a4)
{
    void *v1;

    class_14201a758__ctor_5((struct class_14201a758 *)this, a2);
    this->vt = (void *)&g_1420220f0;
    v1 = (void *)this + 32;
    *(ptr_u *)v1 = (void *)&g_142022178;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x68_64 = (uint64_t)a3;
    this->f0x70_64 = a4;
    sub_14152f950((struct class_14201a6b0 *)v1, a2, sub_1414fd840(*(uint64_u *)a2, 7));
    return this;
}
