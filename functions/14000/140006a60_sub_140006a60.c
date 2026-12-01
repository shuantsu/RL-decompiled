/* sub_140006a60 @ 0x140006a60
 * 1546 bytes, 46 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140006a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_140006a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006a60_1) == 4, "");

struct s_140006a60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[2744];
            uint16_t f0xae4_16;
            uint16_t f0xae6_16;
            uint16_t f0xae8_16;
            uint16_t f0xaea_16;
            uint16_t f0xaec_16;
            uint16_t f0xaee_16;
            uint8_t _pad_0xaf0[3104];
            uint8_t f0x1710_8;
            uint8_t f0x1711_8;
            uint8_t _pad_0x1712[2];
            uint32_t f0x1714_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5904];
            uint16_t f0x1710_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140006a60_0) == 5912, "");

// 0x140006a60 sub_140006a60 (1546 bytes)
// likely: the result (heuristic)
int32_t sub_140006a60(struct s_140006a60_0 *a1, struct s_140006a60_1 *a2, int32_t a3)
{
    uint16_t v1, v11, v12, v15, v20, v23, v26, v31, v36, v38, v42, v45, v50, v55, v57;
    uint32_t v2, v4, v7, v17, v22, v28, v33, v41, v47, v52, v53, v60;
    int32_t v3, v5, v9, v13, v18, v24, v29, v37, v43, v48, v56;
    void *v6, *v16, *v21, *v27, *v32, *v35, *v40, *v46, *v51, *v54, *v59;
    uint64_t v8, v10, v14, v19, v25, v30, v34, v39, v44, v49, v58;

    v1 = a2->f0x2_16;
    if (v1 != 0) {
        v2 = 7;
        v3 = 4;
    } else {
        v2 = 138;
        v3 = (uint64_t)v1 + 3;
    }
    if (a3 < 0) {
        return v2;
    }
    v4 = 0;
    v5 = v1;
    v6 = (void *)a2 + 6;
    v7 = 0xffffffff;
    v8 = (int64_t)a3 + 1;
    do {
        v9 = v4 + 1;
        v10 = v5;
        v11 = *(uint16_u *)v6;
        if (v9 < (int32_t)v2 && (uint32_t)v5 == v11) {
            v4 = v9;
            goto continue_b42;
        }
        if (v9 >= v3) {
            if (v5 == 0) {
                if (v9 > 10) {
                    v12 = a1->f0xaee_16;
                    v13 = a1->f0x1714_32;
                    if (v13 <= (int32_t)(16 - (uint32_t)v12)) {
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(a1->f0xaec_16, (uint8_t)v13 & 0x1f);
                        a1->f0x1714_32 = (uint32_t)v13 + (uint64_t)v12;
                    } else {
                        v14 = a1->f0x28_32;
                        v15 = a1->f0xaec_16;
                        v16 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v15, (uint8_t)v13 & 0x1f);
                        *(uint8_t *)(v16 + v14) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v17 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v17 + (uint64_t)v12 - 16;
                        a1->f0x1710_16 = lshr16(v15, (16 - (uint8_t)v17) & 0x1f);
                    }
                    v18 = a1->f0x1714_32;
                    if (v18 < 10) {
                        a1->f0x1714_32 = v18 + 7;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)((uint16_t)v9 - 11), (uint8_t)v18 & 0x1f);
                    } else {
                        v19 = a1->f0x28_32;
                        v20 = v4 - 10;
                        v21 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v20, (uint8_t)v18 & 0x1f);
                        *(uint8_t *)(v21 + v19) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v22 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v22 - 9;
                        a1->f0x1710_16 = lshr16(v20, (16 - (uint8_t)v22) & 0x1f);
                    }
                } else {
                    v23 = a1->f0xaea_16;
                    v24 = a1->f0x1714_32;
                    if (v24 <= (int32_t)(16 - (uint32_t)v23)) {
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(a1->f0xae8_16, (uint8_t)v24 & 0x1f);
                        a1->f0x1714_32 = (uint32_t)v24 + (uint64_t)v23;
                    } else {
                        v25 = a1->f0x28_32;
                        v26 = a1->f0xae8_16;
                        v27 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v26, (uint8_t)v24 & 0x1f);
                        *(uint8_t *)(v27 + v25) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v28 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v28 + (uint64_t)v23 - 16;
                        a1->f0x1710_16 = lshr16(v26, (16 - (uint8_t)v28) & 0x1f);
                    }
                    v29 = a1->f0x1714_32;
                    if (v29 < 14) {
                        a1->f0x1714_32 = v29 + 3;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)((uint16_t)v9 - 3), (uint8_t)v29 & 0x1f);
                    } else {
                        v30 = a1->f0x28_32;
                        v31 = v4 - 2;
                        v32 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v31, (uint8_t)v29 & 0x1f);
                        *(uint8_t *)(v32 + v30) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v33 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v33 - 13;
                        a1->f0x1710_16 = lshr16(v31, (16 - (uint8_t)v33) & 0x1f);
                    }
                }
            } else {
                if ((uint32_t)v5 == v7) {
                    v34 = (uint32_t)v9;
                } else {
                    v35 = (void *)a1 + (v10 << 2);
                    v36 = *(uint16_u *)(v35 + 2726);
                    v37 = a1->f0x1714_32;
                    if (v37 <= (int32_t)(16 - (uint32_t)v36)) {
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)(v35 + 2724), (uint8_t)v37 & 0x1f);
                        a1->f0x1714_32 = (uint32_t)v37 + (uint64_t)v36;
                    } else {
                        v38 = *(uint16_u *)(v35 + 2724);
                        v39 = a1->f0x28_32;
                        v40 = (void *)a1->f0x10_64;
                        a1->f0x1710_16 = a1->f0x1710_16 | shl16(v38, (uint8_t)v37 & 0x1f);
                        *(uint8_t *)(v40 + v39) = a1->f0x1710_8;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                        v41 = a1->f0x1714_32;
                        a1->f0x28_32 = a1->f0x28_32 + 1;
                        a1->f0x1714_32 = v41 + (uint64_t)v36 - 16;
                        a1->f0x1710_16 = lshr16(v38, (16 - (uint8_t)v41) & 0x1f);
                    }
                    v34 = v4;
                }
                v42 = a1->f0xae6_16;
                v43 = a1->f0x1714_32;
                if (v43 <= (int32_t)(16 - (uint32_t)v42)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(a1->f0xae4_16, (uint8_t)v43 & 0x1f);
                    a1->f0x1714_32 = (uint32_t)v43 + (uint64_t)v42;
                } else {
                    v44 = a1->f0x28_32;
                    v45 = a1->f0xae4_16;
                    v46 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v45, (uint8_t)v43 & 0x1f);
                    *(uint8_t *)(v46 + v44) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v47 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v47 + (uint64_t)v42 - 16;
                    a1->f0x1710_16 = lshr16(v45, (16 - (uint8_t)v47) & 0x1f);
                }
                v48 = a1->f0x1714_32;
                if (v48 < 15) {
                    a1->f0x1714_32 = v48 + 2;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16((uint16_t)((uint16_t)v34 - 3), (uint8_t)v48 & 0x1f);
                } else {
                    v49 = a1->f0x28_32;
                    v50 = v34 - 3;
                    v51 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v50, (uint8_t)v48 & 0x1f);
                    *(uint8_t *)(v51 + v49) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v52 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v52 - 14;
                    a1->f0x1710_16 = lshr16(v50, (16 - (uint8_t)v52) & 0x1f);
                }
            }
        } else {
            v53 = v9;
            do {
                v54 = (void *)a1 + (v10 << 2);
                v55 = *(uint16_u *)(v54 + 2726);
                v56 = a1->f0x1714_32;
                if (v56 <= (int32_t)(16 - (uint32_t)v55)) {
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(*(uint16_u *)(v54 + 2724), (uint8_t)v56 & 0x1f);
                    a1->f0x1714_32 = (uint32_t)v56 + (uint64_t)v55;
                } else {
                    v57 = *(uint16_u *)(v54 + 2724);
                    v58 = a1->f0x28_32;
                    v59 = (void *)a1->f0x10_64;
                    a1->f0x1710_16 = a1->f0x1710_16 | shl16(v57, (uint8_t)v56 & 0x1f);
                    *(uint8_t *)(v59 + v58) = a1->f0x1710_8;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    *(uint8_t *)(a1->f0x28_32 + a1->f0x10_64) = a1->f0x1711_8;
                    v60 = a1->f0x1714_32;
                    a1->f0x28_32 = a1->f0x28_32 + 1;
                    a1->f0x1714_32 = v60 + (uint64_t)v55 - 16;
                    a1->f0x1710_16 = lshr16(v57, (16 - (uint8_t)v60) & 0x1f);
                }
                v53 = v53 - 1;
            } while (v53 != 0);
        }
        v7 = v5;
        if (v11 != 0) {
            if ((uint32_t)v5 != v11) {
                v4 = 0;
                v2 = 7;
                v3 = 4;
            } else {
                v4 = 0;
                v2 = 6;
                v3 = 3;
            }
        } else {
            v4 = 0;
            v2 = 138;
            v3 = (uint64_t)v11 + 3;
        }
    continue_b42:
        v5 = v11;
        v6 = v6 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    return v2;
}
