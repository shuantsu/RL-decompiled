/* sub_141681900 @ 0x141681900
 * 221 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168193a sub_1416202b0
 *   0x141681941 sub_141620270
 *   0x141681955 sub_141577e30
 *   0x1416819a1 sub_1416202b0
 *   0x1416819a8 sub_141620270
 *   0x1416819c7 sub_141650600
 *   0x1416819d2 sub_141650390
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141681900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141681900_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681900_1) == 16, "");

struct s_141681900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681900_0) == 56, "");

// 0x141681900 sub_141681900 (221 bytes)
// likely: that there is no result (heuristic)
void sub_141681900(struct s_141681900_0 *a1, struct s_141681900_1 *a2)
{
    uint32_t v1, v4, v5;
    uint128_t v2;
    uint64_t v3;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a2->f0x0_32;
    v2 = *(uint128_u *)((void *)a2 + 16);
    local_20 = a2->f0x8_64;
    local_28 = v1;
    local_18 = v2;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    sub_141577e30((void *)a1 + 24, a1->f0x30_64, a1->f0x20_64 + 1);
    v3 = a1->f0x18_64 - 32 + (a1->f0x20_64 << 5);
    if (v3 == 0) {
        v4 = local_28;
    } else {
        *(uint32_u *)v3 = local_28;
        *(uint64_u *)(v3 + 8) = local_20;
        *(uint128_u *)(v3 + 16) = local_18;
        v5 = local_28;
        if ((uint8_t)(v5 & 0x1f) < 10) {
            v4 = v5;
        } else if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141620270(&local_28);
            v4 = local_28;
        } else {
            sub_1416202b0(&local_28);
            v4 = local_28;
        }
    }
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
