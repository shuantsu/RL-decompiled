/* sub_1406d6110 @ 0x1406d6110
 * 241 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1406d6110(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d6110_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6110_0) == 24, "");

struct s_1406d6110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6110_32) == 128, "");

struct s_1406d6110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[388];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[724];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6110_33) == 1228, "");

struct s_1406d6110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6110_34) == 132, "");

// 0x1406d6110 sub_1406d6110 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1406d6110(struct s_1406d6110_0 *a1)
{
    uint32_t v1;
    struct s_1406d6110_33 *v2;
    int32_t v3, v5, v6, v7, v8, v10, v11;
    uint64_t v4;
    struct s_1406d6110_34 *v9;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 120) + ((int64_t)(int32_t)a1->f0x4_32 << 3));
    v3 = v2->f0x68_32;
    if (a1->f0x8_32 != 0) {
        a1->f0x10_64 = 0;
        a1->f0x0_32 = v1;
        return;
    }
    v4 = 0;
    v5 = v1;
    for (;;) {
    continue_b2:
        if (v4 == 0) {
            for (;;) {
                if (v2->f0x4c8_32 == 0 || *(uint32_u *)&g_1423c1738 != 0) {
                    v6 = v5 + 1;
                    if (v6 < v3) {
                        v5 = v6;
                        goto L_b11;
                    }
                    v5 = v6;
                }
                v7 = a1->f0x4_32;
                v8 = v7 + 1;
                a1->f0x4_32 = v8;
                v9 = *(ptr_u *)&g_1424ffc98;
                if (v8 >= (int32_t)v9->f0x80_32) {
                    a1->f0x4_32 = 0;
                    a1->f0x8_32 = 1;
                    a1->f0x10_64 = v4;
                    a1->f0x0_32 = 0;
                    return;
                }
                v2 = *(ptr_u *)(v9->f0x78_64 + ((int64_t)v7 << 3) + 8);
                v10 = v2->f0x68_32;
                if (v2->f0x4c8_32 != 0 && *(uint32_u *)&g_1423c1738 == 0) {
                    v3 = v10;
                    goto continue_b2;
                }
                v11 = v2->f0x1f0_32;
                if (v11 >= v10) {
                    v5 = v11;
                    v3 = v10;
                    goto continue_b2;
                }
                v5 = v11;
                v3 = v10;
            L_b11:
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v4 = *(uint64_u *)(v2->f0x60_64 + ((int64_t)v5 << 3));
                if (v4 != 0) break;
            }
        }
        a1->f0x10_64 = v4;
        a1->f0x0_32 = v5;
        return;
    }
}
