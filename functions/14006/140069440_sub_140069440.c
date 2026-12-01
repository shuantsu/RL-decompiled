/* sub_140069440 @ 0x140069440
 * 145 bytes, 11 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: i64@rax sub_140069440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006978d_3; /* likely: accessed elsewhere (types.h) */

// 0x140069440 sub_140069440 (145 bytes)
// likely: the result (heuristic)
uint64_t sub_140069440(void *a1, uint64_t a2, uint64_t a3, struct s_14006978d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;

    if (a1 == NULL) {
        return 1;
    }
    v1 = *(uint64_u *)&g_14255ce34;
    if ((v1 >> 61) & 1) {
        return sub_14006d5ed(a1, a2, a3, a4, a5, a6, a7);
    }
    if (((uint32_t)v1 & 0x800) != 0) {
        return sub_14006978d(a1, a2, a3, a4, a5, a6, a7);
    }
    if (((uint32_t)(v1 >> 32) & 0x128) == 296) {
        return sub_14006bacd(a1, a2, a3, a4, a5, a6, a7);
    }
    if (((uint32_t)v1 & 0x10000000) != 0) {
        return sub_14006a88d(a1, a2, a3, a4, a5, a6, a7);
    }
    __trap("ud");
}
