/* sub_140feb3b0 @ 0x140feb3b0
 * 99 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feb3db sub_140fe7e70
 * tail calls:
 *   sub_140fe9ee0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a6b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140feb3b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8 */

struct s_140fe9ee0_1; /* likely: accessed elsewhere (types.h) */

// 0x140feb3b0 sub_140feb3b0 (99 bytes)
// likely: the result (heuristic)
int32_t sub_140feb3b0(struct class_141f1a6b8 *this, struct s_140fe9ee0_1 *a2)
{
    uint64_t v1;
    uint128_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xe0_8 == 0) {
        return sub_140fe9ee0(this, a2);
    }
    local_18 = *(uint128_u *)a2;
    v1 = sub_140fe7e70((void *)this + 208, &local_18, shadow_0);
    if (v1 != 0) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
        *(uint128_u *)(v1 + 16) = *(uint128_u *)((void *)a2 + 16);
        return 1;
    }
    return 52;
}
