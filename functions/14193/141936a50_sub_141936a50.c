/* sub_141936a50 @ 0x141936a50
 * 74 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936a6c sub_1419393b0
 *   0x141936a82 sub_141962a80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141936a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141962a80_2; /* likely: accessed elsewhere (types.h) */

struct class_1420a52f0; /* likely: a class, its layout is in types.h */

struct s_1419393b0_16; /* likely: accessed elsewhere (types.h) */

// 0x141936a50 sub_141936a50 (74 bytes)
// likely: the result (heuristic)
struct s_1419393b0_16 *sub_141936a50(void *a1, struct class_1420a52f0 *a2, struct s_141962a80_2 *a3)
{
    struct s_1419393b0_16 *v1;

    v1 = (struct s_1419393b0_16 *)sub_1419393b0(a1 + 8520);
    if (v1 != NULL) {
        sub_141962a80(v1, a2, a3);
    }
    return v1;
}
