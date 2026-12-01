/* sub_1414190e0 @ 0x1414190e0
 * 138 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414190fe sub_14136b1c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414190e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136b1c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414190e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414190e0_1) == 16, "");

struct s_1414190e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414190e0_0) == 16, "");

// 0x1414190e0 sub_1414190e0 (138 bytes)
// likely: the result (heuristic)
int8_t sub_1414190e0(struct s_1414190e0_0 *a1, struct s_1414190e0_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint8_t local_18[16];

    *(uint128_u *)local_18 = 0;
    v1 = sub_14136b1c0(a1, local_18, a3);
    if ((uint8_t)v1 != 0) {
        v2 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_18[12] - a1->f0xc_32));
        v3 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_18[8] - a1->f0x8_32));
        v4 = v_sitof32x4((uint128_t)(*(uint32_u *)local_18 - a1->f0x8_32));
        a2->f0x4_32 = v_sitof32x4((uint128_t)(*(uint32_u *)&local_18[4] - a1->f0xc_32));
        a2->f0x0_32 = v4;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v2;
        return 1;
    }
    return v1;
}
