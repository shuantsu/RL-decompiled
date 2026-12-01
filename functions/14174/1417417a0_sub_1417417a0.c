/* sub_1417417a0 @ 0x1417417a0
 * 446 bytes, 28 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174181f sub_14149f360
 *   0x141741875 sub_14149f360
 *   0x1417418c0 sub_14149f360
 *   0x141741912 sub_14149f360
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142021754 "center"
 *   0x142022d88 "justify"
 * interface:
 *   signature: i64@rax sub_1417417a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417417a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_2) == 16, "");

struct s_1417417a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_1) == 16, "");

struct s_1417417a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_32) == 100, "");

struct s_1417417a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_33) == 100, "");

struct s_1417417a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_34) == 100, "");

struct s_1417417a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417417a0_35) == 100, "");

// 0x1417417a0 sub_1417417a0 (446 bytes)
// likely: the result (heuristic)
uint64_t sub_1417417a0(uint64_t a1, struct s_1417417a0_1 *a2, struct s_1417417a0_2 *a3)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v5;

    v1 = (void *)a3->f0x0_64;
    if (*(uint32_u *)v1 != 2) {
        v2 = 0;
    } else {
        if (a3->f0x8_64 < 2) {
            return 1;
        }
        v2 = 1;
    }
    v3 = v2 * 3;
    v4 = v1 + v2 * 24;
    v5 = *(uint32_u *)v4;
    if (v5 != 0 && (v5 != 1 || *(uint64_u *)(v4 + 16) < 3)) {
        return v3;
    }
    v6 = *(ptr_u *)(v4 + 8);
    v7 = *(uint64_u *)(v4 + 16);
    if (v5 == 1) {
        v7 = v7 - 2;
        v6 = v6 + 2;
    }
    v3 = sub_14149f360(v6, "left", v7 < 4 ? v7 : 4);
    if ((uint32_t)v3 != 0) {
        v3 = sub_14149f360(v6, "center", v7 < 6 ? v7 : 6);
        if ((uint32_t)v3 != 0) {
            v3 = sub_14149f360(v6, "right", v7 < 5 ? v7 : 5);
            if ((uint32_t)v3 != 0) {
                v3 = sub_14149f360(v6, "justify", v7 < 7 ? v7 : 7);
                if ((uint32_t)v3 == 0) {
                    if (a2->f0x8_64 != 0) {
                        v8 = 0;
                        do {
                            v3 = a2->f0x0_64;
                            v9 = v8 + 1;
                            v10 = *(uint64_u *)(v3 + (v8 << 3)) + 98;
                            *(uint16_u *)v10 = *(uint16_u *)v10 & 0xfdff;
                            *(uint16_u *)v10 = *(uint16_u *)v10 | 0x401;
                            v8 = v9;
                        } while (v8 < a2->f0x8_64);
                    }
                }
            } else if (a2->f0x8_64 != 0) {
                v11 = 0;
                do {
                    v3 = a2->f0x0_64;
                    v12 = v11 + 1;
                    v13 = *(uint64_u *)(v3 + (v11 << 3)) + 98;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xfbff;
                    *(uint16_u *)v13 = *(uint16_u *)v13 | 0x201;
                    v11 = v12;
                } while (v11 < a2->f0x8_64);
            }
        } else if (a2->f0x8_64 != 0) {
            v14 = 0;
            do {
                v3 = a2->f0x0_64;
                v15 = v14 + 1;
                v16 = *(uint64_u *)(v3 + (v14 << 3)) + 98;
                *(uint16_u *)v16 = *(uint16_u *)v16 | 0x601;
                v14 = v15;
            } while (v14 < a2->f0x8_64);
        }
    } else if (a2->f0x8_64 != 0) {
        v17 = 0;
        do {
            v3 = a2->f0x0_64;
            v18 = v17 + 1;
            v19 = *(uint64_u *)(v3 + (v17 << 3)) + 98;
            *(uint16_u *)v19 = *(uint16_u *)v19 & 0xf9ff;
            *(uint16_u *)v19 = *(uint16_u *)v19 | 1;
            v17 = v18;
        } while (v17 < a2->f0x8_64);
    }
    return v3;
}
