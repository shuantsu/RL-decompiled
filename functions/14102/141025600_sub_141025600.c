/* sub_141025600 @ 0x141025600
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141025633 sub_141025380
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141025600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141025600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141025600_0) == 96, "");

// 0x141025600 sub_141025600 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141025600(struct s_141025600_0 *a1)
{
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    if (a1->f0x58_64 != 0) {
        local_20 = 255;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        local_10 = 0;
        local_18 = 255;
        sub_141025380(a1, 0, &local_38, 0);
    }
    return;
}
