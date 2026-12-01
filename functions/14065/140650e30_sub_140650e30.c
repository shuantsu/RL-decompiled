/* sub_140650e30 @ 0x140650e30
 * 1319 bytes, 74 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140650ece sub_1403a6150
 *   0x140650ede (indirect)
 *   0x140650f05 sub_1406560e0
 *   0x140650ffa sub_14094bd30
 *   0x140651020 sub_1404267a0
 *   0x14065107a GetOutermost
 *   0x140651086 GetOutermost
 *   0x1406510b1 sub_1406560e0
 *   0x140651212 sub_1402d7bd0
 *   0x14065123b sub_140324c10
 *   0x14065129f sub_140324820
 *   0x14065130e sub_140324820
 * structure: 33 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c50ab8 u"Human"
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140650e30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140650e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[68];
    union { uint32_t f0x3e0_32; float f0x3e0_f32; };
    union { uint32_t f0x3e4_32; float f0x3e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_1) == 1000, "");

struct s_140650e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_32) == 8, "");

struct s_140650e30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_33) == 12, "");

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_140650e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140650e30_35 * */
    uint8_t _pad_0x58[672];
    uint64_t f0x2f8_64; /* struct s_140650e30_34 * */
    uint8_t _pad_0x300[144];
    uint64_t f0x390_64;
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[68];
    union { uint32_t f0x3e0_32; float f0x3e0_f32; };
    union { uint32_t f0x3e4_32; float f0x3e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_34) == 1000, "");

struct s_140650e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140650e30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_35) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140650e30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_36) == 12, "");

struct s_140650e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650e30_37) == 924, "");

// 0x140650e30 sub_140650e30 (1319 bytes)
// likely: that there is no result (heuristic)
void sub_140650e30(void *a1, struct s_140650e30_1 *a2, int32_t a3)
{
    uint64_t v1, v2, v4, v20, v23, v25, v28, v29, v40, v42, v50, v52, v53, v55;
    void *v3, *v9, *v43, *v46, *v49, *v51;
    float v5, v6, v10, v13, v14, v16, v18, v19, v30, v33, v34, v37, v38, v39;
    struct s_140650e30_33 *v7;
    int32_t v8, v27, v44, v45, v47, v48, v54;
    bool v11, v32, v41;
    uint8_t v12, v15, v35, v36;
    struct s_140650e30_34 *v17, *v24;
    struct s_140650e30_35 *v21;
    uint32_t v22;
    struct s_140650e30_36 *v26;
    struct s_140650e30_37 *v31;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint32_t local_110;
    uint8_t local_100[8];
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1 == NULL) {
        return;
    }
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3;
    if (a2 == NULL) {
        return;
    }
    v2 = v1 * 152;
    v3 = (void *)a2->f0x390_64;
    v4 = *(uint64_u *)(*(uint64_u *)a1 + 2088);
    ((fn_t)v4)(a1, &local_110, *(uint64_u *)sub_1403a6150(&shadow_0, u"Human", 0)) /* likely */;
    v5 = as_f32(local_110);
    v6 = v5 + v5;
    local_e0 = 0;
    *(uint64_u *)local_d8 = 0;
    sub_1406560e0(a2, (uint32_t)a3, v5, &local_e0);
    v7 = (struct s_140650e30_33 *)local_e0;
    v8 = *(uint32_u *)local_d8;
    if (v8 >= 1) {
        local_130 = (uint64_t)v7;
        local_128 = (uint32_t)v8;
        v9 = (void *)a2 + 920;
        do {
            *(uint64_u *)local_120 = v7->f0x0_64;
            v10 = v7->f0x8_f32;
            v11 = (int32_t)v1 < 0;
            if (!v11) {
                if ((int32_t)v1 < (int32_t)a2->f0x398_32) {
                    v12 = *(uint8_t *)(a2->f0x390_64 + v2 + 13);
                    if (v12 == 1 || v12 != 2) {
                        v9 = (void *)a2 + 920;
                        v13 = a2->f0x3e0_f32 * 0.5f + v10;
                        goto L_b11;
                    }
                    v9 = (void *)a2 + 920;
                    v13 = a2->f0x3e4_f32 * 0.5f + v10;
                    goto L_b11;
                }
                v9 = (void *)a2 + 920;
            }
            v13 = v10 + 0.0f;
            if (v11) {
                v9 = (void *)a2 + 920;
                v14 = 0.0f;
                goto L_b18;
            }
        L_b11:
            if ((int32_t)v1 >= *(int32_u *)v9) {
                v14 = 0.0f;
            } else {
                v15 = *(uint8_t *)(a2->f0x390_64 + v2 + 13);
                if (v15 == 1 || v15 != 2) {
                    v14 = a2->f0x3e0_f32;
                } else {
                    v14 = a2->f0x3e4_f32;
                }
            }
        L_b18:
            v16 = v13 - v14;
            v17 = (struct s_140650e30_34 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
            shadow_3 = (uint64_t)v17;
            if (v17 == NULL) goto continue_b68;
            v18 = *(float_u *)&local_120[4];
            v19 = *(float_u *)local_120;
            do {
                v20 = sub_1404267a0();
                if (v20 != 0) {
                    v21 = (struct s_140650e30_35 *)v17->f0x50_64;
                    if (v21 == NULL) goto continue_b66;
                    while ((uint64_t)v21 != v20) {
                        v21 = (struct s_140650e30_35 *)v21->f0x80_64;
                        if (v21 == NULL) goto continue_b66;
                    }
                }
                if ((int32_t)v17->f0x398_32 < 1) goto continue_b66;
                shadow_0 = 0;
                v22 = 0;
                v23 = 0;
                v24 = v17;
                do {
                    if ((void *)v17 == a2 && v22 == shadow_2) goto continue_b65;
                    v25 = GetOutermost(v17);
                    if (v25 == GetOutermost(shadow_1)) {
                        local_f0 = 0;
                        *(uint64_u *)local_e8 = 0;
                        sub_1406560e0(v17, v22, local_110, &local_f0);
                        v26 = (struct s_140650e30_36 *)local_f0;
                        v27 = *(uint32_u *)local_e8;
                        if (v27 >= 1) {
                            local_138 = (uint32_t)v27;
                            v28 = shadow_0;
                            v29 = (uint32_t)v27;
                            do {
                                *(uint64_u *)local_100 = v26->f0x0_64;
                                v30 = v26->f0x8_f32;
                                v31 = (struct s_140650e30_37 *)shadow_3;
                                v32 = (int32_t)v22 < 0;
                                if (v32 || (int32_t)v22 >= (int32_t)v31->f0x398_32) {
                                    v33 = v30 + 0.0f;
                                    if (v32 || (int32_t)v22 >= (int32_t)v31->f0x398_32) {
                                        v34 = 0.0f;
                                        goto L_b45;
                                    }
                                } else {
                                    v35 = *(uint8_t *)(v17->f0x390_64 + v28 + 13);
                                    if (v35 == 1 || v35 != 2) {
                                        v33 = v17->f0x3e0_f32 * 0.5f + v30;
                                    } else {
                                        v33 = v17->f0x3e4_f32 * 0.5f + v30;
                                    }
                                }
                                v36 = *(uint8_t *)(v17->f0x390_64 + v28 + 13);
                                if (v36 == 1) {
                                    v34 = v17->f0x3e0_f32;
                                } else if (v36 != 2) {
                                    v34 = v17->f0x3e0_f32;
                                } else {
                                    v34 = v17->f0x3e4_f32;
                                }
                            L_b45:
                                v37 = v33 - v34;
                                v38 = *(float_u *)&local_100[4] - v18;
                                v39 = *(float_u *)local_100 - v19;
                                if (!(v6 * v6 > v39 * v39 + v38 * v38)) {
                                    v40 = v29;
                                    goto continue_b60;
                                }
                                v41 = !(v13 >= v33);
                                if ((v41 || !(v37 >= v16)) && (!(v33 >= v13) || !(v16 >= v37)) && (v41 || !(v33 >= v16)) && (!(v13 >= v37) || !(v37 >= v16))) {
                                    v40 = v29;
                                    goto continue_b60;
                                }
                                v42 = v2 + (uint64_t)v3;
                                v43 = (void *)(v42 + 136);
                                v44 = *(uint32_u *)v43;
                                v45 = v44 + 1;
                                *(uint32_u *)v43 = v45;
                                v46 = (void *)(v42 + 140);
                                v47 = *(uint32_u *)v46;
                                if (v45 > v47) {
                                    v48 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v47, 16);
                                    *(uint32_u *)v46 = v48;
                                    v49 = (void *)(v42 + 128);
                                    v50 = *(uint64_u *)v49;
                                    if (v50 != 0 || v48 >= 1) {
                                        *(uint64_u *)v49 = sub_140324c10(v50, (uint32_t)(v48 << 4), 8) /* likely */;
                                    }
                                    v29 = local_138;
                                }
                                v51 = (void *)(v42 + 128);
                                v52 = (int64_t)v44 << 4;
                                *(uint128_u *)(*(uint64_u *)v51 + v52) = 0;
                                v53 = *(uint64_u *)v51 + v52;
                                *(ptr_u *)v53 = v17;
                                *(uint32_u *)(v53 + 8) = v22;
                                v40 = v29;
                            continue_b60:
                                v29 = v40 - 1;
                                local_138 = v29;
                                v26 = (void *)v26 + 12;
                            } while (v40 != 1);
                            v26 = (struct s_140650e30_36 *)local_f0;
                            v24 = (struct s_140650e30_34 *)shadow_3;
                        }
                        *(uint64_u *)local_e8 = 0;
                        if (v26 != NULL) {
                            sub_140324820(v26) /* likely */;
                            local_f0 = 0;
                        }
                    }
                    v23 = shadow_0;
                    a2 = (struct s_140650e30_1 *)shadow_1;
                continue_b65:
                    v54 = v22 + 1;
                    v23 = v23 + 152;
                    shadow_0 = v23;
                    v22 = v54;
                } while ((int32_t)v22 < (int32_t)v24->f0x398_32);
                v17 = v24;
            continue_b66:
                v17 = (struct s_140650e30_34 *)v17->f0x2f8_64;
                shadow_3 = (uint64_t)v17;
            } while (v17 != NULL);
            v1 = shadow_2;
            v9 = (void *)a2 + 920;
        continue_b68:
            v7 = (struct s_140650e30_33 *)(local_130 + 12);
            local_130 = (uint64_t)v7;
            v55 = local_128;
            local_128 = v55 - 1;
        } while (v55 != 1);
        v7 = (struct s_140650e30_33 *)local_e0;
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
