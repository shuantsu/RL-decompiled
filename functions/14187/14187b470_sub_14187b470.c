/* sub_14187b470 @ 0x14187b470
 * 64 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14187b2e0
 *   sub_14187af10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14187b470(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b470_0) == 504, "");

// 0x14187b470 sub_14187b470 (64 bytes)
// likely: the result (heuristic)
uint64_t sub_14187b470(struct s_14187b470_0 *a1, uint8_t a2)
{
    int64_t v1;

    v1 = a1->f0x1f0_64 - a1->f0x1e8_64;
    if ((uint32_t)(v1 / 24) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    }
    if (a2 != 0) {
        return sub_14187b2e0(a1);
    }
    return sub_14187af10(a1);
}
