/* sub_1415f9ab0 @ 0x1415f9ab0
 * 131 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f9adf sub_1416202b0
 *   0x1415f9ae6 sub_141620270
 *   0x1415f9af5 sub_14161aaa0
 *   0x1415f9b17 sub_141650600
 *   0x1415f9b25 sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415f9ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1415f9ab0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f9ab0_0) == 16, "");

// 0x1415f9ab0 sub_1415f9ab0 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f9ab0(struct s_1415f9ab0_0 *a1)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x0_32;
    v2 = *(uint128_u *)((void *)a1 + 16);
    local_20 = a1->f0x8_64;
    local_28 = v1;
    local_18 = v2;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a1);
        } else {
            sub_1416202b0(a1);
        }
    }
    v3 = sub_14161aaa0(shadow_0, &local_28);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return v3;
        }
        sub_141650390(&local_28);
    }
    return v3;
}
