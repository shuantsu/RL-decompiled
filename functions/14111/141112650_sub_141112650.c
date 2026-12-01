/* sub_141112650 @ 0x141112650
 * 73 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141112650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141112650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141112650_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141112650_0 * */
    uint8_t _pad_0x20[136];
    uint64_t f0xa8_64; /* struct s_141112650_0 * */
    uint8_t _pad_0xb0[48];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[152];
    uint64_t f0x17c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112650_0) == 388, "");

// 0x141112650 sub_141112650 (73 bytes)
// likely: the result (heuristic)
int32_t sub_141112650(struct s_141112650_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_28[16];
    uint8_t local_18[8];

    *(uint32_u *)&local_28[8] = 0x3f800000;
    *(uint64_u *)local_28 = 0;
    v1 = *(uint128_u *)local_28;
    *(uint8_t *)local_18 = 1;
    v2 = *(uint64_u *)local_18;
    *(uint128_u *)a1 = v1;
    a1->f0x17c_64 = 0;
    a1->f0x10_64 = v2;
    a1->f0x0_64 = (uint64_t)a1;
    a1->f0x18_64 = (uint64_t)a1;
    a1->f0xa8_64 = (uint64_t)a1;
    a1->f0xe0_32 = 0;
    return 0;
}
