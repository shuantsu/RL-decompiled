/* sub_1400d89d0 @ 0x1400d89d0
 * 77 bytes, 1 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400d89d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d89d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d89d0_0) == 73, "");

struct s_1400d89d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[23];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d89d0_1) == 73, "");

// 0x1400d89d0 sub_1400d89d0 (77 bytes)
// likely: the result (heuristic)
int8_t sub_1400d89d0(struct s_1400d89d0_0 *a1, struct s_1400d89d0_1 *a2)
{
    uint8_t v1, v9, v10;
    void *v2, *v4, *v6, *v8;
    uint128_t v3, v7;
    uint64_t v5;

    v1 = a1->f0x18_8;
    a1->f0x18_8 = a2->f0x18_8;
    a2->f0x18_8 = v1;
    v2 = (void *)a1 + 32;
    v3 = *(uint128_u *)v2;
    v4 = (void *)a2 + 32;
    *(uint128_u *)v2 = *(uint128_u *)v4;
    *(uint128_u *)v4 = v3;
    v5 = a1->f0x30_64;
    a1->f0x30_64 = a2->f0x30_64;
    a2->f0x30_64 = v5;
    v6 = (void *)a1 + 56;
    v7 = *(uint128_u *)v6;
    v8 = (void *)a2 + 56;
    *(uint128_u *)v6 = *(uint128_u *)v8;
    *(uint128_u *)v8 = v7;
    v9 = a1->f0x48_8;
    v10 = a2->f0x48_8;
    a1->f0x48_8 = v10;
    a2->f0x48_8 = v9;
    return v10;
}
