/* sub_1415785f0 @ 0x1415785f0
 * 1141 bytes, 72 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157863c sub_14165a770
 *   0x1415786a3 sub_1416202b0
 *   0x1415786aa sub_141620270
 *   0x1415786b9 sub_141560fd0
 *   0x1415786c7 sub_141578a70
 *   0x1415786d7 sub_141578a70
 *   0x1415786f4 sub_141650600
 *   0x1415786fb sub_141650390
 *   0x1415787eb sub_141622590
 *   0x14157888f sub_141622590
 *   0x1415788b0 sub_141549ef0
 *   0x1415788dd sub_141549d70
 *   0x14157898c sub_141622590
 *   0x14157899c sub_141549d70
 *   0x1415789c1 sub_141549ef0
 *   0x1415789ec sub_141570e00
 *   0x1415789fd sub_141571f00
 *   0x141578a1e sub_141650600
 *   0x141578a25 sub_141650390
 *   0x141578a42 sub_141650600
 *   0x141578a49 sub_141650390
 * structure: 37 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415785f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415785f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_1415785f0_32 * */
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415785f0_0) == 104, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415785f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415785f0_32) == 16, "");

struct s_1415785f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415785f0_33) == 24, "");

struct s_1415785f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415785f0_34) == 24, "");

struct s_1415785f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415785f0_35) == 24, "");

// 0x1415785f0 sub_1415785f0 (1141 bytes)
// likely: that there is no result (heuristic)
void sub_1415785f0(struct s_1415785f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v9, v14, v15, v20, v22, v23, v26, v28, v30, v31, v32, v33, v37, v38, v39,
        v42, v43;
    uint32_t v5, v7, v8, v10, v40;
    void *v6, *v17, *v29, *v45;
    uint8_t v11;
    struct s_1415785f0_32 *v12, *v21;
    bool v13;
    int64_t v16, v19, v24, v27, v34, v36, v41, v44;
    struct s_1415785f0_33 *v18;
    struct s_1415785f0_34 *v25;
    struct s_1415785f0_35 *v35;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_5f[7];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x0_64;
    v2 = a1->f0x40_64;
    if (v1 != v2) {
        v3 = v1 - 1;
        shadow_0 = v3;
        if (v2 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            v5 = 0;
            do {
                v6 = (void *)((v4 << 5) + a1->f0x38_64);
                *(uint32_u *)local_b8 = *(uint32_u *)v6;
                local_b0 = *(uint64_u *)(v6 + 8);
                local_a8 = *(uint128_u *)(v6 + 16);
                v7 = *(uint32_u *)v6;
                if ((uint8_t)(v7 & 0x1f) >= 10) {
                    if (((uint8_t)(v7 >> 9) & 1) == 0) {
                        sub_141620270(v6);
                    } else {
                        sub_1416202b0(v6);
                    }
                    v3 = shadow_0;
                }
                sub_141578a70(a1, v4, sub_141560fd0(a1, v3));
                sub_141578a70(a1, shadow_0, local_b8);
                v8 = *(uint32_u *)local_b8;
                if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b16;
                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                    sub_141650390(local_b8);
                } else {
                    sub_141650600(local_b8);
                }
            continue_b16:
                v4 = v5 + 1;
                v3 = shadow_0 - 1;
                shadow_0 = v3;
                v5 = v4;
            } while (v4 < v2);
        }
        v9 = (uint32_t)v4;
        local_78 = 0;
        local_70 = 0;
        local_98 = 0;
        local_90 = 0;
        if (v9 >= v3) {
            v10 = 0;
        } else {
            v11 = 0;
            do {
                v12 = (struct s_1415785f0_32 *)a1->f0x58_64;
                shadow_1 = v9;
                v13 = v12 == NULL;
                if (v13) goto continue_b59;
                v14 = 8;
                v15 = 5381;
                do {
                    v15 = *(uint8_t *)(local_5f + v14 + 110) + v15 * 0x1003f;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v16 = v12->f0x8_64 & v15;
                v17 = (void *)v12 + 16;
                v18 = v17 + v16 * 56;
                if (v18->f0x0_64 != -2 && v18->f0x8_64 == (uint64_t)v16) {
                    v19 = v16;
                    for (;;) {
                        if (v18->f0x8_64 == (uint64_t)v16 && v18->f0x10_64 == v9) {
                            if (v19 < 0) break;
                            v20 = (uint64_t)v12 + 32 + v19 * 56;
                            if (v20 == 0) break;
                            sub_141622590(&local_78, v20 + 8);
                            v21 = (struct s_1415785f0_32 *)a1->f0x58_64;
                            if (v21 != NULL) {
                                v22 = 8;
                                v23 = 5381;
                                do {
                                    v23 = *(uint8_t *)(local_5f + v22 + 102) + v23 * 0x1003f;
                                    v22 = v22 - 1;
                                } while (v22 != 0);
                                v24 = v21->f0x8_64 & v23;
                                v25 = (void *)v21 + (v24 * 56 + 16);
                                if (v25->f0x0_64 != -2 && v25->f0x8_64 == (uint64_t)v24) {
                                    v26 = shadow_0;
                                    v27 = v24;
                                    for (;;) {
                                        if (v25->f0x8_64 == (uint64_t)v24 && v25->f0x10_64 == v26) {
                                            if (v27 < 0) break;
                                            v28 = (uint64_t)v21 + 32 + v27 * 56;
                                            if (v28 == 0) break;
                                            sub_141622590(&local_98, v28 + 8);
                                            v29 = (void *)a1->f0x60_64;
                                            local_58 = (uint64_t)&shadow_0;
                                            local_50 = (uint64_t)&local_78;
                                            sub_141549ef0((void *)a1 + 88, v29, &local_58);
                                            local_48 = (uint64_t)&shadow_1;
                                            local_40 = (uint64_t)&local_98;
                                            v30 = (uint64_t)&local_48;
                                            shadow_1 = v9;
                                            sub_141549ef0((void *)a1 + 88, a1->f0x60_64, v30);
                                            v3 = shadow_0;
                                            goto continue_b59;
                                        }
                                        v27 = v25->f0x0_64;
                                        if (v27 == -1) break;
                                        v25 = (void *)v21 + (v27 * 56 + 16);
                                    }
                                }
                            }
                            shadow_1 = v9;
                            sub_141549d70((void *)a1 + 88, &shadow_1);
                            local_38 = (uint64_t)&shadow_0;
                            local_30 = (uint64_t)&local_78;
                            v31 = (uint64_t)&local_38;
                            v11 = 1;
                            sub_141549ef0((void *)a1 + 88, a1->f0x60_64, v31);
                            v3 = shadow_0;
                            goto continue_b59;
                        }
                        v19 = v18->f0x0_64;
                        if (v19 == -1) break;
                        v18 = v17 + v19 * 56;
                    }
                }
                if (v13) goto continue_b59;
                v32 = 8;
                v33 = 5381;
                do {
                    v33 = *(uint8_t *)(local_5f + v32 + 102) + v33 * 0x1003f;
                    v32 = v32 - 1;
                } while (v32 != 0);
                v34 = v12->f0x8_64 & v33;
                v35 = v17 + v34 * 56;
                if (v35->f0x0_64 == -2 || v35->f0x8_64 != (uint64_t)v34) goto continue_b59;
                v36 = v34;
                for (;;) {
                    if (v35->f0x8_64 == (uint64_t)v34 && v35->f0x10_64 == v3) {
                        if (v36 < 0) break;
                        v37 = (uint64_t)v12 + 32 + v36 * 56;
                        if (v37 == 0) break;
                        sub_141622590(&local_98, v37 + 8);
                        sub_141549d70((void *)a1 + 88, &shadow_0);
                        *(ptr_u *)local_b8 = &shadow_1;
                        local_b0 = (uint64_t)&local_98;
                        v38 = (uint64_t)local_b8;
                        v11 = 1;
                        shadow_1 = v9;
                        sub_141549ef0((void *)a1 + 88, a1->f0x60_64, v38);
                        v3 = shadow_0;
                        break;
                    }
                    v36 = v35->f0x0_64;
                    if (v36 == -1) break;
                    v35 = v17 + v36 * 56;
                }
            continue_b59:
                v9 = (uint32_t)v4 + 1;
                v3 = v3 - 1;
                shadow_0 = v3;
                v4 = v9;
            } while (v4 < v3);
            if (v11 != 0) {
                v39 = sub_141570e00(a1, a1->f0x10_64);
                a1->f0x10_64 = v39;
                a1->f0x8_64 = sub_141571f00(a1, 0, v39);
            }
            v10 = local_98;
        }
        if ((uint8_t)(v10 & 0x1f) >= 10) {
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(&local_98);
            } else {
                sub_141650600(&local_98);
            }
        }
        v40 = local_78;
        if ((uint8_t)(v40 & 0x1f) >= 10) {
            if (((uint8_t)(v40 >> 9) & 1) == 0) {
                sub_141650390(&local_78);
            } else {
                sub_141650600(&local_78);
            }
        }
    } else {
        v41 = v2 - 1;
        if (v41 >= 1) {
            v42 = v41 << 5;
            v43 = 0;
            v44 = 0;
            do {
                v45 = (void *)a1->f0x38_64;
                sub_14165a770(v45 + v43, v45 + v42);
                v44 = v44 + 1;
                v41 = v41 - 1;
                v42 = v42 - 32;
                v43 = v43 + 32;
            } while (v44 < v41);
        }
    }
    return;
}
