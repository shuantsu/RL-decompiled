/* sub_1418ab450 @ 0x1418ab450
 * 171 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ab479 sub_1418f5ff0
 *   0x1418ab4b0 sub_1418d2870
 *   0x1418ab4e3 sub_1418ab3d0
 *   0x1418ab4eb sub_1418d2600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418ab450(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a7990_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418ab450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[137];
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ab450_0) == 138, "");

struct s_1418d2600_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ab450 sub_1418ab450 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1418ab450(struct s_1418ab450_0 *a1, uint32_t a2)
{
    struct s_1418d2600_0 *v1;
    uint32_t v2;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_28;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    sub_1418f5ff0(a2, 24, &shadow_0, 8);
    v1 = (struct s_1418d2600_0 *)shadow_0;
    if (a1->f0x89_8 != 0) {
        local_38 = 0xff7fffff;
        local_48 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_34 = 0xff7fffff;
        sub_1418d2870(v1, &local_48);
        v2 = local_34;
        local_28 = local_48;
        local_18 = local_38;
        local_14 = v2;
        sub_1418ab3d0((void *)a1 + 1912, &local_28);
    }
    sub_1418d2600(v1);
    return;
}
