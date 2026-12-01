/* sub_1408dfaf0 @ 0x1408dfaf0
 * 1035 bytes, 51 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408dfb76 sub_1403ed890
 *   0x1408dfbc6 sub_140906ef0
 *   0x1408dfbf3 sub_1402d7bd0
 *   0x1408dfc12 sub_140324c10
 *   0x1408dfc45 sub_1405ceb10
 *   0x1408dfc59 sub_1408de040
 *   0x1408dfc67 sub_140324820
 *   0x1408dfcae sub_140906ef0
 *   0x1408dfcdb sub_1402d7bd0
 *   0x1408dfcfa sub_140324c10
 *   0x1408dfd30 sub_1405ceb10
 *   0x1408dfd44 sub_1408de040
 *   0x1408dfd52 sub_140324820
 *   0x1408dfdc2 sub_1402d7bd0
 *   0x1408dfdec sub_140324c10
 *   0x1408dfe35 sub_1402d7bd0
 *   0x1408dfe4c sub_140324c10
 *   0x1408dfea4 sub_1405ceb10
 *   0x1408dfeb1 sub_1408de040
 *   0x1408dfebf sub_140324820
 *   0x1408dfecf sub_1405dd3a0
 * structure: 29 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408dfaf0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408dfaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408dfaf0_32 * */
    uint8_t _pad_0x288[104];
    uint64_t f0x2f0_64; /* struct s_1408dfaf0_34 * */
    uint8_t _pad_0x2f8[72];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[44];
    uint64_t f0x370_64; /* pointer */
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[380];
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[16];
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
    uint8_t _pad_0x51c[548];
    uint64_t f0x740_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfaf0_0) == 1864, "");

struct s_1408dfaf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[32];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint8_t _pad_0x164[108];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfaf0_32) == 476, "");

struct s_1408dfaf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfaf0_33) == 320, "");

struct s_1403ed890_1; /* likely: accessed elsewhere (types.h) */

struct s_1408dfaf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfaf0_34) == 116, "");

struct s_1408dfaf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dfaf0_35) == 204, "");

// 0x1408dfaf0 sub_1408dfaf0 (1035 bytes)
// likely: that there is no result (heuristic)
void sub_1408dfaf0(struct s_1408dfaf0_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v8, v16, v26, v27, v33, v37;
    struct s_1408dfaf0_33 *v2;
    struct s_1403ed890_1 *v3;
    struct s_1408dfaf0_34 *v5;
    uint32_t v6, v9, v11, v17, v18, v21, v25;
    void *v7, *v19, *v29, *v35;
    int32_t v10, v12, v13, v14, v20, v22, v23, v24, v28, v31, v32, v34, v36, v38, v39;
    struct s_1408dfaf0_32 *v15;
    uint8_t v30;
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x280_64 + 304) + (v1 << 3));
    if (a2 < 0) {
        v3 = (void *)v2 + 48;
    } else if (a2 >= (int32_t)a1->f0x518_32) {
        v3 = (void *)v2 + 48;
    } else {
        v4 = (v1 << 5) + a1->f0x510_64;
        if ((*(uint8_t *)(v4 + 16) & 2) == 0) {
            v3 = (void *)v2 + 48;
        } else if (*(uint8_t *)(v4 + 20) != 1) {
            v3 = (void *)v2 + 48;
        } else {
            v3 = (struct s_1403ed890_1 *)(v2->f0x138_64 + ((int64_t)*(int32_u *)(v4 + 24) * 232 + 192));
        }
    }
    sub_1403ed890((void *)a1 + 880, v3);
    v5 = (struct s_1408dfaf0_34 *)a1->f0x2f0_64;
    if (v5 != NULL) {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        if ((int32_t)v5->f0x70_32 < 1) {
            v6 = 0;
            v7 = NULL;
        } else {
            v8 = 0;
            v6 = 0;
            v9 = 0;
            v7 = NULL;
            v10 = 0;
            do {
                v11 = (uint32_t)sub_140906ef0(a1->f0x280_64, *(uint64_u *)(*(uint64_u *)(v5->f0x68_64 + v8) + 196));
                shadow_1 = v11;
                if (v11 == -1) goto continue_b15;
                v12 = v6 + 1;
                *(uint32_u *)local_30 = v12;
                if (v12 > (int32_t)v9) {
                    v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v9, 1);
                    *(uint32_u *)&local_30[4] = v13;
                    if (v7 != NULL || v13 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)v13, 8) /* likely */;
                        local_38 = (uint64_t)v7;
                        v9 = v13;
                    } else {
                        v9 = v13;
                    }
                }
                *(uint8_t *)(v7 + (int32_t)v6) = shadow_1;
                v6 = v12;
            continue_b15:
                v14 = v10 + 1;
                v5 = (struct s_1408dfaf0_34 *)a1->f0x2f0_64;
                v8 = v8 + 8;
                v10 = v14;
            } while (v10 < (int32_t)v5->f0x70_32);
        }
        sub_1405ceb10(v7, v6);
        sub_1408de040((void *)a1 + 880, &local_38);
        if (v7 != NULL) {
            sub_140324820(v7) /* likely */;
        }
    }
    v15 = (struct s_1408dfaf0_32 *)a1->f0x280_64;
    if ((int32_t)v15->f0x1d8_32 >= 1) {
        local_38 = 0;
        *(uint64_u *)local_30 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = NULL;
        v20 = 0;
        do {
            v21 = (uint32_t)sub_140906ef0(v15, *(uint64_u *)(v15->f0x1d0_64 + v16));
            shadow_1 = v21;
            if (v21 == -1) goto continue_b26;
            v22 = v17 + 1;
            *(uint32_u *)local_30 = v22;
            if (v22 > (int32_t)v18) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v22, v18, 1);
                *(uint32_u *)&local_30[4] = v23;
                if (v19 != NULL || v23 >= 1) {
                    v19 = (void *)sub_140324c10(v19, (uint32_t)v23, 8) /* likely */;
                    local_38 = (uint64_t)v19;
                    v18 = v23;
                } else {
                    v18 = v23;
                }
            }
            *(uint8_t *)(v19 + (int32_t)v17) = shadow_1;
            v17 = v22;
        continue_b26:
            v24 = v20 + 1;
            v15 = (struct s_1408dfaf0_32 *)a1->f0x280_64;
            v16 = v16 + 8;
            v20 = v24;
        } while (v20 < (int32_t)v15->f0x1d8_32);
        sub_1405ceb10(v19, v17);
        sub_1408de040((void *)a1 + 880, &local_38);
        if (v19 != NULL) {
            sub_140324820(v19) /* likely */;
        }
    }
    if ((int32_t)a1->f0x378_32 < 1) {
        v25 = 0;
    } else {
        v26 = 0;
        v27 = 0;
        v25 = 0;
        v28 = 0;
        do {
            v29 = (void *)a1->f0x370_64;
            v30 = *(uint8_t *)(v29 + v26);
            if (*(uint8_t *)(v30 + a1->f0x740_64) == 1) {
                *(uint8_t *)(v29 + v27) = v30;
                v27 = v27 + 1;
                v25 = v25 + 1;
            }
            v31 = v28 + 1;
            v26 = v26 + 1;
            v28 = v31;
        } while (v28 < (int32_t)a1->f0x378_32);
    }
    if ((int32_t)(a1->f0x378_32 - v25) >= 1) {
        a1->f0x378_32 = v25;
        v32 = (uint32_t)sub_1402d7bd0(v25, a1->f0x37c_32, 1);
        if ((uint32_t)v32 != a1->f0x37c_32) {
            a1->f0x37c_32 = v32;
            v33 = a1->f0x370_64;
            if (v33 != 0 || v32 >= 1) {
                a1->f0x370_64 = sub_140324c10(v33, (uint32_t)v32, 8) /* likely */;
            }
        }
    }
    if (*(uint32_u *)(a1->f0x280_64 + 352) == a1->f0x340_32) {
        local_38 = 0;
        *(uint32_u *)&local_30[4] = 0;
        v34 = a1->f0x378_32;
        *(uint32_u *)local_30 = v34;
        if (v34 < 1) {
            v35 = NULL;
        } else {
            v36 = (uint32_t)sub_1402d7bd0((uint32_t)v34, 0, 1);
            *(uint32_u *)&local_30[4] = v36;
            if (v36 < 1) {
                v35 = NULL;
            } else {
                v35 = (void *)sub_140324c10(0, (uint32_t)v36, 8) /* likely */;
                local_38 = (uint64_t)v35;
            }
        }
        if ((int32_t)a1->f0x378_32 >= 1) {
            v37 = 0;
            v38 = 0;
            do {
                *(uint8_t *)(v35 + v37) = *(uint8_t *)(*(uint64_u *)(a1->f0x280_64 + 344) + ((uint64_t)*(uint8_t *)(a1->f0x370_64 + v37) << 3));
                v39 = v38 + 1;
                v37 = v37 + 1;
                v38 = v39;
            } while (v38 < (int32_t)a1->f0x378_32);
        }
        sub_1405ceb10(v35, (uint32_t)v34);
        sub_1408de040((void *)a1 + 880, &local_38);
        if (v35 != NULL) {
            sub_140324820(v35) /* likely */;
        }
    }
    sub_1405dd3a0((void *)a1 + 880, a1->f0x280_64);
    a1->f0x4fc_32 = a1->f0x4fc_32 | 0x4000;
    return;
}
