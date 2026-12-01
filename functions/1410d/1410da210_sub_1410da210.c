/* sub_1410da210 @ 0x1410da210
 * 48 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410da210(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410da210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da210_0) == 88, "");

struct s_1410da210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410da210_1) == 76, "");

// 0x1410da210 sub_1410da210 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1410da210(struct s_1410da210_0 *a1, struct s_1410da210_1 *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 12);
    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 28);
    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)a1 + 44);
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a1 + 60);
    a2->f0x40_64 = a1->f0x4c_64;
    a2->f0x48_32 = a1->f0x54_32;
    return;
}
