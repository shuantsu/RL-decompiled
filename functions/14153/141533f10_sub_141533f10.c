/* sub_141533f10 @ 0x141533f10
 * 245 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141533ffb __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141533f10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533f10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533f10_0) == 64, "");

// 0x141533f10 sub_141533f10 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_141533f10(struct s_141533f10_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v17, v18;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_58;
    v2 = a1->f0x4_32;
    *(uint32_u *)local_58 = a1->f0x0_32;
    v3 = a1->f0x8_32;
    *(uint32_u *)local_48 = v2;
    v4 = a1->f0xc_32;
    *(uint32_u *)local_38 = v3;
    v5 = a1->f0x10_32;
    *(uint32_u *)local_28 = v4;
    v6 = a1->f0x14_32;
    *(uint32_u *)&local_58[4] = v5;
    v7 = a1->f0x18_32;
    *(uint32_u *)&local_48[4] = v6;
    v8 = a1->f0x1c_32;
    *(uint32_u *)&local_38[4] = v7;
    v9 = a1->f0x20_32;
    *(uint32_u *)&local_28[4] = v8;
    v10 = a1->f0x24_32;
    *(uint32_u *)&local_58[8] = v9;
    v11 = a1->f0x28_32;
    *(uint32_u *)&local_48[8] = v10;
    v12 = a1->f0x2c_32;
    *(uint32_u *)&local_38[8] = v11;
    v13 = a1->f0x30_32;
    *(uint32_u *)&local_28[8] = v12;
    v14 = a1->f0x34_32;
    *(uint32_u *)&local_58[12] = v13;
    v15 = a1->f0x38_32;
    *(uint32_u *)&local_48[12] = v14;
    v16 = a1->f0x3c_32;
    *(uint32_u *)&local_38[12] = v15;
    *(uint128_u *)a1 = *(uint128_u *)local_58;
    v17 = *(uint128_u *)local_38;
    *(uint32_u *)&local_28[12] = v16;
    *(uint128_u *)&a1->f0x10_32 = *(uint128_u *)local_48;
    v18 = *(uint128_u *)local_28;
    *(uint128_u *)&a1->f0x20_32 = v17;
    *(uint128_u *)&a1->f0x30_32 = v18;
    return v1;
}
