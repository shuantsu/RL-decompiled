/* sub_1416800d0 @ 0x1416800d0
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416800d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416800d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416800d0_0) == 32, "");

// 0x1416800d0 sub_1416800d0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1416800d0(struct s_1416800d0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint128_t v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)a3;
    *(uint64_u *)local_18 = *(uint64_u *)(a1->f0x18_64 + ((uint64_t)a2 << 3));
    v2 = *(uint128_u *)local_18;
    *(uint32_u *)a3 = (v1 & 0xffffffe4) | 4;
    *(uint128_u *)(a3 + 16) = v2;
    return;
}
