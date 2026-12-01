/* class_142028320::vf17 @ 0x141571770
 * name: class_142028320::vf17 (vtable); C name class_142028320__vf17
 * 72 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157178a sub_141622670
 *   0x1415717a4 sub_141622670
 *   0x1415717ae sub_141579100
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142028320 (slot 17, overrides sub_14163e720) [likely]
 * vtable slots:
 *   slot 17 of 0x142028320 vtable_142028320 [code]
 * interface:
 *   signature: i64@rax class_142028320__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141579100_0; /* likely: accessed elsewhere (types.h) */

struct class_142028320; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x141571770 class_142028320__vf17 (72 bytes)
// likely: the result (heuristic)
uint64_t class_142028320__vf17(struct class_142028320 *this, struct s_141579100_0 *a2, uint32_t a3)
{
    void *v1;

    if (a3 == 1) {
        v1 = (void *)this->f0x48_64;
        if (v1 != NULL) {
            return sub_141622670(a2, v1 + 56);
        }
        a2 = (struct s_141579100_0 *)sub_141579100(a2);
    } else if (a3 == 2) {
        return sub_141622670(a2, (void *)this + 64);
    }
    return (uint64_t)a2;
}
