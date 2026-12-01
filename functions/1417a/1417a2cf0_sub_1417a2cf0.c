/* sub_1417a2cf0 @ 0x1417a2cf0
 * 69 bytes, 4 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a2cf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417a2cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1417a2cf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2cf0_0) == 24, "");

struct s_1417a2cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a2cf0_32) == 4, "");

// 0x1417a2cf0 sub_1417a2cf0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1417a2cf0(struct s_1417a2cf0_0 *a1)
{
    uint64_t v1;
    struct s_1417a2cf0_32 *v2;
    void *v3;
    uint32_t v4;

    *(uint16_u *)(a1->f0x10_64 + 2) = 0;
    if (a1->f0x8_32 >= 2) {
        v1 = 1;
        do {
            v2 = (struct s_1417a2cf0_32 *)a1->f0x10_64;
            v3 = (void *)v2 + ((uint64_t)(uint32_t)(v1 - 1) << 2);
            v4 = (uint32_t)v1 + 1;
            *(uint16_u *)((void *)v2 + ((uint64_t)(uint32_t)v1 << 2) + 2) = *(uint16_u *)(v3 + 2) + *(uint16_u *)v3;
            v1 = v4;
        } while (v4 < a1->f0x8_32);
    }
    return;
}
