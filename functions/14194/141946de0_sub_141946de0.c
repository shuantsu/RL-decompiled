/* sub_141946de0 @ 0x141946de0
 * 141 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946e08 sub_141946e80
 *   0x141946e14 sub_141947120
 *   0x141946e53 sub_141947400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141946de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i16 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 34 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141946e80_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141947400_1; /* likely: accessed elsewhere (types.h) */

struct s_141947400_3; /* likely: accessed elsewhere (types.h) */

struct s_141946e80_0; /* likely: accessed elsewhere (types.h) */

// 0x141946de0 sub_141946de0 (141 bytes)
// likely: the result (heuristic)
int8_t sub_141946de0(struct s_141946e80_0 *a1, struct s_141947400_1 *a2, uint32_t a3, struct s_141947400_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint16_t a9)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = sub_141946e80(a1, a9);
    if ((uint8_t)v5 != 0) {
        sub_141947120(a1);
        v5 = sub_141947400(a1, a2, a3, a4, v1, v4, v2, v3);
    }
    return v5;
}
