/* class_141c30d20::vf78 @ 0x1405da4d0
 * name: class_141c30d20::vf78 (vtable); C name class_141c30d20__vf78
 * 73 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405da4dd class_141c2fab0::vf78
 *   0x1405da4f0 sub_1405fee50
 *   0x1405da4fb sub_1405fee50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c30d20 (slot 78, overrides class_141c307e0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c30d20 vtable_141c30d20 [code]
 * interface:
 *   signature: i64@rax class_141c30d20__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c30d20; /* likely: a class, its layout is in types.h */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1405fee50_1; /* likely: accessed elsewhere (types.h) */

// 0x1405da4d0 class_141c30d20__vf78 (73 bytes)
// likely: the result (heuristic)
struct s_1405fee50_1 *class_141c30d20__vf78(struct class_141c30d20 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1405fee50_1 *v1;

    v1 = (struct s_1405fee50_1 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    sub_1405fee50(this, v1);
    sub_1405fee50(this, v1);
    return v1;
}
