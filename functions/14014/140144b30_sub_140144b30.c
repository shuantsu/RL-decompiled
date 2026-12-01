/* sub_140144b30 @ 0x140144b30
 * 160 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140144bd0
 * calls:
 *   0x140144b55 sub_1400b8b10
 *   0x140144b67 sub_1400fcc30
 *   0x140144b98 sub_1400b8d40
 *   0x140144bac sub_1400b8d40
 *   0x140144bb5 sub_1400fcd20
 *   0x140144bbe sub_1400feb60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140144b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140144b30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140144b30_0) == 24, "");

// 0x140144b30 sub_140144b30 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140144b30(struct s_140144b30_0 *a1, uint64_t a2)
{
    uint128_t local_88;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    sub_1400b8b10(a1->f0x10_64, a2);
    sub_1400fcc30(&local_88, a2, 48);
    local_88 = u128(0x141ffff60, 0x141fffdf0);
    sub_1400b8d40(a1->f0x10_64, &local_88, (void *)a1 + 24);
    sub_1400b8d40(a1->f0x10_64, &local_88, (void *)a1 + 72);
    sub_1400fcd20(&local_88);
    sub_1400feb60(&local_88);
    return;
}
