/* sub_141068fc0 @ 0x141068fc0
 * 157 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14106903e sub_14106b460
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141068fc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141068fc0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068fc0_1) == 40, "");

struct s_141068fc0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068fc0_0) == 40, "");

// 0x141068fc0 sub_141068fc0 (157 bytes)
// likely: the result (heuristic)
void *sub_141068fc0(struct s_141068fc0_0 *a1, struct s_141068fc0_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint16_t v4;
    void *v5;
    uint8_t local_38[40];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint128_u *)&local_38[2] = 0;
    *(uint16_u *)local_38 = 0;
    *(uint128_u *)&local_38[18] = 0;
    *(uint32_u *)&local_38[34] = 0;
    v1 = *(uint128_u *)local_38;
    *(uint16_u *)&local_38[38] = 0;
    v2 = *(uint128_u *)&local_38[16];
    *(uint128_u *)a2 = v1;
    v3 = *(uint64_u *)&local_38[32];
    *(uint128_u *)&a2->f0x10_32 = v2;
    a2->f0x20_64 = v3;
    v4 = a1->f0x0_16;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    if (v4 != 0xfffe) {
        a2->f0x0_16 = 0xfffe;
        a2->f0x10_32 = 0x200016;
        v5 = (void *)sub_14106b460(shadow_0, a2);
        a2->f0x14_32 = *(uint32_u *)v5 >> 12;
        *(uint64_u *)((void *)a2 + 24) = 0x10000000000003;
        a2->f0x20_64 = 0x719b3800aa000080;
        return v5;
    }
    *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)((void *)a1 + 16);
    a2->f0x20_64 = a1->f0x20_64;
    return NULL;
}
