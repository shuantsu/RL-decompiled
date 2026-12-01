/* sub_141267e60 @ 0x141267e60
 * 60 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141267e6b __chkstk
 *   0x141267e80 sub_141268390
 *   0x141267e8a sub_141214fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141267e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, rbp, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141268390_1; /* likely: accessed elsewhere (types.h) */

struct s_141268390_2; /* likely: accessed elsewhere (types.h) */

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

// 0x141267e60 sub_141267e60 (60 bytes)
// likely: the result (heuristic)
int32_t sub_141267e60(struct s_141214fd0_0 *a1, struct s_141268390_1 *a2, struct s_141268390_2 *a3, struct s_141268390_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    __chkstk();
    v2 = sub_141268390(a1, a2, a3, a4, v1);
    sub_141214fd0(a1);
    return v2;
}
