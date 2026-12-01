/* sub_140003ac0 @ 0x140003ac0
 * 1286 bytes, 55 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140003b10 sub_1400033b0
 *   0x140003bf8 sub_140003100
 *   0x140003c0d sub_1400032c0
 *   0x140003dee sub_1400080d0
 *   0x140003e04 sub_1400025a0
 *   0x140003eb9 sub_1400080d0
 *   0x140003ecf sub_1400025a0
 *   0x140003f80 sub_1400080d0
 *   0x140003f96 sub_1400025a0
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f43880 g_141f43880 read|addr|indexed 1
 *   0x141f43980 g_141f43980 read|addr|indexed 1
 *   0x141f43a80 g_141f43a80 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_140003ac0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140003ac0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140003ac0_32 * */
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
            uint32_t f0x88_32;
            uint16_t f0x8c_16;
            uint8_t _pad_0x8e[2];
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[2];
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[7];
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
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
            uint8_t _pad1_0x90[4];
            uint32_t f0x94_32;
            uint8_t _pad1_0x98[8];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003ac0_0) == 5888, "");

struct s_140003ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003ac0_32) == 28, "");

// 0x140003ac0 sub_140003ac0 (1286 bytes)
// likely: the result (heuristic)
int32_t sub_140003ac0(struct s_140003ac0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v11, v12, v15, v17, v18, v19, v20, v23, v24, v32, v33, v40, v41, v42, v43,
        v46, v48, v49;
    uint8_t v5, v25, v35;
    uint64_t v6, v16, v21, v22, v26, v37, v39, v47;
    int32_t v7, v27, v38, v50;
    void *v8, *v13, *v14, *v28, *v44, *v45, *v51;
    bool v9, v31;
    struct s_140003ac0_32 *v10, *v29, *v30, *v52;
    uint16_t v34, v36;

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
                if (a1->f0x90_32 != 0) {
                    v5 = *(uint8_t *)(a1->f0x94_32 - 1 + a1->f0x50_64);
                    *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)a1->f0x16f4_32 << 1)) = 0;
                    *(uint8_t *)(a1->f0x16f4_32 + a1->f0x16e8_64) = v5;
                    a1->f0x16f4_32 = a1->f0x16f4_32 + 1;
                    v6 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 188;
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    a1->f0x90_32 = 0;
                }
                v7 = a1->f0x84_32;
                if (v7 < 0) {
                    v8 = NULL;
                } else {
                    v8 = (void *)((uint32_t)v7 + a1->f0x50_64);
                }
                v9 = a2 == 4;
                sub_1400080d0(a1, v8, a1->f0x94_32 - v7, v9);
                v10 = (struct s_140003ac0_32 *)a1->f0x0_64;
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400025a0(v10);
                if (*(uint32_u *)(a1->f0x0_64 + 24) != 0) {
                    v11 = v9 ? (uint32_t)3 : 1;
                    break;
                }
                v11 = v9 ? (uint32_t)2 : 0;
                break;
            }
            v3 = v4;
        }
        if (v3 >= 3) {
            v12 = a1->f0x94_32;
            v13 = (void *)a1->f0x68_64;
            v14 = (void *)a1->f0x60_64;
            v15 = (*(uint8_t *)(v12 + 2 + a1->f0x50_64) ^ (a1->f0x70_32 << ((uint8_t)a1->f0x80_32 & 0x1f))) & a1->f0x7c_32;
            v16 = v12 & (uint64_t)a1->f0x4c_32;
            a1->f0x70_32 = v15;
            *(uint16_u *)(v14 + (v16 << 1)) = *(uint16_u *)(v13 + ((uint64_t)v15 << 1));
            v1 = *(uint16_u *)(a1->f0x60_64 + ((a1->f0x94_32 & (uint64_t)a1->f0x4c_32) << 1));
            *(uint16_u *)(a1->f0x68_64 + ((uint64_t)a1->f0x70_32 << 1)) = a1->f0x94_16;
        }
        v17 = a1->f0x88_32;
        v18 = a1->f0x98_32;
        a1->f0xa0_32 = v17;
        a1->f0x8c_32 = v18;
        a1->f0x88_32 = 2;
        if (v1 != 0 && v17 < a1->f0xa8_32) {
            v19 = a1->f0x94_32 - v1;
            if (v19 <= a1->f0x44_32 - 262) {
                v20 = a1->f0xb0_32;
                if (v20 == 2) {
                    if (v20 != 3) goto L_b17;
                } else if (v20 != 3) {
                    v21 = sub_140003100(a1, v1);
                    a1->f0x88_32 = v21;
                    goto L_b17;
                }
                if (v19 == 1) {
                    v22 = sub_1400032c0(a1, v1);
                    a1->f0x88_32 = v22;
                }
            L_b17:
                v23 = a1->f0x88_32;
                if (v23 <= 5 && (a1->f0xb0_32 == 1 || (v23 == 3 && a1->f0x94_32 - a1->f0x98_32 >= 4097))) {
                    a1->f0x88_32 = 2;
                }
            }
        }
        v24 = a1->f0xa0_32;
        if (v24 < 3 || a1->f0x88_32 > v24) {
            if (a1->f0x90_32 == 0) {
                a1->f0x94_32 = a1->f0x94_32 + 1;
                a1->f0x9c_32 = a1->f0x9c_32 - 1;
                a1->f0x90_32 = 1;
                continue;
            }
            v25 = *(uint8_t *)(a1->f0x94_32 - 1 + a1->f0x50_64);
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)a1->f0x16f4_32 << 1)) = 0;
            *(uint8_t *)(a1->f0x16f4_32 + a1->f0x16e8_64) = v25;
            a1->f0x16f4_32 = a1->f0x16f4_32 + 1;
            v26 = (uint64_t)a1 + ((uint64_t)v25 << 2) + 188;
            *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
            if (a1->f0x16f4_32 == a1->f0x16f0_32 - 1) {
                v27 = a1->f0x84_32;
                if (v27 < 0) {
                    v28 = NULL;
                } else {
                    v28 = (void *)((uint32_t)v27 + a1->f0x50_64);
                }
                sub_1400080d0(a1, v28, a1->f0x94_32 - v27, 0);
                v29 = (struct s_140003ac0_32 *)a1->f0x0_64;
                a1->f0x84_32 = a1->f0x94_32;
                sub_1400025a0(v29);
            }
            v30 = (struct s_140003ac0_32 *)a1->f0x0_64;
            a1->f0x94_32 = a1->f0x94_32 + 1;
            a1->f0x9c_32 = a1->f0x9c_32 - 1;
            v31 = v30->f0x18_32 == 0;
        } else {
            v32 = a1->f0x94_32;
            v33 = v32 + (uint64_t)a1->f0x9c_32 - 3;
            v34 = (uint16_t)v32 - a1->f0x8c_16;
            v35 = a1->f0xa0_8 - 3;
            *(uint16_u *)(a1->f0x16f8_64 + ((uint64_t)a1->f0x16f4_32 << 1)) = v34 - 1;
            *(uint8_t *)(a1->f0x16f4_32 + a1->f0x16e8_64) = v35;
            a1->f0x16f4_32 = a1->f0x16f4_32 + 1;
            v36 = v34 - 2;
            v37 = (uint64_t)a1 + ((uint64_t)*(uint8_t *)(g_141f43a80 + v35) << 2) + 1216;
            *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
            if (v36 > 255) {
                v38 = *(uint8_t *)(g_141f43980 + ((uint64_t)v36 >> 7));
            } else {
                v38 = *(uint8_t *)(g_141f43880 + v36);
            }
            v39 = (uint64_t)a1 + ((int64_t)v38 << 2) + 2480;
            *(uint16_u *)v39 = *(uint16_u *)v39 + 1;
            v40 = a1->f0xa0_32;
            v41 = a1->f0x16f0_32 - 1;
            v42 = a1->f0x16f4_32;
            a1->f0x9c_32 = a1->f0x9c_32 + (1 - v40);
            a1->f0xa0_32 = v40 - 2;
            do {
                a1->f0x94_32 = a1->f0x94_32 + 1;
                v43 = a1->f0x94_32;
                if (v43 <= v33) {
                    v44 = (void *)a1->f0x68_64;
                    v45 = (void *)a1->f0x60_64;
                    v46 = (*(uint8_t *)(v43 + 2 + a1->f0x50_64) ^ (a1->f0x70_32 << ((uint8_t)a1->f0x80_32 & 0x1f))) & a1->f0x7c_32;
                    v47 = v43 & (uint64_t)a1->f0x4c_32;
                    a1->f0x70_32 = v46;
                    *(uint16_u *)(v45 + (v47 << 1)) = *(uint16_u *)(v44 + ((uint64_t)v46 << 1));
                    v1 = *(uint16_u *)(a1->f0x60_64 + ((a1->f0x94_32 & (uint64_t)a1->f0x4c_32) << 1));
                    *(uint16_u *)(a1->f0x68_64 + ((uint64_t)a1->f0x70_32 << 1)) = a1->f0x94_16;
                }
                v48 = a1->f0xa0_32;
                a1->f0xa0_32 = v48 - 1;
            } while (v48 != 1);
            a1->f0x94_32 = a1->f0x94_32 + 1;
            v49 = a1->f0x94_32;
            a1->f0x90_32 = 0;
            a1->f0x88_32 = 2;
            if (v42 != v41) continue;
            v50 = a1->f0x84_32;
            if (v50 < 0) {
                v51 = NULL;
            } else {
                v51 = (void *)((uint32_t)v50 + a1->f0x50_64);
            }
            sub_1400080d0(a1, v51, v49 - v50, 0);
            v52 = (struct s_140003ac0_32 *)a1->f0x0_64;
            a1->f0x84_32 = a1->f0x94_32;
            sub_1400025a0(v52);
            v31 = *(uint32_u *)(a1->f0x0_64 + 24) == 0;
        }
        if (v31) {
            return 0;
        }
    }
    return v11;
}
