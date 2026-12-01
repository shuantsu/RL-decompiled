/* class_141c3b7a0::vf78 @ 0x1405daf90
 * name: class_141c3b7a0::vf78 (vtable); C name class_141c3b7a0__vf78
 * 66 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405daf9d class_141c2fab0::vf78
 *   0x1405dafbf sub_1405ff960
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3b7a0 (slot 78, overrides class_141c2fab0::vf78; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141c3b7a0 vtable_141c3b7a0 [code]
 *   slot 78 of 0x141c3ba40 vtable_141c3ba40 [code]
 * interface:
 *   signature: i64@rax class_141c3b7a0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3b7a0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405d9f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

// 0x1405daf90 class_141c3b7a0__vf78 (66 bytes)
// likely: the result (heuristic)
struct s_1403ac990_0 *class_141c3b7a0__vf78(struct class_141c3b7a0 *this, uint64_t a2, struct s_1405d9f40_2 *a3, uint64_t a4)
{
    struct s_1403ac990_0 *v1;

    v1 = (struct s_1403ac990_0 *)class_141c2fab0__vf78((struct class_141c2fab0 *)this, a2, a3, a4);
    if (v1 != NULL) {
        sub_1405ff960(v1, this->f0xa0_64);
        return v1;
    }
    return v1;
}
