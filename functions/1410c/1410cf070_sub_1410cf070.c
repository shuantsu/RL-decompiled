/* sub_1410cf070 @ 0x1410cf070
 * 121 bytes, 1 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410cf070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cf070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[19];
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[19];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[19];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[19];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[19];
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[18];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf070_0) == 156, "");

struct s_1410cf070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cf070_1) == 148, "");

// 0x1410cf070 sub_1410cf070 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1410cf070(struct s_1410cf070_0 *a1, struct s_1410cf070_1 *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 8);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 24);
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 40);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 56);
    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)a1 + 72);
    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)a1 + 88);
    *(uint128_u *)((void *)a2 + 96) = *(uint128_u *)((void *)a1 + 104);
    *(uint128_u *)((void *)a2 + 112) = *(uint128_u *)((void *)a1 + 120);
    *(uint128_u *)((void *)a2 + 128) = *(uint128_u *)((void *)a1 + 136);
    a2->f0x90_32 = a1->f0x98_32;
    a1->f0x19_8 = 0;
    a1->f0x2d_8 = 0;
    a1->f0x41_8 = 0;
    a1->f0x55_8 = 0;
    a1->f0x69_8 = 0;
    a1->f0x7d_8 = 0;
    a1->f0x90_8 = 0;
    return;
}
