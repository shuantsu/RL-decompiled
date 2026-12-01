/* sub_141015dc0 @ 0x141015dc0
 * 1337 bytes, 113 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141015e04 sub_141014250
 *   0x141015f53 sub_141015210
 *   0x141015fa3 sub_141014fb0
 *   0x141015ff2 sub_141014fb0
 *   0x14101603c sub_141014e50
 *   0x14101607b sub_141014cf0
 *   0x1410160a9 sub_141015100
 *   0x1410160fc (indirect)
 *   0x141016145 sub_141018500
 *   0x14101617e sub_141016d20
 *   0x141016198 sub_141018500
 *   0x1410161cd sub_1410149c0
 *   0x1410161e7 sub_14104dfb0
 *   0x141016202 sub_14104de80
 *   0x141016224 sub_14104e750
 *   0x141016259 sub_141016660
 *   0x1410162b8 sub_141010de0
 *   0x1410162c9 sub_141016e40
 *   0x1410162db sub_141016660
 * structure: 51 ifs, 0 switches, 0 loops, 17 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141015dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015dc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_1) == 20, "");

struct s_141015dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_0) == 105, "");

struct s_141015dc0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_2) == 56, "");

struct s_141015dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141015dc0_38 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_32) == 9, "");

struct s_141015dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_33) == 17, "");

struct s_141015dc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_34) == 17, "");

struct s_141015dc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_35) == 17, "");

struct s_141015dc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_36) == 17, "");

struct s_141015dc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_37) == 17, "");

struct s_141015dc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_38) == 196, "");

struct s_141015dc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_39) == 149, "");

struct s_141016be0_1; /* likely: accessed elsewhere (types.h) */

struct s_141015dc0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14104de80_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015dc0_40) == 12, "");

struct s_14104de80_0; /* likely: accessed elsewhere (types.h) */

struct s_14104de80_3; /* likely: accessed elsewhere (types.h) */

struct s_141010de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141015dc0 sub_141015dc0 (1337 bytes)
// likely: the result (heuristic)
int32_t sub_141015dc0(struct s_141015dc0_0 *a1, struct s_141015dc0_1 *a2, struct s_141015dc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v7, v8, v28, v30;
    int32_t v2, v4;
    uint8_t v3, v5, v6, v13, v24, v26, v29;
    uint32_t v9, v10, v11, v12, v14, v15, v19, v22, v39, v42, v44;
    struct s_141015dc0_32 *v16, *v17;
    struct s_141015dc0_33 *v18;
    bool v20, v32, v37;
    struct s_141015dc0_34 *v21;
    struct s_141015dc0_35 *v23;
    struct s_141015dc0_36 *v25;
    struct s_141015dc0_37 *v27;
    struct s_141015dc0_38 *v31, *v34, *v36, *v38, *v40, *v47;
    void *v33, *v49;
    struct s_141015dc0_39 *v35;
    struct s_141015dc0_40 *v41;
    struct s_14104de80_0 *v43, *v45;
    struct s_141010de0_0 *v46;
    uint128_t v48, v50;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    *(uint8_t *)a6 = 0;
    *(uint8_t *)a7 = 0;
    v1 = sub_141014250(a1);
    v2 = a2->f0x10_32;
    v3 = a3->f0x9_8;
    v4 = v2 <= (int32_t)v1 ? (uint32_t)v1 : (uint32_t)v2;
    v5 = a3->f0x8_8;
    if (v5 == 144) {
        v6 = a3->f0xc_8;
    } else if (((v5 - 128) & 0xdf) != 0) {
        v6 = 255;
    } else {
        v6 = a3->f0xc_8;
    }
    v7 = a3->f0x0_64;
    v8 = a3->f0x30_64;
    v9 = a3->f0x24_32;
    v10 = a3->f0x20_32;
    *(uint64_u *)local_a8 = v7;
    *(uint32_u *)&local_a8[8] = v9;
    *(uint32_u *)local_98 = v10;
    *(uint8_t *)&local_98[8] = v3;
    *(uint8_t *)local_88 = v6;
    *(uint64_u *)&local_88[8] = v8;
    if (v4 != 0 || v8 != 0) {
        if (v4 < 1) {
            v11 = v9;
            v12 = v10;
            v13 = v3;
            v14 = v4;
            goto L_b20;
        }
        v14 = v4;
    } else {
        v14 = 1;
    }
    *(uint64_u *)&local_88[8] = 0;
    if (v6 == 255) {
        *(uint32_u *)local_98 = 0;
        *(uint8_t *)&local_98[8] = 255;
        v15 = v9;
        v13 = 255;
        v11 = v9;
        v12 = 0;
    } else {
        *(uint32_u *)&local_a8[8] = 0;
        v15 = 0;
        v13 = v3;
        v11 = 0;
        v12 = v10;
    }
    if (v14 != 1) {
        if (v14 < 2) {
            v8 = 0;
            goto L_b20;
        }
        v13 = 255;
        *(uint32_u *)local_98 = 0;
        *(uint8_t *)&local_98[8] = 255;
        *(uint8_t *)local_88 = 255;
        *(uint32_u *)&local_a8[8] = 0;
        if (v14 != 2) {
            if (v14 < 3) {
                v11 = 0;
                v12 = 0;
                v6 = 255;
                v8 = 0;
                goto L_b20;
            }
            v6 = 255;
            *(uint64_u *)local_a8 = 0;
            v7 = 0;
            v11 = 0;
            v12 = 0;
            v8 = 0;
            goto L_b20;
        }
        v6 = 255;
    } else {
        if (v15 != 0 || v6 != 255) {
            v8 = 0;
            goto L_b20;
        }
        *(uint32_u *)local_98 = 0;
        *(uint32_u *)&local_a8[8] = 0;
        *(uint8_t *)&local_98[8] = v6;
        *(uint8_t *)local_88 = v6;
        v13 = v6;
        v14 = 2;
    }
    if (v7 != 0) {
        v11 = 0;
        v12 = 0;
        v8 = 0;
    } else {
        v14 = 3;
        *(uint64_u *)local_a8 = 0;
        v7 = 0;
        v11 = 0;
        v12 = 0;
        v8 = 0;
    }
L_b20:
    shadow_2 = 0;
    if (v7 == 0 && v11 == 0 && v12 == 0) {
        if (v13 == 255 && v6 == v13 && v8 == 0) {
            if (a1->f0x68_8 == 0 && (uint64_t)a1 != 0xffffffffffffffa0) {
                a1->f0x60_64 = 0;
            }
            a1->f0x68_8 = 1;
            v16 = (void *)a1 + 96;
            v17 = NULL;
            goto L_b65;
        }
    }
    v17 = a1->f0x68_8 == 0 ? NULL : (void *)a1 + 96;
    v18 = (struct s_141015dc0_33 *)sub_141015210((void *)a1 + 112, v7, &shadow_2);
    if (v18 == NULL) {
        sub_141016660((void *)a1 + 88, local_a8);
        return 52;
    }
    v19 = *(uint32_u *)&local_a8[8];
    if (v19 == 0 && *(uint32_u *)local_98 == 0) {
        if (*(uint8_t *)&local_98[8] == 255 && *(uint8_t *)local_88 == 255 && *(uint64_u *)&local_88[8] == 0) {
            v20 = v18->f0x10_8 == 0;
            v16 = (void *)v18 + 8;
            goto L_b60;
        }
    }
    v17 = (struct s_141015dc0_32 *)(v18->f0x10_8 != 0 ? (uint64_t)v18 + 8 : (uint64_t)v17);
    v21 = (struct s_141015dc0_34 *)sub_141014fb0((void *)v18 + 24, v19, &shadow_2);
    if (v21 == NULL) {
        v16 = NULL;
        v6 = *(uint8_t *)local_88;
        goto L_b65;
    }
    v22 = *(uint32_u *)local_98;
    if (v22 == 0) {
        if (*(uint8_t *)&local_98[8] == 255 && *(uint8_t *)local_88 == 255 && *(uint64_u *)&local_88[8] == 0) {
            v20 = v21->f0x10_8 == 0;
            v16 = (void *)v21 + 8;
            goto L_b60;
        }
    }
    v17 = (struct s_141015dc0_32 *)(v21->f0x10_8 != 0 ? (uint64_t)v21 + 8 : (uint64_t)v17);
    v23 = (struct s_141015dc0_35 *)sub_141014fb0((void *)v21 + 24, v22, &shadow_2);
    if (v23 == NULL) {
        v16 = NULL;
        v6 = *(uint8_t *)local_88;
        goto L_b65;
    }
    v24 = *(uint8_t *)&local_98[8];
    if (v24 != 255 || *(uint8_t *)local_88 != v24 || *(uint64_u *)&local_88[8] != 0) {
        v17 = (struct s_141015dc0_32 *)(v23->f0x10_8 != 0 ? (uint64_t)v23 + 8 : (uint64_t)v17);
        v25 = (struct s_141015dc0_36 *)sub_141014e50((void *)v23 + 24, v24, &shadow_2);
        if (v25 == NULL) {
            v16 = NULL;
            v6 = *(uint8_t *)local_88;
            goto L_b65;
        }
        v26 = *(uint8_t *)local_88;
        if (v26 != 255 || *(uint64_u *)&local_88[8] != 0) {
            v17 = (struct s_141015dc0_32 *)(v25->f0x10_8 != 0 ? (uint64_t)v25 + 8 : (uint64_t)v17);
            v27 = (struct s_141015dc0_37 *)sub_141014cf0((void *)v25 + 24, v26, &shadow_2);
            if (v27 == NULL) {
                v16 = NULL;
                v6 = *(uint8_t *)local_88;
                goto L_b65;
            }
            v28 = *(uint64_u *)&local_88[8];
            v16 = (void *)v27 + 8;
            v29 = v27->f0x10_8;
            if (v28 != 0) {
                v30 = sub_141015100((void *)v27 + 24, v28, &shadow_2);
                v17 = v29 != 0 ? v16 : v17;
                v16 = (struct s_141015dc0_32 *)(v30 == 0 ? 0 : v30 + 8);
                v6 = *(uint8_t *)local_88;
                goto L_b65;
            }
            v20 = v29 == 0;
        } else {
            v20 = v25->f0x10_8 == 0;
            v16 = (void *)v25 + 8;
        }
    } else {
        v20 = v23->f0x10_8 == 0;
        v16 = (void *)v23 + 8;
    }
L_b60:
    if (v20) {
        if (v16 == NULL) {
            v16->f0x8_8 = 1;
            v6 = *(uint8_t *)local_88;
        } else {
            v16->f0x0_64 = 0;
            v16->f0x8_8 = 1;
            v6 = *(uint8_t *)local_88;
        }
    } else {
        v16->f0x8_8 = 1;
        v6 = *(uint8_t *)local_88;
    }
L_b65:
    if (v16 == NULL) {
        sub_141016660((void *)a1 + 88, local_a8);
        return 52;
    }
    v31 = (struct s_141015dc0_38 *)v16->f0x0_64;
    *(uint8_t *)a6 = 0;
    if (v14 != 1 || v6 == 255 || a3->f0x8_8 == 0) {
        v32 = a3->f0x2c_32 == 3;
    } else {
        v33 = (void *)shadow_0;
        v32 = (uint8_t)VCALL(v33, 7)(v33, a3) /* likely */ == 0;
    }
    if (!v32) {
        if (v31 == NULL || v31->f0xc0_32 == 4) {
            if (a3->f0x2c_32 == 0 && v14 != 0) {
                v34 = (struct s_141015dc0_38 *)v16->f0x0_64;
                v35 = (struct s_141015dc0_39 *)shadow_0;
                v31 = NULL;
                v36 = NULL;
                goto L_b100;
            }
            v35 = (struct s_141015dc0_39 *)shadow_0;
            v31 = (struct s_141015dc0_38 *)sub_141016d20(v35->f0x90_32, v35, v14, local_a8);
            v37 = v31 == NULL;
            if (!v37) {
                sub_141018500(v31, a3, *(uint64_u *)shadow_1);
                *(uint8_t *)a7 = 1;
                *(uint8_t *)a6 = 1;
            }
            v34 = (struct s_141015dc0_38 *)v16->f0x0_64;
            if (v37) {
                v36 = v31;
                goto L_b100;
            }
            v38 = v31;
        } else {
            v35 = (struct s_141015dc0_39 *)shadow_0;
            if ((v35->f0x94_8 & 2) != 0) {
                v39 = a3->f0x2c_32;
                if (v39 == 1 || v39 == 3) {
                    sub_141018500(v31, a3, *(uint64_u *)shadow_1);
                    *(uint8_t *)a7 = 1;
                }
            }
            v34 = (struct s_141015dc0_38 *)v16->f0x0_64;
            v38 = v31;
        }
        if (v34 != v31) {
            v31->f0xbc_32 = v31->f0xbc_32 + 1;
            v40 = (struct s_141015dc0_38 *)v16->f0x0_64;
            if (v40 != NULL) {
                sub_1410149c0(v40);
            }
            v16->f0x0_64 = (uint64_t)v31;
        }
        v41 = (struct s_141015dc0_40 *)shadow_3;
        if (v41 == NULL) {
            v42 = 1;
        } else {
            if (v41->f0x0_64 == 0) {
                sub_14104dfb0(v41);
                v41 = (struct s_141015dc0_40 *)shadow_3;
            }
            v43 = (struct s_14104de80_0 *)v41->f0x0_64;
            if (v43 == NULL) {
                v42 = 2;
            } else {
                v42 = (uint32_t)sub_14104de80(v43, v31, a3, shadow_1);
                v41 = (struct s_141015dc0_40 *)shadow_3;
            }
            if (v42 == 1) {
                v44 = v41->f0x8_32;
                if (v44 != -1) {
                    v45 = (struct s_14104de80_0 *)v41->f0x0_64;
                    if (v45 != NULL) {
                        sub_14104e750(v45, v44);
                        *(ptr_u *)a5 = v38;
                        goto L_b103;
                    }
                }
            }
        }
        *(ptr_u *)a5 = v38;
        goto L_b103;
    }
    v34 = (struct s_141015dc0_38 *)v16->f0x0_64;
    v35 = (struct s_141015dc0_39 *)shadow_0;
    v31 = NULL;
    v36 = NULL;
L_b100:
    if (v34 == NULL) {
        sub_141016660((void *)v35 + 88, local_a8);
        *(ptr_u *)a5 = v31;
        return 2;
    }
    *(ptr_u *)a5 = v36;
    if (v36 == NULL) {
        v42 = 2;
        return v42;
    }
    v31 = v36;
    v42 = 2;
L_b103:
    if (*(uint8_t *)a6 != 0) {
        if (v17 == NULL) {
            v46 = (void *)v35 + 24;
        } else {
            v47 = (struct s_141015dc0_38 *)v17->f0x0_64;
            if (v47 != NULL) {
                v46 = (void *)v47 + 72;
            } else {
                v46 = (void *)v35 + 24;
            }
        }
        v48 = *(uint128_u *)local_98;
        v49 = (void *)(v16->f0x0_64 + 72);
        local_78 = *(uint128_u *)local_a8;
        v50 = *(uint128_u *)local_88;
        local_68 = v48;
        local_58 = v50;
        sub_141010de0(v46, v49, &local_78);
    }
    if (*(uint8_t *)a7 == 0) {
        return v42;
    }
    sub_141016e40(v31);
    return v42;
}
