/* sub_1414cffc0 @ 0x1414cffc0
 * 170 bytes, 3 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d0017 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414cffc0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cffc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cffc0_1) == 102, "");

struct s_1414cffc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cffc0_0) == 102, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1414cffc0 sub_1414cffc0 (170 bytes)
// likely: the result (heuristic)
struct s_1414cffc0_0 *sub_1414cffc0(struct s_1414cffc0_0 *a1, struct s_1414cffc0_1 *a2)
{
    struct s_14135f680_0 *v1;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    v1 = (struct s_14135f680_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_14135f680(v1);
    }
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_16 = a2->f0x60_16;
    a1->f0x62_16 = a2->f0x62_16;
    a1->f0x64_8 = a2->f0x64_8;
    a1->f0x65_8 = a2->f0x65_8;
    return a1;
}
