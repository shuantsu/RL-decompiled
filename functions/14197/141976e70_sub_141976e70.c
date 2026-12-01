/* sub_141976e70 @ 0x141976e70
 * 242 bytes, 5 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141976e70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141976e70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976e70_1) == 98, "");

struct s_141976e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976e70_0) == 98, "");

// 0x141976e70 sub_141976e70 (242 bytes)
// likely: the result (heuristic)
struct s_141976e70_0 *sub_141976e70(struct s_141976e70_0 *a1, struct s_141976e70_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v3, *v6, *v7, *v9;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (void *)a2 + 12;
    v3 = (void *)a1 + 20;
    v4 = 2;
    do {
        *(uint32_u *)(v3 - 8) = *(uint32_u *)v2;
        v5 = v1 + (uint64_t)v3;
        *(uint32_u *)(v3 - 4) = *(uint32_u *)(v5 - 4);
        *(uint32_u *)v3 = *(uint32_u *)v5;
        v2 = v2 + 12;
        v3 = v3 + 12;
        v4 = v4 - 1;
    } while (v4 != 0);
    v6 = (void *)a2 + 36;
    v7 = (void *)a1 + 44;
    v8 = 2;
    do {
        *(uint32_u *)(v7 - 8) = *(uint32_u *)v6;
        v9 = v7 + v1;
        *(uint32_u *)(v7 - 4) = *(uint32_u *)(v9 - 4);
        *(uint32_u *)v7 = *(uint32_u *)v9;
        v6 = v6 + 12;
        v7 = v7 + 12;
        v8 = v8 - 1;
    } while (v8 != 0);
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_8 = a2->f0x60_8;
    a1->f0x61_8 = a2->f0x61_8;
    return a1;
}
