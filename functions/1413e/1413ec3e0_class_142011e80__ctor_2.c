/* class_142011e80::class_142011e80 (2) @ 0x1413ec3e0
 * name: class_142011e80::class_142011e80 (2) (vtable); C name class_142011e80__ctor_2
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec3f5 class_142011e78::class_142011e78
 *   0x1413ec411 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011e80 g_142011e80 stored
 * constructor candidate of class_142011e80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011e80__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e80; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413e7da0_2; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413ec3e0 class_142011e80__ctor_2 (72 bytes)
// likely: the result (heuristic)
struct class_142011e80 *class_142011e80__ctor_2(struct class_142011e80 *this, uint64_t a2, struct s_1413e7da0_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    struct s_14135f680_0 *v1;

    v1 = (struct s_14135f680_0 *)a6;
    class_142011e78__ctor((struct class_142011e78 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_142011e80;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    this->f0x38_64 = (uint64_t)v1;
    return this;
}
