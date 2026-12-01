/* sub_14051dfc0 @ 0x14051dfc0
 * 1681 bytes, 66 blocks, 451 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051e0a4 sub_1402da8e0
 *   0x14051e0e0 sub_14051e660
 *   0x14051e1ae sub_1402da8e0
 *   0x14051e1dc sub_14051e660
 *   0x14051e1ed sub_1407d48c0
 *   0x14051e1fe sub_1407d48c0
 *   0x14051e21f sub_1407d48c0
 *   0x14051e277 sub_1407e4bf0
 *   0x14051e29b (indirect)
 *   0x14051e2b9 (indirect)
 *   0x14051e313 sub_1402d86e0
 *   0x14051e351 (indirect)
 *   0x14051e377 (indirect)
 *   0x14051e386 sub_1402d86e0
 *   0x14051e3c0 sub_140516910
 *   0x14051e404 sub_1402d86e0
 *   0x14051e4a3 sub_1407e4bf0
 *   0x14051e4c6 (indirect)
 *   0x14051e4e8 (indirect)
 *   0x14051e547 sub_1402d86e0
 *   0x14051e58a (indirect)
 *   0x14051e5ad (indirect)
 *   0x14051e5bc sub_1402d86e0
 *   0x14051e5f5 sub_140516910
 *   0x14051e607 sub_1402d86e0
 *   0x14051e630 sub_140516b00
 * structure: 29 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14051dfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_14051dfc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_2) == 1044, "");

struct class_141be0cc0; /* likely: a class, its layout is in types.h */

struct s_14051dfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[28];
    uint64_t f0xc8_64; /* struct s_14051dfc0_32 * */
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[76];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[140];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[228];
    uint64_t f0x2c0_64; /* struct s_14051dfc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_0) == 712, "");

struct s_14051dfc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14051dfc0_33 * */
    uint64_t f0x8_64; /* struct s_14051dfc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_32) == 16, "");

struct s_14051dfc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_33) == 10, "");

struct s_14051dfc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
    uint64_t f0x3a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_34) == 944, "");

struct s_14051dfc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_35) == 28, "");

struct s_14051dfc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_36) == 56, "");

struct s_14051dfc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_37) == 28, "");

struct s_14051dfc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[156];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_38) == 332, "");

struct s_14051dfc0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_39) == 28, "");

struct s_14051dfc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_40) == 56, "");

struct s_14051dfc0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051dfc0_41) == 56, "");

// 0x14051dfc0 sub_14051dfc0 (1681 bytes)
// likely: that there is no result (heuristic)
void sub_14051dfc0(struct s_14051dfc0_0 *a1, struct class_141be0cc0 *a2, struct s_14051dfc0_2 *a3)
{
    int32_t v1, v12, v13, v24, v25, v26, v27, v28, v32, v33, v34, v36, v40, v43, v44, v45, v46, v51, v52,
        v53, v55;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v47;
    uint64_t v11, v23, v31, v41, v50;
    struct s_14051dfc0_32 *v14;
    struct s_14051dfc0_33 *v22;
    void *v29, *v30, *v35, *v37, *v39, *v48, *v49, *v54, *v56;
    struct s_14051dfc0_36 *v38;
    struct s_14051dfc0_38 *v42;
    struct s_14051dfc0_40 *v57;
    struct s_14051dfc0_41 *v58;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = a1->f0xf8_32;
    if (v1 >= 1) {
        v2 = ((uint32_t)(uint64_t)a3 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a3);
        v3 = -(uint32_t)(v2 + (uint64_t)a3) ^ (v2 >> 13);
        v4 = ((uint32_t)(uint64_t)a3 - v2 - v3) ^ (v3 >> 12);
        v5 = (v2 - v3 - v4) ^ (v4 << 16);
        v6 = (v3 - v5 - v4) ^ (v5 >> 5);
        v7 = (v4 - v6 - v5) ^ (v6 >> 3);
        v8 = (v5 - v6 - v7) ^ (v7 << 10);
        v9 = 0;
        v10 = v1;
        do {
            if ((a3->f0x410_32 & 0x2000) == 0) {
                v11 = sub_1402da8e0(local_98, as_f32((uint32_t)v_sitof32x4((uint128_t)v9)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v10)));
            } else {
                *(uint16_u *)&shadow_0[1] = 0x8080;
                *(uint8_t *)shadow_0 = 128;
                *(uint8_t *)&shadow_0[3] = 255;
                v11 = (uint64_t)shadow_0;
            }
            *(uint32_u *)shadow_3 = *(uint32_u *)v11;
            *(uint8_t *)shadow_3 = ((uint8_t)v6 - (uint8_t)v8 - (uint8_t)v7) ^ (uint8_t)(v8 >> 15);
            local_e8 = 0;
            local_e0 = 0;
            sub_14051e660((int64_t)(int32_t)v9 * 176 + a1->f0xf0_64, a2, *(uint32_u *)shadow_3, &local_e8);
            v12 = v9 + 1;
            v13 = a1->f0xf8_32;
            v9 = v12;
            v10 = v13;
        } while ((int32_t)v9 < (int32_t)v10);
    }
    v14 = (struct s_14051dfc0_32 *)a1->f0xc8_64;
    if (v14 != NULL) {
        v15 = ((uint32_t)(uint64_t)a3 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a3);
        v16 = -(uint32_t)((uint64_t)a3 + v15) ^ (v15 >> 13);
        v17 = ((uint32_t)(uint64_t)a3 - v16 - v15) ^ (v16 >> 12);
        v18 = (v15 - v17 - v16) ^ (v17 << 16);
        v19 = (v16 - v18 - v17) ^ (v18 >> 5);
        v20 = (v17 - v18 - v19) ^ (v19 >> 3);
        v21 = (v18 - v20 - v19) ^ (v20 << 10);
        do {
            v22 = (struct s_14051dfc0_33 *)v14->f0x0_64;
            if ((a3->f0x410_32 & 0x2000) == 0) {
                v23 = sub_1402da8e0(local_98, as_f32((uint32_t)v_sitof32x4((uint128_t)v22->f0x8_16)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0xd8_32)));
            } else {
                *(uint16_u *)&shadow_0[1] = 0x8080;
                *(uint8_t *)shadow_0 = 128;
                *(uint8_t *)&shadow_0[3] = 255;
                v23 = (uint64_t)shadow_0;
            }
            *(uint32_u *)shadow_3 = *(uint32_u *)v23;
            *(uint8_t *)shadow_3 = ((uint8_t)v19 - (uint8_t)v20 - (uint8_t)v21) ^ (uint8_t)(v21 >> 15);
            local_e8 = 0;
            local_e0 = 0;
            sub_14051e660(v22, a2, *(uint32_u *)shadow_3, &local_e8);
            v14 = (struct s_14051dfc0_32 *)v14->f0x8_64;
        } while (v14 != NULL);
    }
    if (sub_1407d48c0(a1) != 0) {
        if (sub_1407d48c0(a1) == 0 || *(uint64_u *)(a1->f0x2c0_64 + 928) != (uint64_t)a1) {
            if (sub_1407d48c0(a1) == 0 || *(uint64_u *)(a1->f0x2c0_64 + 936) != (uint64_t)a1) {
                v24 = a1->f0x80_32;
                v25 = a1->f0xa8_32;
                if ((uint16_t)(v25 >= v24 ? v25 : v24) != 0) {
                    v26 = v25;
                    v27 = v24;
                    v28 = 0;
                    do {
                        if (v26 >= 1) {
                            if (v26 == v27 || v27 == 0) {
                                v29 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(uint16_t)v28 << 3));
                                goto continue_b24;
                            }
                            sub_1407e4bf0(a1);
                        }
                        v29 = (void *)(*(uint32_u *)(a1->f0x78_64 + ((uint64_t)(uint16_t)v28 << 4)) + a1->f0x88_64);
                    continue_b24:
                        v30 = *(ptr_u *)v29;
                        v31 = VTCALL(v30, 10)(v29, shadow_0) /* likely */;
                        VTCALL(v30, 9)(v29, a2, *(uint32_u *)v31, &local_e8, 0, 0x40a00000) /* likely */;
                        v32 = v28 + 1;
                        v33 = a1->f0x80_32;
                        v34 = a1->f0xa8_32;
                        v26 = v34;
                        v27 = v33;
                        v28 = v32;
                    } while (v28 < (uint16_t)(v26 >= v27 ? v26 : v27));
                }
                v35 = (void *)a1 + 288;
                local_d8 = (uint64_t)v35;
                local_d0 = 0;
                local_cc = 1;
                local_c8 = (uint64_t)a1 + 304;
                local_c0 = 0xffffffff;
                local_bc = 0;
                local_b8 = 0;
                if (a1->f0x148_32 == 0) {
                    v36 = 0;
                } else {
                    sub_1402d86e0(&local_d0);
                    v36 = local_bc;
                }
                local_b0 = (uint64_t)v35;
                local_a8 = (uint64_t)v35;
                *(uint64_u *)local_a0 = 0;
                for (;;) {
                    if (v36 < 0) break;
                    if (v36 >= *(int32_u *)(local_c8 + 24)) break;
                    v37 = *(ptr_u *)(*(uint64_u *)local_d8 + (int64_t)v36 * 24 + 8);
                    VCALL(v37, 10)(v37, shadow_0) /* likely */;
                    VCALL(v37, 9)(v37, a2, *(uint32_u *)shadow_0, &local_e8, 0, 0x40c00000) /* likely */;
                    local_c0 = local_c0 & ~local_cc;
                    sub_1402d86e0(&local_d0);
                    v36 = local_bc;
                }
                if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
                    v38 = (struct s_14051dfc0_36 *)local_a8;
                    sub_140516910(v38, v38->f0x8_32 - v38->f0x34_32, 1);
                }
            }
        }
    }
    v39 = (void *)a1 + 432;
    local_88 = (uint64_t)v39;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)a1 + 448;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (a1->f0x1d8_32 == 0) {
        v40 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v40 = local_6c;
    }
    local_60 = (uint64_t)v39;
    local_58 = (uint64_t)v39;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if (v40 < 0) break;
        if (v40 >= *(int32_u *)(local_78 + 24)) break;
        v41 = (int64_t)v40 * 96 + *(uint64_u *)local_88 + 32;
        v42 = *(ptr_u *)v41;
        if (v42 == NULL) goto continue_b61;
        v43 = v42->f0x80_32;
        v44 = v42->f0xa8_32;
        if ((uint16_t)(v44 >= v43 ? v44 : v43) != 0) {
            v45 = 0;
            do {
                v46 = v42->f0xa8_32;
                v47 = v42->f0x80_32;
                if (v46 >= 1) {
                    if ((uint32_t)v46 == v47 || v47 == 0) {
                        v48 = *(ptr_u *)(v42->f0xa0_64 + ((uint64_t)(uint16_t)v45 << 3));
                        goto continue_b50;
                    }
                    sub_1407e4bf0(v42);
                }
                v48 = (void *)(*(uint32_u *)(v42->f0x78_64 + ((uint64_t)(uint16_t)v45 << 4)) + v42->f0x88_64);
            continue_b50:
                v49 = *(ptr_u *)v48;
                v50 = VTCALL(v49, 10)(v48, shadow_3) /* likely */;
                VTCALL(v49, 9)(v48, a2, *(uint32_u *)v50, &local_e8, 0, 0x40a00000) /* likely */;
                v51 = v45 + 1;
                v42 = *(ptr_u *)v41;
                v52 = v42->f0x80_32;
                v53 = v42->f0xa8_32;
                v45 = v51;
            } while (v45 < (uint16_t)(v53 >= v52 ? v53 : v52));
        }
        v54 = (void *)v42 + 288;
        local_d8 = (uint64_t)v54;
        local_d0 = 0;
        local_cc = 1;
        local_c8 = (uint64_t)v42 + 304;
        local_c0 = 0xffffffff;
        local_bc = 0;
        local_b8 = 0;
        if (v42->f0x148_32 == 0) {
            v55 = 0;
        } else {
            sub_1402d86e0(&local_d0);
            v55 = local_bc;
        }
        local_b0 = (uint64_t)v54;
        local_a8 = (uint64_t)v54;
        *(uint64_u *)local_a0 = 0;
        for (;;) {
            if (v55 < 0 || v55 >= *(int32_u *)(local_c8 + 24)) break;
            v56 = *(ptr_u *)(*(uint64_u *)local_d8 + (int64_t)v55 * 24 + 8);
            VCALL(v56, 10)(v56, shadow_0) /* likely */;
            local_48 = 0;
            local_40 = 0x40c00000;
            VCALL(v56, 9)(v56, a2, *(uint32_u *)shadow_0, &local_48) /* likely */;
            local_c0 = local_c0 & ~local_cc;
            sub_1402d86e0(&local_d0);
            v55 = local_bc;
        }
        if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
            v57 = (struct s_14051dfc0_40 *)local_a8;
            sub_140516910(v57, v57->f0x8_32 - v57->f0x34_32, 1);
        }
    continue_b61:
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v40 = local_6c;
    }
    if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
        v58 = (struct s_14051dfc0_41 *)local_58;
        sub_140516b00(v58, v58->f0x8_32 - v58->f0x34_32, 1);
    }
    return;
}
