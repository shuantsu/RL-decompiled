/* sub_1403824b0 @ 0x1403824b0
 * 934 bytes, 57 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403824fa sub_1402d7bd0
 *   0x140382522 sub_140324c10
 *   0x140382554 sub_140339d10
 *   0x140382676 sub_140324c10
 *   0x140382690 memcpy (import)
 *   0x1403826bb sub_14033d5d0
 *   0x1403826c9 sub_140324820
 *   0x1403826ef sub_140324c10
 *   0x14038270f memcpy (import)
 *   0x140382723 sub_140393430
 *   0x14038273b sub_1403a4ab0
 *   0x140382756 sub_140324820
 *   0x14038276c sub_140324820
 *   0x140382777 sub_1403a49d0
 *   0x140382798 sub_14038cec0
 *   0x1403827d3 (indirect)
 *   0x1403827f4 QueryPerformanceCounter (import)
 * structure: 29 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f80 g_1424f1f80 read|write 8
 *   0x1424f1f88 g_1424f1f88 read|write 4
 *   0x1424f1f8c g_1424f1f8c read|write 4
 * interface:
 *   signature: i8@rax sub_1403824b0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1403824b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[72];
            uint64_t f0x60_64; /* struct s_1403824b0_32 * */
            uint8_t _pad_0x68[124];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[120];
            uint64_t f0x160_64; /* pointer */
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[100];
            uint64_t f0x1d0_64;
            uint32_t f0x1d8_32;
            uint8_t _pad_0x1dc[164];
            uint8_t f0x280_8;
            uint8_t _pad_0x281[1087];
            uint32_t f0x6c0_32;
            uint8_t _pad_0x6c4[36];
            uint32_t f0x6e8_32;
            uint32_t f0x6ec_32;
            uint32_t f0x6f0_32;
            uint32_t f0x6f4_32;
            union { uint64_t f0x6f8_64; double f0x6f8_f64; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[640];
            uint32_t f0x280_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403824b0_0) == 1792, "");

struct s_1403824b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[108];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403824b0_32) == 300, "");

struct s_1403824b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403824b0_33) == 12, "");

// 0x1403824b0 sub_1403824b0 (934 bytes)
// likely: the result (heuristic)
int8_t sub_1403824b0(struct s_1403824b0_0 *a1)
{
    int32_t v1, v2, v3, v7, v8, v10, v12, v14, v15, v21, v23, v25, v26, v29, v30, v31;
    void *v4, *v9, *v16, *v27, *v28, *v34, *v40;
    uint64_t v5, v13, v18, v19, v22, v32, v35, v37, v38, v39;
    struct s_1403824b0_32 *v6, *v24;
    int64_t v11;
    uint32_t v17, v20, v36, v41, v43;
    struct s_1403824b0_33 *v33;
    bool v42, v44;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x6c0_32 == 0) {
        v1 = *(uint32_u *)&g_1424f1f88;
        v2 = v1 + 1;
        *(uint32_u *)&g_1424f1f88 = v2;
        v3 = *(uint32_u *)&g_1424f1f8c;
        if (v2 <= v3) {
            v4 = *(ptr_u *)&g_1424f1f80;
        } else {
            v5 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
            *(uint32_u *)&g_1424f1f8c = v5;
            v4 = *(ptr_u *)&g_1424f1f80;
            if (v4 != NULL || (int32_t)v5 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
                *(ptr_u *)&g_1424f1f80 = v4;
            }
        }
        *(ptr_u *)(v4 + ((int64_t)v1 << 3)) = a1;
        v6 = (struct s_1403824b0_32 *)a1->f0x60_64;
        if (v6 != NULL) {
            sub_140339d10(v6, a1, 0xffffffff);
            v7 = a1->f0x168_32;
            v8 = v7 - 1;
            if (v8 >= 0) {
                v9 = (void *)(a1->f0x160_64 + 76 + (int64_t)v8 * 120);
                v10 = v8;
                v11 = v8;
                for (;;) {
                    if ((*(uint8_t *)v9 & 2) == 0) break;
                    v11 = v11 - 1;
                    if (v11 <= -1) goto L_b34;
                    v9 = v9 - 120;
                    v10 = v10 - 1;
                }
                if (v10 < v8) {
                    v12 = v10 + 1;
                    if (v10 != -2 && v12 < v7) {
                        v13 = (int64_t)v12 * 120;
                        v14 = 0;
                        v15 = v12;
                        do {
                            v16 = (void *)a1->f0x160_64;
                            v17 = *(uint32_u *)(v16 + v13 + 8);
                            if (v17 != 0) {
                                v18 = v17;
                                for (;;) {
                                    v19 = (int64_t)(int32_t)v18 * 120 + (uint64_t)v16;
                                    v20 = *(uint32_u *)(v19 - 112);
                                    if (v20 != 0) {
                                        v18 = v20;
                                    } else {
                                        break;
                                    }
                                }
                                if ((uint32_t)(v18 - 1) != 0 && (*(uint8_t *)(v19 - 44) & 1) != 0) {
                                    v21 = *(uint32_u *)(v19 - 32);
                                    if (v21 < 1) goto continue_b23;
                                    v22 = *(uint64_u *)(v19 - 40) + ((int64_t)v21 << 2) - 4;
                                    *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
                                    goto continue_b23;
                                }
                            }
                            v14 = v14 + 1;
                        continue_b23:
                            v23 = v15 + 1;
                            v13 = v13 + 120;
                            v15 = v23;
                        } while (v15 < (int32_t)a1->f0x168_32);
                        if (v14 >= 1) {
                            v24 = (struct s_1403824b0_32 *)a1->f0x60_64;
                            local_58 = 0;
                            local_50 = 0;
                            local_4c = 0;
                            if ((void *)&local_58 == &v24->f0xb0_64) {
                                v25 = 0;
                                v26 = 0;
                                v27 = NULL;
                                v28 = NULL;
                            } else {
                                v29 = v24->f0xb8_32;
                                if (v29 < 1) {
                                    v26 = 0;
                                    v25 = 0;
                                    v27 = NULL;
                                    v28 = NULL;
                                } else {
                                    local_50 = 0;
                                    local_4c = v29;
                                    v27 = (void *)sub_140324c10(0, (uint32_t)(v29 << 2), 8) /* likely */;
                                    local_58 = (uint64_t)v27;
                                    memcpy(v27, v24->f0xb0_64, (int64_t)(int32_t)v24->f0xb8_32 << 2) /* likely */;
                                    v26 = v24->f0xb8_32;
                                    v25 = v26;
                                    v28 = v27;
                                }
                                local_50 = v26;
                            }
                            if (v25 >= 1) {
                                sub_14033d5d0(a1->f0x60_64, *(uint32_u *)(v27 + ((int64_t)v26 << 2) - 4) + v14);
                            }
                            if (v28 != NULL) {
                                sub_140324820(v28) /* likely */;
                            }
                        }
                    }
                }
            }
        }
    L_b34:
        v30 = a1->f0x1d8_32;
        local_48 = 0;
        *(uint32_u *)local_40 = v30;
        *(uint32_u *)&local_40[4] = v30;
        if (v30 < 1) {
            v31 = v30;
            v32 = 0;
        } else {
            v32 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
            local_48 = v32;
            v31 = *(uint32_u *)local_40;
        }
        if (v31 != 0) {
            memcpy(v32, a1->f0x1d0_64, (int64_t)v31 << 1) /* likely */;
        }
        v33 = (struct s_1403824b0_33 *)sub_140393430(&local_48, &local_38, 1);
        if (v33->f0x8_32 == 0) {
            v34 = (void *)&g_141a682c0;
        } else {
            v34 = (void *)v33->f0x0_64;
        }
        v35 = sub_1403a4ab0(v34);
        v36 = a1->f0xe4_32;
        local_30 = 0;
        v37 = local_38;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v38 = local_48;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
        }
        if (v36 == (uint32_t)v35) {
            v39 = a1->f0x60_64 + 296;
            *(uint32_u *)v39 = *(uint32_u *)v39 | 0x20000000;
        } else {
            sub_1403a49d0();
        }
        if ((int8_t)a1->f0x280_8 >= 0) {
            sub_14038cec0(a1) /* likely */;
        }
        a1->f0x10_64 = a1->f0x10_64 | 0x400000000;
        a1->f0x6c0_32 = 1;
        if ((a1->f0x280_32 & 0x2001) == 0) {
            v40 = *(ptr_u *)&g_1423b8e70;
            VCALL(v40, 9)(v40, 6, 6) /* likely */;
        }
    }
    a1->f0x6ec_32 = a1->f0x6ec_32 + 1;
    v41 = a1->f0x6e8_32;
    if (v41 != 0) {
        v42 = v41 == 0;
    } else {
        if (a1->f0x6f0_32 == 0) {
            v43 = 0;
        } else {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            v44 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - a1->f0x6f8_f64 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x6f4_32));
            a1->f0x6e8_32 = v44;
            v43 = v44;
        }
        v42 = v43 == 0;
    }
    return v42;
}
