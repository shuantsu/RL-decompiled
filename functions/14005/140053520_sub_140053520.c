/* sub_140053520 @ 0x140053520
 * 35 bytes, 3 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14004f090
 *   sub_14004f090
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140053520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14004ea9d_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14004ea9d_0; /* likely: accessed elsewhere (types.h) */

struct s_14004f09d_0; /* likely: accessed elsewhere (types.h) */

struct s_14004f09d_3; /* likely: accessed elsewhere (types.h) */

// 0x140053520 sub_140053520 (35 bytes)
// likely: that there is no result (heuristic)
void sub_140053520(struct s_14004ea9d_0 *a1, struct s_14004f09d_0 *a2, uint64_t a3, struct s_14004f09d_3 *a4, uint64_t a5, uint32_t a6)
{
    if (a6 != 0) {
        sub_14004f090(a1, a2, a3, a4, a5, a6); return;
    }
    if (a3 < 128) {
        sub_14004f090(a1, a2, a3, a4, a5, a6); return;
    }
    sub_140053543(a1, a2, a3, a4, a5); return;
}
