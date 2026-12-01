/* sub_1415ff930 @ 0x1415ff930
 * 83 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff979 sub_1415fe2e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415ff930(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ff930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff930_0) == 68, "");

// 0x1415ff930 sub_1415ff930 (83 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff930(struct s_1415ff930_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    if (((uint8_t)a1->f0x40_32 & 0x18) != 8) {
        shadow_2 = (((a3 & 0xff0000) | (a3 >> 16)) >> 8) | (((a3 & 0xff00) | (a3 << 16)) << 8);
    }
    sub_1415fe2e0(a1, &shadow_2, 4);
    return;
}
