/* sub_141682ba0 @ 0x141682ba0
 * 156 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682be1 sub_1416202b0
 *   0x141682be8 sub_141620270
 *   0x141682bfd sub_141622590
 *   0x141682c1c sub_141650600
 *   0x141682c2c sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141682ba0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141682ba0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682ba0_2) == 16, "");

struct s_141682ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682ba0_0) == 32, "");

// 0x141682ba0 sub_141682ba0 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141682ba0(struct s_141682ba0_0 *a1, uint32_t a2, struct s_141682ba0_2 *a3)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = a3->f0x0_32;
    v2 = *(uint128_u *)((void *)a3 + 16);
    local_20 = a3->f0x8_64;
    local_28 = v1;
    local_18 = v2;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a3);
        } else {
            sub_1416202b0(a3);
        }
    }
    sub_141622590(((uint64_t)a2 << 5) + a1->f0x18_64, &local_28);
    v3 = local_28;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) != 0) {
            sub_141650600(&local_28);
            return;
        }
        sub_141650390(&local_28);
    }
    return;
}
