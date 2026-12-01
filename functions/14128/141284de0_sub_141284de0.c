/* sub_141284de0 @ 0x141284de0
 * 124 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284df0 __chkstk
 *   0x141284e0b sub_14127a4f0
 *   0x141284e10 sub_1412830b0
 *   0x141284e47 sub_1412badd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141284de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14127a4f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

// 0x141284de0 sub_141284de0 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_141284de0(struct s_14127a4f0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14121f750_1 *v1;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    sub_14127a4f0(a1, &local_10, &local_18);
    v1 = (struct s_14121f750_1 *)sub_1412830b0();
    return sub_1412badd0(local_10, v1, a2, a3, local_18, 1, a4, a5);
}
