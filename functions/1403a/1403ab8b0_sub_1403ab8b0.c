/* sub_1403ab8b0 @ 0x1403ab8b0
 * 98 bytes, 11 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: i32@rax sub_1403ab8b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403ab8b0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1403ab8b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab8b0_0) == 72, "");

struct s_1403ab8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[400];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab8b0_32) == 508, "");

// 0x1403ab8b0 sub_1403ab8b0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_1403ab8b0(struct s_1403ab8b0_0 *a1)
{
    struct s_1403ab8b0_32 *v1;
    struct s_1403ab8b0_0 *v2, *v3;
    int32_t v4, v6, v7;
    void *v5;

    v1 = (struct s_1403ab8b0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        return v1->f0x1f8_32;
    }
    v2 = a1;
    for (;;) {
        v3 = (struct s_1403ab8b0_0 *)v2->f0x40_64;
        if (v3 == NULL) break;
        v2 = v3;
    }
    if (v2 != a1) {
        return *(uint32_u *)&g_1422b5170;
    }
    v4 = *(uint32_u *)&g_1424f1f88;
    if (v4 >= 1) {
        v5 = *(ptr_u *)&g_1424f1f80;
        v6 = 0;
        do {
            v1 = *(ptr_u *)v5;
            if (v1->f0x60_64 == (uint64_t)a1) {
                return v1->f0x1f8_32;
            }
            v7 = v6 + 1;
            v5 = v5 + 8;
            v6 = v7;
        } while (v6 < v4);
    }
    return *(uint32_u *)&g_1422b5170;
}
