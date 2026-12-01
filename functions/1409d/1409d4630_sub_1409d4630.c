/* sub_1409d4630 @ 0x1409d4630
 * 81 bytes, 4 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409d4630(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d4630_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d4630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4630_0) == 180, "");

struct s_1409d4630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d4630_1) == 9, "");

// 0x1409d4630 sub_1409d4630 (81 bytes)
// likely: the result (heuristic)
int32_t sub_1409d4630(struct s_1409d4630_0 *a1, struct s_1409d4630_1 *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a3 < 0 || a3 >= (int32_t)a1->f0xb0_32) {
        return 0;
    }
    v1 = (int64_t)a3 * 232 + ((uint64_t)(a4 > 6 ? 0 : (uint32_t)a4) << 5) + a1->f0xa8_64;
    a2->f0x0_64 = *(uint64_u *)(v1 + 8);
    a2->f0x8_8 = *(uint8_t *)(v1 + 16);
    return 1;
}
