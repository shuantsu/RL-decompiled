/* sub_141197280 @ 0x141197280
 * 283 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f55220 g_141f55220 read|addr|indexed 4
 *   0x141f55620 g_141f55620 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_141197280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141197280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141197280_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197280_2) == 20, "");

struct s_141197280_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141197280_0) == 8, "");

// 0x141197280 sub_141197280 (283 bytes)
// likely: the result (heuristic)
uint64_t sub_141197280(struct s_141197280_0 *a1, int64_t a2, struct s_141197280_2 *a3)
{
    uint64_t v1, v2, v3, v6, v9, v11;
    uint32_t v4, v5, v7, v10, v12;
    void *v8;

    if (a2 <= 0) {
        return a2;
    }
    v1 = a3->f0x0_64;
    v2 = (uint64_t)a1 + a2;
    v3 = a3->f0x8_64;
    v4 = a3->f0x10_32;
    if (v1 >= v3) {
        a2 = 0xffffffffffffffff;
        return a2;
    }
    v5 = (int32_t)255 >> ((uint8_t)v4 & 0x1f);
    v6 = ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & *(uint8_t *)v1);
    v7 = -v4;
    v8 = (void *)(v1 + 1);
    for (;;) {
        if ((uint8_t)v6 == 0) {
            v7 = v7 + 8;
        } else {
            v9 = (uint8_t)v6;
            v10 = *(uint32_u *)(g_141f55220 + (v9 << 2));
            a1->f0x0_32 = (v10 & 0xf0f0f0f) + v7;
            a1->f0x4_32 = (v10 >> 4) & 0xf0f0f0f;
            a1 = (void *)a1 + *(uint8_t *)(g_141f55620 + v9);
            if ((uint64_t)a1 >= v2) {
                if ((uint64_t)a1 > v2) {
                    v11 = (uint64_t)a1 - v2;
                    do {
                        v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & (uint8_t)(v6 - 1));
                        v11 = v11 - 1;
                    } while (v11 != 0);
                }
                if (((uint8_t)v6 & 1) != 0) {
                    v12 = 0;
                } else {
                    v8 = v8 - 1;
                    v12 = 8 - (uint32_t)((uint8_t)v6 == 0 ? v6 : (uint64_t)ctz32((uint32_t)(uint8_t)v6));
                }
                a3->f0x0_64 = (uint64_t)v8;
                a3->f0x10_32 = v12;
                return a2;
            }
            v7 = v10 >> 28;
        }
        if ((uint64_t)v8 >= v3) break;
        v6 = *(uint8_t *)v8;
        v8 = v8 + 1;
    }
    a2 = 0xffffffffffffffff;
    return a2;
}
