/* sub_1409d7ed0 @ 0x1409d7ed0
 * 53 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409d7ed0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409d7ed0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d7ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7ed0_0) == 132, "");

struct s_1409d7ed0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d7ed0_32) == 5, "");

// 0x1409d7ed0 sub_1409d7ed0 (53 bytes)
// likely: the result (heuristic)
int32_t sub_1409d7ed0(struct s_1409d7ed0_0 *a1)
{
    int32_t v1, v2, v3;
    struct s_1409d7ed0_32 *v4;
    uint64_t v5;

    v1 = a1->f0x80_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        return v2 <= v3 ? v2 : v3;
    }
    v4 = (struct s_1409d7ed0_32 *)(a1->f0x78_64 + 84);
    v3 = 0;
    v2 = 0;
    v5 = v1;
    do {
        if ((v4->f0x4_8 & 6) != 0) {
            v3 = v3 + v4->f0x0_32;
        }
        v2 = v2 + v4->f0x0_32;
        v4 = (void *)v4 + 248;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v2 <= v3 ? v2 : v3;
}
