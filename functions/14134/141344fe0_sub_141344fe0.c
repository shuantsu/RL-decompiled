/* sub_141344fe0 @ 0x141344fe0
 * 329 bytes, 3 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141344fe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141344fe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141344fe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344fe0_0) == 56, "");

// 0x141344fe0 sub_141344fe0 (329 bytes)
// likely: the result (heuristic)
int32_t sub_141344fe0(struct s_141344fe0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x2c_32;
    v2 = ((((((((((uint64_t)*(uint8_t *)(a2 + 7) << 8) | *(uint8_t *)(a2 + 6)) << 8) | *(uint8_t *)(a2 + 5)) << 8) | *(uint8_t *)(a2 + 4)) << 8) | *(uint8_t *)(a2 + 3)) << 8) | *(uint8_t *)(a2 + 2);
    v3 = (((v2 << 8) | *(uint8_t *)(a2 + 1)) << 8) | *(uint8_t *)a2;
    v4 = ((((((((((uint64_t)*(uint8_t *)(a2 + 15) << 8) | *(uint8_t *)(a2 + 14)) << 8) | *(uint8_t *)(a2 + 13)) << 8) | *(uint8_t *)(a2 + 12)) << 8) | *(uint8_t *)(a2 + 11)) << 8) | *(uint8_t *)(a2 + 10);
    v5 = (((v4 << 8) | *(uint8_t *)(a2 + 9)) << 8) | *(uint8_t *)(a2 + 8);
    v6 = v1 == 0 ? 16 : v1;
    a1->f0x2c_32 = v6;
    a1->f0x30_32 = a3 != 0 ? a3 : 2;
    a1->f0x34_32 = a4 != 0 ? a4 : 4;
    a1->f0x28_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = v3 ^ 0x736f6d6570736575;
    a1->f0x10_64 = v5 ^ 0x646f72616e646f6d;
    a1->f0x18_64 = v3 ^ 0x6c7967656e657261;
    a1->f0x20_64 = v5 ^ 0x7465646279746573;
    if (v6 == 16) {
        a1->f0x10_64 = v5 ^ 0x646f72616e646f83;
    }
    return 1;
}
