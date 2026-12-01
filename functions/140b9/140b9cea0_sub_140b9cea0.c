/* sub_140b9cea0 @ 0x140b9cea0
 * 55 bytes, 1 blocks, 15 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425097b8 g_1425097b8 read 1
 * interface:
 *   signature: i64@rax sub_140b9cea0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9cea0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[107];
            uint32_t f0xac_32;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9cea0_0) == 177, "");

// 0x140b9cea0 sub_140b9cea0 (55 bytes)
// likely: the result (heuristic)
struct s_140b9cea0_0 *sub_140b9cea0(struct s_140b9cea0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    a1->f0x40_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x40_8 = *(uint8_t *)&g_1425097b8;
    a1->f0xac_32 = 0;
    a1->f0xb0_8 = 0;
    return a1;
}
