/* sub_14043c8f0 @ 0x14043c8f0
 * 265 bytes, 16 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * globals:
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14043c8f0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043c8f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c8f0_0) == 24, "");

struct s_14043c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c8f0_32) == 128, "");

struct s_14043c8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c8f0_33) == 1228, "");

struct s_14043c8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043c8f0_34) == 144, "");

// 0x14043c8f0 sub_14043c8f0 (265 bytes)
// likely: that there is no result (heuristic)
void sub_14043c8f0(struct s_14043c8f0_0 *a1)
{
    int32_t v1, v3, v7, v8, v9, v11;
    struct s_14043c8f0_33 *v2;
    uint64_t v4, v6;
    uint32_t v5;
    struct s_14043c8f0_34 *v10;
    bool v12;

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
    v6 = v1;
    for (;;) {
    continue_b2:
        if (v4 == 0) {
            for (;;) {
                if (v2->f0x4c8_32 == 0 || *(uint32_u *)&g_1423c1738 != 0) {
                    v7 = v5 + 1;
                    v6 = v6 + 1;
                    if (v7 < v3) {
                        v5 = v7;
                        goto L_b11;
                    }
                    v5 = v7;
                }
                v8 = a1->f0x4_32;
                v9 = v8 + 1;
                a1->f0x4_32 = v9;
                v10 = *(ptr_u *)&g_1424ffc98;
                if (v9 >= (int32_t)v10->f0x80_32) {
                    a1->f0x4_32 = 0;
                    a1->f0x8_32 = 1;
                    a1->f0x10_64 = v4;
                    a1->f0x0_32 = 0;
                    return;
                }
                v2 = *(ptr_u *)(v10->f0x78_64 + ((int64_t)v8 << 3) + 8);
                v11 = v2->f0x68_32;
                if (v2->f0x4c8_32 != 0 && *(uint32_u *)&g_1423c1738 == 0) {
                    v3 = v11;
                    goto continue_b2;
                }
                v12 = (uint64_t)v2 != v10->f0x88_64;
                if (v12 >= v11) {
                    v5 = v12;
                    v6 = v12;
                    v3 = v11;
                    goto continue_b2;
                }
                v6 = v12;
                v5 = v12;
                v3 = v11;
            L_b11:
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v4 = *(uint64_u *)(v2->f0x60_64 + (v6 << 3));
                if (v4 != 0) break;
            }
        }
        a1->f0x10_64 = v4;
        a1->f0x0_32 = v5;
        return;
    }
}
