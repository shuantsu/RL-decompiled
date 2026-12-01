/* sub_14190bbd0 @ 0x14190bbd0
 * 52 bytes, 4 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190bbfa sub_14190eae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14190bbd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190bbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1355];
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bbd0_0) == 1376, "");

// 0x14190bbd0 sub_14190bbd0 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14190bbd0(struct s_14190bbd0_0 *a1)
{
    uint64_t local_18;
    uint32_t local_10;

    if (a1->f0x558_64 == 0 && (a1->f0xc_8 & 4) == 0) {
        local_18 = 0;
        local_10 = 0;
        sub_14190eae0(a1, &local_18);
    }
    return;
}
