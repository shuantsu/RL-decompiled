/* class_141ec6820::vf113 @ 0x140f1d840
 * name: class_141ec6820::vf113 (vtable); C name class_141ec6820__vf113
 * 39 bytes, 4 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d84d class_141b7eaa0::vf113
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ec6820 (slot 113, overrides class_141b7eaa0::vf113; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 113 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 113 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: i32@rax class_141ec6820__vf113(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf113 at 0x1407546e2, through class_141b7eaa0::vf113
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_8 */

struct s_140754ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

// 0x140f1d840 class_141ec6820__vf113 (39 bytes)
// likely: the result (heuristic)
int32_t class_141ec6820__vf113(struct class_141ec6820 *this, struct s_140754ce0_1 *a2, void *a3, struct s_140737860_2 *a4)
{
    if ((this->f0x2b8_8 & 1) != 0) {
        if ((uint32_t)class_141b7eaa0__vf113((struct class_141b7eaa0 *)this, a2, a3, a4) != 0) {
            return 1;
        }
    }
    return 0;
}
