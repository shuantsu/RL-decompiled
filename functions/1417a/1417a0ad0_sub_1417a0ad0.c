/* sub_1417a0ad0 @ 0x1417a0ad0
 * 40 bytes, 5 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417a0ad0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0ad0_0) == 16, "");

// 0x1417a0ad0 sub_1417a0ad0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_1417a0ad0(struct s_1417a0ad0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return v1;
    }
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(v1 - 1) << 2));
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = v2 - 1;
        a1->f0x4_32 = v4;
        v3 = v4;
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
