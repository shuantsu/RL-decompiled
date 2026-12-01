/* sub_141143920 @ 0x141143920
 * 1249 bytes, 91 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141143980 sub_14112e580
 *   0x1411439e7 sub_14112e580
 *   0x141143a51 sub_14112e580
 *   0x141143ab6 sub_14112e580
 *   0x141143b20 sub_14112e580
 *   0x141143b87 sub_14112e580
 *   0x141143bf1 sub_14112e580
 *   0x141143cca sub_14113f2c0
 *   0x141143d44 sub_14112e580
 *   0x141143d60 sub_14113f2c0
 * structure: 45 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423985a0 g_1423985a0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_141143920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141143920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141143920_1) == 60, "");

struct s_14113f2c0_2; /* likely: accessed elsewhere (types.h) */

// 0x141143920 sub_141143920 (1249 bytes)
// likely: the result (heuristic)
uint64_t sub_141143920(void *a1, struct s_141143920_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    uint64_t v1, v42, v53, v60;
    uint32_t v2, v3, v6, v7, v9, v11, v14, v17, v19, v21, v24, v27, v29, v32, v34, v36, v39, v45, v48,
        v50, v52, v57, v58;
    int32_t v4, v10, v12, v15, v16, v20, v22, v25, v26, v30, v31, v35, v37, v40, v41, v47, v49, v55, v61;
    struct s_14113f2c0_2 *v5;
    void *v8, *v13, *v18, *v23, *v28, *v33, *v38, *v46, *v56;
    int64_t v43, v44, v51, v59;
    uint8_t v54, v62;

    v1 = a7;
    v2 = a9;
    v3 = a8;
    v4 = a5;
    v5 = (struct s_14113f2c0_2 *)a10;
    v6 = a2->f0x20_32;
    v7 = *(uint32_u *)a3;
    v8 = a3 - v6;
    v9 = *(uint32_u *)v8;
    if ((uint16_t)v7 == (uint16_t)v9) {
        if (v9 == v7) {
            v10 = (uint32_t)sub_14112e580(a3 + 4, v8 + 4, a4) + 4;
        } else {
            v10 = (int32_t)-(int32_t)(((v9 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v10 = 0;
    }
    if (v6 <= 7) {
        v10 = v10 < (int32_t)v6 ? (uint32_t)v10 : v6;
    }
    v11 = a2->f0x24_32;
    v12 = v10 < 1 ? 0 : v10;
    v13 = a3 - v11;
    v14 = *(uint32_u *)v13;
    if ((uint16_t)v7 == (uint16_t)v14) {
        if (v14 == v7) {
            v15 = (uint32_t)(sub_14112e580(a3 + 4, v13 + 4, a4) + 4);
        } else {
            v15 = (int32_t)-(int32_t)(((v14 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v15 = 0;
    }
    if (v11 <= 7) {
        v15 = v15 < (int32_t)v11 ? (uint32_t)v15 : v11;
    }
    v16 = v15 <= v12 ? v12 : v15;
    v17 = a2->f0x28_32;
    v18 = a3 - v17;
    v19 = *(uint32_u *)v18;
    if ((uint16_t)v7 == (uint16_t)v19) {
        if (v19 == v7) {
            v20 = (uint32_t)(sub_14112e580(a3 + 4, v18 + 4, a4) + 4);
        } else {
            v20 = (int32_t)-(int32_t)(((v19 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v20 = 0;
    }
    if (v17 <= 7) {
        v20 = v20 < (int32_t)v17 ? (uint32_t)v20 : v17;
    }
    v21 = a2->f0x2c_32;
    v22 = v20 <= v16 ? v16 : v20;
    v23 = a3 - v21;
    v24 = *(uint32_u *)v23;
    if ((uint16_t)v7 == (uint16_t)v24) {
        if (v24 == v7) {
            v25 = (uint32_t)(sub_14112e580(a3 + 4, v23 + 4, a4) + 4);
        } else {
            v25 = (int32_t)-(int32_t)(((v24 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v25 = 0;
    }
    if (v21 <= 7) {
        v25 = v25 < (int32_t)v21 ? (uint32_t)v25 : v21;
    }
    v26 = v25 <= v22 ? v22 : v25;
    v27 = a2->f0x30_32;
    v28 = a3 - v27;
    v29 = *(uint32_u *)v28;
    if ((uint16_t)v7 == (uint16_t)v29) {
        if (v29 == v7) {
            v30 = (uint32_t)(sub_14112e580(a3 + 4, v28 + 4, a4) + 4);
        } else {
            v30 = (int32_t)-(int32_t)(((v29 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v30 = 0;
    }
    if (v27 <= 7) {
        v30 = v30 < (int32_t)v27 ? (uint32_t)v30 : v27;
    }
    v31 = v30 <= v26 ? v26 : v30;
    v32 = a2->f0x34_32;
    v33 = a3 - v32;
    v34 = *(uint32_u *)v33;
    if ((uint16_t)v7 == (uint16_t)v34) {
        if (v34 == v7) {
            v35 = (uint32_t)(sub_14112e580(a3 + 4, v33 + 4, a4) + 4);
        } else {
            v35 = (int32_t)-(int32_t)(((v34 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v35 = 0;
    }
    if (v32 <= 7) {
        v35 = v35 < (int32_t)v32 ? (uint32_t)v35 : v32;
    }
    v36 = a2->f0x38_32;
    v37 = v35 <= v31 ? v31 : v35;
    v38 = a3 - v36;
    v39 = *(uint32_u *)v38;
    if ((uint16_t)v7 == (uint16_t)v39) {
        if (v39 == v7) {
            v40 = (uint32_t)(sub_14112e580(a3 + 4, v38 + 4, a4) + 4);
        } else {
            v40 = (int32_t)-(int32_t)(((v39 ^ v7) & 0xffffff) != 0) + 3;
        }
    } else {
        v40 = 0;
    }
    if (v36 <= 7) {
        v40 = v40 < (int32_t)v36 ? (uint32_t)v40 : v36;
    }
    v41 = v40 <= v37 ? v37 : v40;
    if (v41 > 3) {
        v42 = -(v40 > v37 ? 6 : (v35 > v31 ? 5 : (v30 > v26 ? 4 : (v25 > v22 ? 3 : (v20 > v16 ? 2 : (v15 > v12 ? 1 : (uint32_t)(v10 > 0) - 1))))));
        return (v42 << 32) | (uint32_t)v41;
    }
    v43 = 0;
    v44 = 0;
    v45 = 0;
    do {
        v46 = a1 + (v43 << 3);
        v47 = *(uint32_u *)v46;
        if (v47 < v4) break;
        if (v47 <= (int64_t)(a4 - (uint64_t)a3)) {
            v48 = v47;
        } else {
            v49 = (uint32_t)a4 - (uint32_t)(uint64_t)a3;
            if (v49 < v4) break;
            v48 = v49;
        }
        v50 = *(uint32_u *)(v46 + 4);
        if (v50 >= v3) goto continue_b79;
        if (v50 > 7) {
            v51 = v50;
        } else {
            if (v2 == 1) {
                v52 = (int32_t)v48 < (int32_t)v50 ? v48 : v50;
                if ((int32_t)v52 >= v4) {
                    v53 = sub_14113f2c0(v52, v50, v5);
                    if ((uint8_t)v53 != 0) {
                        if ((int32_t)v52 >= (int32_t)v44) {
                            if (v52 != (uint32_t)v44) {
                                if ((int32_t)v52 > (int32_t)(v44 + 1)) {
                                    v54 = 1;
                                } else {
                                    v55 = (int32_t)v50 >> 7;
                                    v54 = v55 <= (int32_t)v45;
                                }
                            } else {
                                v54 = (int32_t)v50 < (int32_t)v45;
                            }
                            if (v54 != 0) {
                                v44 = v52;
                                v45 = v50;
                            }
                        }
                    }
                }
            }
            v51 = *(uint32_u *)(g_1423985a0 + ((uint64_t)v50 << 2));
            if (v51 > (int64_t)((uint64_t)a3 - v1)) goto continue_b79;
            v56 = a3 - v51;
            v57 = *(uint32_u *)v56;
            if (v7 == v57) {
                v48 = (uint32_t)(sub_14112e580(a3 + 4, v56 + 4, a4) + 4);
            } else {
                v48 = ((v7 ^ v57) & 0xffffff) != 0 ? (uint32_t)0 : 3;
            }
            if ((int32_t)v48 < v4) goto continue_b79;
        }
        v58 = v51;
        v59 = v48;
        v60 = sub_14113f2c0(v48, (uint32_t)v51, v5);
        if ((uint8_t)v60 == 0) goto continue_b79;
        if ((int32_t)v48 < (int32_t)v44) goto continue_b79;
        if (v48 != (uint32_t)v44) {
            if ((int32_t)v48 > (int32_t)(v44 + 1)) {
                v44 = v59;
                v45 = v58;
                goto continue_b79;
            }
            v61 = (int32_t)v51 >> 7;
            v62 = v61 <= (int32_t)v45;
        } else {
            v62 = (int32_t)v51 < (int32_t)v45;
        }
        if (v62 != 0) {
            v44 = v59;
            v45 = v58;
        }
    continue_b79:
        v43 = v43 + 1;
    } while (v43 < 4);
    if (v41 < 2) {
        v42 = v45;
        return (v42 << 32) | (uint32_t)v44;
    }
    if (v41 + 1 >= (int32_t)v44 || (v41 + 2 >= (int32_t)v44 && (int32_t)v45 > 1023) || (v41 + 3 >= (int32_t)v44 && (int32_t)v45 > 65535)) {
        v42 = -(v40 > v37 ? 6 : (v35 > v31 ? 5 : (v30 > v26 ? 4 : (v25 > v22 ? 3 : (v20 > v16 ? 2 : (v15 > v12 ? 1 : (uint32_t)(v10 > 0) - 1))))));
        return (v42 << 32) | (uint32_t)v41;
    }
    v42 = v45;
    return (v42 << 32) | (uint32_t)v44;
}
