/* sub_14109cc20 @ 0x14109cc20
 * 119 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109cc41 sub_14108e870
 *   0x14109cc52 sub_141098590
 *   0x14109cc74 sub_14109cf30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f236a8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14109cc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct class_141f236a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x98_64 */

struct class_141f228a0; /* likely: a class, its layout is in types.h */

// 0x14109cc20 sub_14109cc20 (119 bytes)
// likely: the result (heuristic)
int32_t sub_14109cc20(struct class_141f236a8 *this, struct s_140fe3150_3 *a2, struct s_14108bd40_1 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_18;

    v1 = sub_14108e870(this, a2, a3, a4);
    if ((uint32_t)v1 == 1) {
        v2 = -(uint32_t)sub_141098590(this->f0x98_64);
        v1 = sub_14109cf30(this, a2, a3, v2, &local_18, a4);
        this->f0x70_64 = (int32_t)local_18;
    }
    return v1;
}
