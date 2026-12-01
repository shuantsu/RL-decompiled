/* sub_14134e4a0 @ 0x14134e4a0
 * 1291 bytes, 66 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14134e4a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134e1b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14134e4a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[1];
            uint8_t f0xb_8;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint16_t f0x14_16;
            uint16_t f0x16_16;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
            uint16_t f0x1e_16;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint16_t f0x2c_16;
            uint16_t f0x2e_16;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[1];
            uint8_t f0x31_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e4a0_0) == 52, "");

struct s_14134e4a0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e4a0_32) == 4, "");

// 0x14134e4a0 sub_14134e4a0 (1291 bytes)
// likely: the result (heuristic)
int32_t sub_14134e4a0(struct s_14134e4a0_0 *a1)
{
    uint16_t v1, v3, v4, v12, v13, v15, v16, v17, v24, v26, v32, v34, v37, v42, v45, v48, v52, v54;
    uint32_t v2, v5, v6, v11, v18, v19, v20, v21, v22, v23, v27, v28, v30, v31, v33, v35, v36, v38, v39,
        v40, v41, v44, v47, v49, v50, v51, v55;
    struct s_14134e4a0_32 *v7;
    uint64_t v8, v14, v25, v53;
    uint8_t v9, v10;
    bool v29, v46;
    int64_t v43;

    v1 = a1->f0x0_16;
    if (v1 == 357) {
        v2 = 1;
    } else {
        v2 = a1->f0x4_32 == 0 ? 0 : (uint32_t)(a1->f0x2_16 != 0);
    }
    if (v1 == 0xfffe) {
        if (a1->f0x1c_64 != 0xaa00008000100000 || a1->f0x24_32 != 0x719b3800) {
            v3 = 0;
        } else {
            v3 = a1->f0x18_16;
        }
    } else {
        v3 = v1;
    }
    if (v3 > 354) {
        if (v3 == 357) {
            if (a1->f0x10_16 < 32) {
                v2 = 0;
            } else {
                v4 = a1->f0x8_16;
                v5 = a1->f0x10_32;
                v6 = v5 != 0 ? (v4 != 0 ? (a1->f0xb_8 == 2 ? (uint32_t)(a1->f0x2_16 == 16) : 0) : 0) : 0;
                if (v4 != 0) {
                    v7 = (void *)a1 + 28;
                    v8 = v4;
                    do {
                        v9 = v7->f0x0_8;
                        v10 = v7->f0x1_8;
                        v11 = (v9 & 0xf0) < 49 ? ((v9 & 0xf) < 5 ? (*(uint32_u *)((void *)v7 - 12) == v5 ? v6 : 0) : 0) : 0;
                        if (v10 == 1) {
                            v6 = v11;
                        } else {
                            v6 = v10 != 2 ? 0 : v11;
                        }
                        v12 = v7->f0x2_16;
                        if (v12 == 0) goto continue_b53;
                        v13 = 0;
                        v14 = v12;
                        do {
                            v15 = v13 + 1;
                            v16 = (uint16_t)v14 & (uint16_t)(v14 - 1);
                            v13 = v15;
                            v14 = (v14 & 0xffffffffffff0000) | v16;
                        } while (v16 != 0);
                        v6 = v15 != (uint16_t)v10 ? 0 : v6;
                    continue_b53:
                        v7 = (void *)v7 + 20;
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
                if (v6 == 0) {
                    v2 = 0;
                }
            }
        } else if (v3 == 358) {
            v17 = a1->f0x2_16;
            v18 = a1->f0xe_16 == 16 ? (uint32_t)(a1->f0xc_16 == (uint32_t)((uint64_t)v17 << 1)) : 0;
            if (a1->f0x10_16 != 34) {
                v19 = 0;
                v2 = v19 != 0 ? v2 : 0;
            } else {
                v20 = a1->f0x31_8 > 2 ? v18 : 0;
                v21 = a1->f0x1c_32;
                if (v21 == 0) {
                    v22 = 0;
                } else if (v21 < 0x7ff801) {
                    v22 = a1->f0x32_16 != 0 ? v20 : 0;
                } else {
                    v22 = 0;
                }
                v23 = a1->f0x14_32;
                if (v23 != 0) {
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = v24 + 1;
                        v27 = (uint32_t)v25 & (uint32_t)(v25 - 1);
                        v24 = v26;
                        v25 = v27;
                    } while (v27 != 0);
                    v22 = v26 != v17 ? 0 : v22;
                }
                v28 = a1->f0x2c_32 + a1->f0x28_32 > a1->f0x18_32 ? 0 : (a1->f0x24_32 + a1->f0x20_32 <= a1->f0x18_32 ? (a1->f0x12_16 == (uint32_t)((uint64_t)v17 + 1) >> 1 ? v22 : 0) : 0);
                v2 = v28 != 0 ? v2 : 0;
            }
        }
    } else if (v3 > 352) {
        v29 = a1->f0xe_16 == 16;
        if (v1 != 0xfffe) {
            v30 = v29;
            v2 = v2 & (a1->f0x8_32 != 0 ? (a1->f0xc_16 != 0 ? v30 : 0) : 0);
        } else {
            v31 = a1->f0x12_16 != 16 ? 0 : (uint32_t)v29;
            v2 = v2 & (a1->f0x8_32 != 0 ? (a1->f0xc_16 != 0 ? v31 : 0) : 0);
        }
    } else if (v3 == 1) {
        v32 = a1->f0xe_16;
        v33 = ((v32 - 8) & 0xffe7) == 0;
        if (v1 == 0xfffe) {
            v34 = a1->f0x12_16;
            if (v34 > 32 || !(((uint64_t)0x101110101 >> ((uint64_t)v34 & 0x3f)) & 1)) {
                v33 = 0;
            }
            v33 = v34 > v32 ? 0 : v33;
        }
        v35 = a1->f0xc_16;
        v36 = v35 == (uint32_t)((int32_t)(v32 * (uint32_t)a1->f0x2_16) / 8) ? v33 : 0;
        v2 = (a1->f0x8_32 == a1->f0x4_32 * v35 ? v36 : 0) != 0 ? v2 : 0;
    } else if (v3 == 2) {
        v37 = a1->f0x2_16;
        v38 = a1->f0x10_16 == 32 ? (a1->f0xe_16 == 4 ? (uint32_t)((uint16_t)(v37 - 1) < 2) : 0) : 0;
        if (v38 == 0) {
            v39 = v38;
            v2 = v39 != 0 ? v2 : 0;
        } else {
            if (a1->f0x14_16 == 7) {
                v40 = a1->f0x28_16 == 0 ? (a1->f0x26_16 == 240 ? (a1->f0x24_16 == 64 ? (a1->f0x22_16 == 192 ? (a1->f0x20_16 == 0 ? (a1->f0x1e_16 == 0 ? (a1->f0x1c_16 == 0xff00 ? (a1->f0x1a_16 == 512 ? (a1->f0x18_16 == 0 ? (a1->f0x16_16 == 256 ? v38 : 0) : 0) : 0) : 0) : 0) : 0) : 0) : 0) : 0) : 0;
                v41 = a1->f0x30_16 == 0xff18 ? (a1->f0x2e_16 == 392 ? (a1->f0x2c_16 == 0xff30 ? (a1->f0x2a_16 == 460 ? v40 : 0) : 0) : 0) : 0;
            } else {
                v41 = 0;
            }
            v42 = a1->f0x12_16;
            v43 = (int32_t)((a1->f0xc_16 - (uint32_t)v37 * 7) << 3) / (int64_t)((uint64_t)v37 << 2);
            if ((int32_t)v43 != v43) __trap("de");
            v44 = v42 == 0 ? 0 : (v42 == (uint32_t)v43 + 2 ? v41 : 0);
            v2 = v44 != 0 ? v2 : 0;
        }
    } else if (v3 == 3) {
        v45 = a1->f0xe_16;
        v46 = v45 == 32;
        if (v1 != 0xfffe) {
            v47 = v46;
        } else {
            v48 = a1->f0x12_16;
            if (v48 == 32) {
                v47 = v46;
            } else {
                v47 = v48 != 0 ? 0 : (uint32_t)v46;
            }
        }
        v49 = a1->f0xc_16;
        v50 = v49 == (uint32_t)((int32_t)(v45 * (uint32_t)a1->f0x2_16) / 8) ? v47 : 0;
        v2 = v2 & (a1->f0x8_32 == a1->f0x4_32 * v49 ? v50 : 0);
    }
    if (v1 != 0xfffe) {
        return v2;
    }
    if (a1->f0x10_16 < 22) {
        return 0;
    }
    v51 = a1->f0x14_32;
    if (v51 == 0) {
        return v2;
    }
    v52 = 0;
    v53 = v51;
    do {
        v54 = v52 + 1;
        v55 = (uint32_t)v53 & (uint32_t)(v53 - 1);
        v52 = v54;
        v53 = v55;
    } while (v55 != 0);
    if (v54 == a1->f0x2_16) {
        return v2;
    }
    return 0;
}
