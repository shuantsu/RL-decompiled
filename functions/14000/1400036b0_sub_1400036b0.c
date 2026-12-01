/* sub_1400036b0 @ 0x1400036b0
 * 1029 bytes, 41 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400036f0 sub_1400033b0
 *   0x1400037ac sub_140003100
 *   0x1400037c2 sub_1400032c0
 *   0x1400039fb sub_1400080d0
 *   0x140003a11 sub_1400025a0
 *   0x140003a6d sub_1400080d0
 *   0x140003a83 sub_1400025a0
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f43880 g_141f43880 read|addr|indexed 1
 *   0x141f43980 g_141f43980 read|addr|indexed 1
 *   0x141f43a80 g_141f43a80 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1400036b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1400036b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1400036b0_32 * */
            uint8_t _pad_0x8[60];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4];
            uint32_t f0x4c_32;
            uint64_t f0x50_64; /* pointer */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* pointer */
            uint64_t f0x68_64; /* pointer */
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[11];
            uint16_t f0x94_16;
            uint8_t _pad_0x96[2];
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[2];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[5684];
            uint64_t f0x16e8_64; /* pointer */
            uint32_t f0x16f0_32;
            uint32_t f0x16f4_32;
            uint64_t f0x16f8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[8];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400036b0_0) == 5888, "");

struct s_1400036b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400036b0_32) == 28, "");

// 0x1400036b0 sub_1400036b0 (1029 bytes)
// likely: the result (heuristic)
int32_t sub_1400036b0(struct s_1400036b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v9, v10, v13, v15, v16, v21, v29, v30, v33, v34, v37, v39;
    int32_t v5, v27, v40;
    void *v6, *v11, *v12, *v31, *v35, *v36, *v41;
    bool v7;
    struct s_1400036b0_32 *v8, *v42;
    uint64_t v14, v17, v18, v20, v26, v28, v38;
    uint8_t v19, v23, v24, v32;
    uint16_t v22, v25;

    v1 = 0;
    for (;;) {
        v2 = a1->f0x9c_32;
        if (v2 > 261) {
            v3 = v2;
        } else {
            sub_1400033b0(a1);
            v4 = a1->f0x9c_32;
            if (v4 <= 261 && a2 == 0) {
                return 0;
            }
            if (v4 == 0) {
                v5 = a1->f0x84_32;
                if (v5 < 0) {
                    v6 = NULL;
                } else {
                    v6 = (void *)((uint32_t)v5 + a1->f0x50_64);
                }
                v7 = a2 == 4;
                sub_1400080d0(a1, v6, a1->f0x94_32 - v5, v7);
                v8 = (struct s_1400036b0_32 *)a1->f0x0_64;
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400025a0(v8);
                if (*(uint32_u *)(a1->f0x0_64 + 24) != 0) {
                    v9 = v7 ? (uint32_t)3 : 1;
                    break;
                }
                v9 = v7 ? (uint32_t)2 : 0;
                break;
            }
            v3 = v4;
        }
        if (v3 >= 3) {
            v10 = a1->f0x94_32;
            v11 = (void *)a1->f0x68_64;
            v12 = (void *)a1->f0x60_64;
            v13 = (*(uint8_t *)(v10 + 2 + a1->f0x50_64) ^ (a1->f0x70_32 << ((uint8_t)a1->f0x80_32 & 0x1f))) & a1->f0x7c_32;
            v14 = v10 & (uint64_t)a1->f0x4c_32;
            a1->f0x70_32 = v13;
            *(uint16_u *)(v12 + (v14 << 1)) = *(uint16_u *)(v11 + ((uint64_t)v13 << 1));
            v1 = *(uint16_u *)(a1->f0x60_64 + ((a1->f0x94_32 & (uint64_t)a1->f0x4c_32) << 1));
            *(uint16_u *)(a1->f0x68_64 + ((uint64_t)a1->f0x70_32 << 1)) = a1->f0x94_16;
        }
        if (v1 != 0) {
            v15 = a1->f0x94_32 - v1;
            if (v15 <= a1->f0x44_32 - 262) {
                v16 = a1->f0xb0_32;
                if (v16 == 2) {
                    if (v16 != 3) goto L_b16;
                } else if (v16 != 3) {
                    v17 = sub_140003100(a1, v1);
                    a1->f0x88_32 = v17;
                    goto L_b16;
                }
                if (v15 == 1) {
                    v18 = sub_1400032c0(a1, v1);
                    a1->f0x88_32 = v18;
                }
            }
        }
    L_b16:
        if (a1->f0x88_32 < 3) {
            v19 = *(uint8_t *)(a1->f0x94_32 + a1->f0x50_64);
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)a1->f0x16f4_32 << 1)) = 0;
            *(uint8_t *)(a1->f0x16f4_32 + a1->f0x16e8_64) = v19;
            a1->f0x16f4_32 = a1->f0x16f4_32 + 1;
            v20 = (uint64_t)a1 + ((uint64_t)v19 << 2) + 188;
            *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
            v21 = a1->f0x16f4_32 == a1->f0x16f0_32 - 1;
            a1->f0x9c_32 = a1->f0x9c_32 - 1;
            a1->f0x94_32 = a1->f0x94_32 + 1;
        } else {
            v22 = a1->f0x94_16 - a1->f0x98_16;
            v23 = a1->f0x88_8;
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)a1->f0x16f4_32 << 1)) = v22;
            v24 = v23 - 3;
            v25 = v22 - 1;
            *(uint8_t *)(a1->f0x16f4_32 + a1->f0x16e8_64) = v24;
            a1->f0x16f4_32 = a1->f0x16f4_32 + 1;
            v26 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_141f43a80 + v24) << 2) + 1216;
            *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
            if (v25 > 255) {
                v27 = *(uint8_t *)(g_141f43980 + ((uint64_t)v25 >> 7));
            } else {
                v27 = *(uint8_t *)(g_141f43880 + v25);
            }
            v28 = (uint64_t)a1 + ((int64_t)v27 << 2) + 2480;
            *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
            v29 = a1->f0x88_32;
            v21 = a1->f0x16f4_32 == a1->f0x16f0_32 - 1;
            a1->f0x9c_32 = a1->f0x9c_32 - v29;
            if (v29 > a1->f0xa8_32 || a1->f0x9c_32 < 3) {
                a1->f0x94_32 = a1->f0x94_32 + v29;
                v30 = a1->f0x94_32;
                v31 = (void *)a1->f0x50_64;
                v32 = a1->f0x80_32;
                a1->f0x88_32 = 0;
                v33 = *(uint8_t *)(v31 + v30);
                a1->f0x70_32 = v33;
                a1->f0x70_32 = ((v33 << (v32 & 0x1f)) ^ *(uint8_t *)(v31 + (v30 + 1))) & a1->f0x7c_32;
            } else {
                a1->f0x88_32 = v29 - 1;
                do {
                    a1->f0x94_32 = a1->f0x94_32 + 1;
                    v34 = a1->f0x94_32;
                    v35 = (void *)a1->f0x68_64;
                    v36 = (void *)a1->f0x60_64;
                    v37 = (*(uint8_t *)(v34 + 2 + a1->f0x50_64) ^ (a1->f0x70_32 << ((uint8_t)a1->f0x80_32 & 0x1f))) & a1->f0x7c_32;
                    v38 = v34 & (uint64_t)a1->f0x4c_32;
                    a1->f0x70_32 = v37;
                    *(uint16_u *)(v36 + (v38 << 1)) = *(uint16_u *)(v35 + ((uint64_t)v37 << 1));
                    v1 = *(uint16_u *)(a1->f0x60_64 + ((a1->f0x94_32 & (uint64_t)a1->f0x4c_32) << 1));
                    *(uint16_u *)(a1->f0x68_64 + ((uint64_t)a1->f0x70_32 << 1)) = a1->f0x94_16;
                    v39 = a1->f0x88_32;
                    a1->f0x88_32 = v39 - 1;
                } while (v39 != 1);
                a1->f0x94_32 = a1->f0x94_32 + 1;
            }
        }
        if (v21 == 0) continue;
        v40 = a1->f0x84_32;
        if (v40 < 0) {
            v41 = NULL;
        } else {
            v41 = (void *)((uint32_t)v40 + a1->f0x50_64);
        }
        sub_1400080d0(a1, v41, a1->f0x94_32 - v40, 0);
        v42 = (struct s_1400036b0_32 *)a1->f0x0_64;
        a1->f0x84_32 = a1->f0x94_32;
        sub_1400025a0(v42);
        if (*(uint32_u *)(a1->f0x0_64 + 24) == 0) {
            return 0;
        }
    }
    return v9;
}
