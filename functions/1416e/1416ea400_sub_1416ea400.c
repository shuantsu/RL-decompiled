/* sub_1416ea400 @ 0x1416ea400
 * 226 bytes, 1 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416ea400(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ea400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ea400_32 * */
    uint8_t _pad_0x8[422];
    uint64_t f0x1ae_64;
    uint32_t f0x1b6_32;
    uint16_t f0x1ba_16;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[32];
    uint64_t f0x1e0_64;
    uint32_t f0x1e8_32;
    uint16_t f0x1ec_16;
    uint8_t _pad_0x1ee[2];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[572];
    uint64_t f0x430_64; /* struct s_1416ea400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea400_0) == 1080, "");

struct s_1416ea400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5528];
    uint64_t f0x1598_64;
    uint32_t f0x15a0_32;
    uint16_t f0x15a4_16;
    uint8_t _pad_0x15a6[2];
    uint32_t f0x15a8_32;
    uint8_t _pad_0x15ac[32];
    uint64_t f0x15cc_64;
    uint32_t f0x15d4_32;
    uint16_t f0x15d8_16;
    uint8_t _pad_0x15da[2];
    uint32_t f0x15dc_32;
    uint64_t f0x15e0_64;
    uint32_t f0x15e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea400_32) == 5612, "");

struct s_1416ea400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ea400_33) == 128, "");

// 0x1416ea400 sub_1416ea400 (226 bytes)
// likely: that there is no result (heuristic)
void sub_1416ea400(struct s_1416ea400_0 *a1)
{
    struct s_1416ea400_32 *v1, *v2;

    v1 = (struct s_1416ea400_32 *)a1->f0x0_64;
    *(uint128_u *)((void *)v1 + 5496) = *(uint128_u *)((void *)a1 + 398);
    *(uint128_u *)((void *)v1 + 5512) = *(uint128_u *)((void *)a1 + 414);
    v1->f0x1598_64 = a1->f0x1ae_64;
    v1->f0x15a0_32 = a1->f0x1b6_32;
    v1->f0x15a4_16 = a1->f0x1ba_16;
    v2 = (struct s_1416ea400_32 *)a1->f0x0_64;
    *(uint128_u *)((void *)v2 + 5548) = *(uint128_u *)((void *)a1 + 448);
    *(uint128_u *)((void *)v2 + 5564) = *(uint128_u *)((void *)a1 + 464);
    v2->f0x15cc_64 = a1->f0x1e0_64;
    v2->f0x15d4_32 = a1->f0x1e8_32;
    v2->f0x15d8_16 = a1->f0x1ec_16;
    *(uint64_u *)(a1->f0x0_64 + 5600) = *(uint64_u *)a1->f0x430_64;
    *(uint32_u *)(a1->f0x0_64 + 5608) = *(uint32_u *)(a1->f0x430_64 + 124);
    *(uint32_u *)(a1->f0x0_64 + 5544) = a1->f0x1bc_32;
    *(uint32_u *)(a1->f0x0_64 + 5596) = a1->f0x1f0_32;
    return;
}
