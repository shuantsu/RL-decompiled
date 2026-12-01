/* sub_1406b8940 @ 0x1406b8940
 * 149 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1406b8940()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406b8940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8940_32) == 132, "");

struct s_1406b8940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8940_33) == 500, "");

struct s_1406b8940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8940_34) == 500, "");

struct s_1406b8940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8940_35) == 500, "");

// 0x1406b8940 sub_1406b8940 (149 bytes)
// likely: the result (heuristic)
int32_t sub_1406b8940(void)
{
    struct s_1406b8940_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5, *v9;
    int64_t v6;
    uint32_t v7, v8, v12, v13;
    struct s_1406b8940_33 *v10;
    struct s_1406b8940_34 *v11;
    struct s_1406b8940_35 *v14;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = v1->f0x80_32;
    if (v2 < 2) {
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
            return (uint32_t)(v3 + v4) + 0;
        }
        v5 = (void *)v1->f0x78_64;
        v6 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x78_64;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v5 + (v6 << 3);
            v10 = *(ptr_u *)v9;
            v11 = *(ptr_u *)(v9 + 8);
            v12 = v7 + (v10->f0x68_32 - v10->f0x1f0_32);
            v6 = v6 + 2;
            v13 = v8 + (v11->f0x68_32 - v11->f0x1f0_32);
            v7 = v12;
            v8 = v13;
        } while (v6 < (int64_t)v2 - 1);
        if (v6 >= v2) {
            return v13 + v12;
        }
        v3 = v13;
        v4 = v12;
    }
    v14 = *(ptr_u *)(v5 + (v6 << 3));
    return (uint32_t)(v3 + v4) + (v14->f0x68_32 - v14->f0x1f0_32);
}
