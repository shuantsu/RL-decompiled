/* sub_141163000 @ 0x141163000
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\lzb_vfast.inl:348
 * contains code of (likely; no name: none is this function's alone): oo2::Encode_LZB_OneChunk_VeryFast_NoSlide_Sub (v:\devel\projects\oodle2\core\lzb_vfast.inl:348)
 * 1006 bytes, 60 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116338e sub_141123040
 *   0x1411633c6 sub_141163840
 * structure: 29 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f49480 "cur_lrl > 0"
 *   0x141f495f0 "v:\\devel\\projects\\oodle2\\core\\lzb_vfast.inl"
 *   0x141f49620 "oo2::Encode_LZB_OneChunk_VeryFast_NoSlide_Sub"
 * interface:
 *   signature: i64@rax sub_141163000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141163000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141163000_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[4];
            uint64_t f0x9_64;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1];
            uint16_t f0x1_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad3_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163000_2) == 17, "");

struct s_141163000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163000_0) == 16, "");

struct s_141163000_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163000_3) == 72, "");

// 0x141163000 sub_141163000 (1006 bytes)
// likely: the result (heuristic)
uint64_t sub_141163000(struct s_141163000_0 *a1, uint64_t a2, struct s_141163000_2 *a3, struct s_141163000_3 *a4, uint64_t a5)
{
    struct s_141163000_0 *v1, *v3, *v4, *v10, *v23, *v28;
    void *v2, *v7, *v15, *v18, *v25, *v29, *v37, *v40, *v44;
    uint64_t v5, v6, v12, v22, v27, v30, v31, v32, v39;
    uint8_t v8, v42;
    uint32_t v9, v13, v24, v33, v35, v38, v41, v43, v45, v46;
    struct s_141163000_2 *v11;
    uint16_t v14, v16, v17;
    int32_t v19, v20, v21, v26, v34, v36, v47;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_141163000_0 *)a5;
    v2 = (void *)a1 + a2;
    v3 = v2 - 1;
    v4 = (uint64_t)v3 < (uint64_t)v1 ? v3 : v1;
    v5 = (uint64_t)v4 - 4;
    if (v5 <= (uint64_t)a1) {
        return a2 + 1;
    }
    v6 = a4->f0x40_64;
    v7 = (void *)a4->f0x0_64;
    v8 = 32 - a4->f0x8_32;
    v9 = a4->f0x10_64;
    local_40 = (uint64_t)v7;
    local_48 = v6;
    v10 = (struct s_141163000_0 *)((uint64_t)a1 != v6 ? (uint64_t)a1 : (uint64_t)a1 + 1);
    v11 = a3;
    for (;;) {
        v12 = 19;
        for (;;) {
            v13 = v10->f0x0_32;
            v14 = (uint16_t)(uint64_t)v10 - (uint16_t)v6;
            v15 = v7 + ((uint64_t)((v13 * 0x9e3779b1) >> (v8 & 0x1f)) << 1);
            v16 = *(uint16_u *)v15;
            *(uint16_u *)v15 = v14;
            v17 = v14 - v16;
            if (v17 <= 0xfff7) {
                v18 = (void *)v10 - v17;
                if (v13 == *(uint32_u *)v18 && v14 != v16) break;
            }
            v10 = (void *)v10 + (v12 >> 4);
            if ((uint64_t)v10 >= v5) goto break_b51;
            v12 = v12 + 1;
        }
        v19 = (uint32_t)(uint64_t)v18 - v9;
        v20 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)a1;
        v21 = -(v20 >= v19 ? v19 : v20);
        if (v21 > -1 || *(uint8_t *)((void *)v10 - 1) != *(uint8_t *)(v18 - 1)) {
            v22 = (uint32_t)v20;
            v23 = v10;
        } else {
            if (v21 > -2) {
                v24 = 0xfffffffe;
            } else {
                v25 = (void *)v10 - 2;
                v24 = 0xfffffffe;
                while (*(uint8_t *)v25 == *(uint8_t *)(v18 - (uint64_t)v10 + (uint64_t)v25)) {
                    v25 = v25 - 1;
                    v24 = v24 - 1;
                    if ((int64_t)((uint64_t)v25 - (uint64_t)v10) < v21) break;
                }
            }
            v26 = v24 + 1;
            v22 = (uint32_t)(v20 + v26);
            v23 = (void *)v10 + v26;
        }
        v27 = (int32_t)v22;
        if (v27 + (uint64_t)v11 >= a2 + (uint64_t)a3) {
            return a2 + 1;
        }
        v28 = (void *)v23 + 4;
        if ((uint64_t)v28 < v5) {
            v29 = (void *)v28 - v17;
            for (;;) {
                v30 = v28->f0x0_64;
                v31 = *(uint64_u *)v29;
                if (v30 != v31) break;
                if ((uint64_t)&v28->f0x8_64 >= v5) {
                    v28 = (void *)v28 + 8;
                    goto L_b22;
                }
                v28 = (void *)v28 + 8;
                v29 = v29 + 8;
            }
            v32 = v31 ^ v30;
            v28 = (void *)v28 + ((v31 == v30 ? v32 : ctz64(v32)) >> 3);
        }
    L_b22:
        v10 = (uint64_t)v28 < (uint64_t)v4 ? v28 : v4;
        v33 = (uint32_t)(uint64_t)v10 - (uint32_t)(uint64_t)v23;
        v34 = v33 - 4;
        v35 = v34 < 15 ? v34 : 15;
        if (v17 < 8) {
            v36 = (int32_t)v22 < 15 ? (uint32_t)v22 : 15;
            v11->f0x0_8 = (uint8_t)v36 | 0xf0;
            if (v36 != 15) {
                v37 = (void *)v11 + 1;
            } else {
                v38 = v22 - 15;
                if (v38 > 191) {
                    v11->f0x1_8 = (uint8_t)(v38 >> 8) - 64;
                    v11->f0x2_8 = v38;
                    v37 = (void *)v11 + 3;
                } else {
                    v11->f0x1_8 = v38;
                    v37 = (void *)v11 + 2;
                }
            }
            v39 = v27 + (uint64_t)v37;
            v40 = v37;
            do {
                *(uint64_u *)v40 = *(uint64_u *)((void *)a1 - (uint64_t)v37 + (uint64_t)v40);
                v40 = v40 + 8;
            } while ((uint64_t)v40 < v39);
            *(uint8_t *)v39 = ((uint8_t)v35 << 3) - 128 + (uint8_t)v17;
            v11 = (struct s_141163000_2 *)(v39 + 1);
            if (v35 != 15) goto continue_b50;
            v41 = v33 - 19;
            if (v41 <= 191) {
                v11->f0x0_8 = v41;
                v11 = (struct s_141163000_2 *)(v39 + 2);
                goto continue_b50;
            }
            v11->f0x0_8 = (uint8_t)(v41 >> 8) - 64;
            *(uint8_t *)(v39 + 2) = v41;
        } else {
            v42 = (uint8_t)v35 << 4;
            if ((int32_t)v22 > 14) {
                v43 = v22 - 15;
                v11->f0x0_8 = v42 | 0xf;
                if (v43 > 191) {
                    v11->f0x1_8 = (uint8_t)(v43 >> 8) - 64;
                    v11->f0x2_8 = v43;
                    v44 = (void *)v11 + 3;
                } else {
                    v11->f0x1_8 = v43;
                    v44 = (void *)v11 + 2;
                }
                v11 = v44 + v27;
                do {
                    *(uint64_u *)v44 = a1->f0x0_64;
                    v44 = v44 + 8;
                    a1 = (void *)a1 + 8;
                } while ((uint64_t)v44 < (uint64_t)v11);
            } else {
                v11->f0x0_8 = v42 | (uint8_t)v22;
                v11->f0x1_64 = a1->f0x0_64;
                if ((int32_t)v22 >= 9) {
                    v11->f0x9_64 = a1->f0x8_64;
                }
                v11 = (void *)v11 + 1 + v27;
            }
            if (v35 > 14) {
                v45 = v33 - 19;
                if (v45 <= 126) {
                    v11->f0x0_8 = v45;
                    v11->f0x1_16 = v17;
                    v11 = (void *)v11 + 3;
                    goto continue_b50;
                }
                v11->f0x0_8 = 127;
                v46 = v33 - 146;
                v11->f0x1_16 = v17;
                if (v46 > 191) {
                    v11->f0x3_8 = (uint8_t)(v46 >> 8) - 64;
                    v11->f0x4_8 = v46;
                    v11 = (void *)v11 + 5;
                    goto continue_b50;
                }
                v11->f0x3_8 = v46;
                v11 = (void *)v11 + 4;
                goto continue_b50;
            }
            v11->f0x0_16 = v17;
        }
        v11 = (void *)v11 + 2;
    continue_b50:
        if ((uint64_t)v10 >= v5) {
            a1 = v10;
            break;
        }
        a1 = v10;
    }
break_b51:
    v47 = (uint32_t)(uint64_t)v2 - (uint32_t)(uint64_t)a1;
    if (v47 > 0) {
        if (v47 + (uint64_t)v11 >= a2 + (uint64_t)a3) {
            return a2 + 1;
        }
        v11 = (struct s_141163000_2 *)sub_141163840(v11, (uint32_t)v47, a1) /* likely */;
    } else if ((uint32_t)sub_141123040() != 0) {
        __trap("bp");
    }
    return (uint64_t)v11 - (uint64_t)a3;
}
