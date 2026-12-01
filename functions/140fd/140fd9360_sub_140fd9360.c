/* sub_140fd9360 @ 0x140fd9360
 * 173 bytes, 11 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: void sub_140fd9360()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd9360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd9360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9360_32) == 16, "");

struct s_140fd9360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9360_33) == 497, "");

struct s_140fd9360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd9360_34) == 16, "");

// 0x140fd9360 sub_140fd9360 (173 bytes)
// likely: that there is no result (heuristic)
void sub_140fd9360(void)
{
    void *v1, *v3, *v5, *v7, *v8, *v10;
    uint64_t v2, v6, v9;
    struct s_140fd9360_33 *v4;

    v1 = *(ptr_u *)&g_1425185a8;
    v2 = *(uint32_u *)&g_1425185b0;
    if ((uint64_t)v1 != (uint64_t)v1 + (v2 << 3)) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)v1 + 8);
            if (v4 != NULL) {
                v4->f0x1f0_8 = v4->f0x1f0_8 & 0xfe;
                v2 = *(uint32_u *)&g_1425185b0;
                v3 = *(ptr_u *)&g_1425185a8;
            }
            v1 = v1 + 8;
        } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 3));
    }
    v5 = *(ptr_u *)&g_1425185b8;
    v6 = *(uint32_u *)&g_1425185c0;
    if ((uint64_t)v5 == (uint64_t)v5 + (v6 << 3)) {
        return;
    }
    v7 = v5;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)v5 + 8);
        v9 = v8 == NULL ? 0 : (uint64_t)v8 - 24;
        if (v9 != 0) {
            v10 = (void *)(v9 + 520);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v6 = *(uint32_u *)&g_1425185c0;
            v7 = *(ptr_u *)&g_1425185b8;
        }
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v7 + ((uint64_t)(uint32_t)v6 << 3));
    return;
}
