/* sub_140e5ab70 @ 0x140e5ab70
 * 1485 bytes, 86 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5aba7 sub_140e37d30
 *   0x140e5ac0e sub_1402d7bd0
 *   0x140e5ac30 sub_140324c10
 *   0x140e5ac9f sub_1402d7bd0
 *   0x140e5acc1 sub_140324c10
 *   0x140e5ad18 sub_140e5bdd0
 *   0x140e5ad73 sub_1403c4d50
 *   0x140e5ad8f sub_1403c4d50
 *   0x140e5adbe sub_1403963c0
 *   0x140e5add3 sub_140324820
 *   0x140e5ade9 sub_140324820
 *   0x140e5ae08 sub_140e5d9b0
 *   0x140e5aeac wcscmp (import)
 *   0x140e5aebf wcscmp (import)
 *   0x140e5af17 sub_140e338d0
 *   0x140e5af27 sub_14033f150
 *   0x140e5af72 sub_1403963c0
 *   0x140e5af8d sub_1403963c0
 *   0x140e5afbd sub_140324c10
 *   0x140e5aff1 memcpy (import)
 *   0x140e5b020 sub_140324c10
 *   0x140e5b03c memcpy (import)
 *   0x140e5b058 sub_1402d5650
 *   0x140e5b06f sub_140324820
 *   0x140e5b07d sub_140324820
 *   0x140e5b0ba sub_1402d3fe0
 *   0x140e5b0d8 sub_140e5bdd0
 *   0x140e5b0f5 sub_1403a21c0
 *   0x140e5b131 sub_140324820
 * structure: 39 ifs, 1 switches, 2 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e579b0 u"Unsupported Primary Key Type for GFxDataRow_X type %d"
 *   0x141e57cf0 u"UGFxDataStore_X::SetASValue: setting inconsistent type %d fo..."
 *   0x141e57f30 u"UGFxDataStore_X::IsValueDifferent: Unsupported type %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_140e5ab70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e37d30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ab70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_32) == 36, "");

struct s_140e5ab70_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_33) == 40, "");

struct s_140e5bdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ab70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_34) == 12, "");

struct s_140e5ab70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ab70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_36) == 112, "");

struct s_14033f150_1; /* likely: accessed elsewhere (types.h) */

struct s_140e5ab70_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ab70_37) == 16, "");

// 0x140e5ab70 sub_140e5ab70 (1485 bytes)
// likely: that there is no result (heuristic)
void sub_140e5ab70(struct s_140e37d30_0 *a1, uint64_t a2, int32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25, v27, v33, v34, v35, v36, v39, v47,
        v53, v57, v58, v60, v61, v62, v65, v66, v67, v69;
    struct s_140e5ab70_32 *v2;
    int32_t v3, v6, v17, v18, v19, v29, v30, v32, v37, v59;
    void *v4, *v5, *v28, *v31, *v38, *v40, *v41, *v42, *v51, *v54, *v68, *v70, *v71;
    int64_t v7;
    uint8_t v8, v43, v56;
    struct s_140e5ab70_33 *v9;
    struct s_140e5bdd0_0 *v10;
    struct s_140e5ab70_34 *v11;
    struct s_140e5ab70_35 *v13;
    uint32_t v26, v44, v45, v64;
    bool v46, v48, v49, v50;
    struct s_140e5ab70_36 *v52;
    struct s_14033f150_1 *v55;
    struct s_140e5ab70_37 *v63;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 < 0) {
        return;
    }
    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (uint32_t)a3;
    v2 = (struct s_140e5ab70_32 *)sub_140e37d30(a1, &shadow_1);
    v3 = v2->f0x10_32;
    if (v3 < 1) {
        v4 = (void *)v2 + 8;
    } else {
        v5 = (void *)(v2->f0x8_64 + 4);
        v6 = 0;
        v7 = 0;
        while (*(uint64_u *)v5 != shadow_3) {
            v7 = v7 + 1;
            if (v7 >= v3) {
                v4 = (void *)v2 + 8;
                goto L_b6;
            }
            v5 = v5 + 12;
            v6 = v6 + 1;
        }
        if (v6 != -1) {
            v8 = *(uint8_t *)(v2->f0x8_64 + (int64_t)v6 * 12);
            v9 = (struct s_140e5ab70_33 *)a5;
            if (v9->f0x0_8 == v8) {
                v10 = (struct s_140e5bdd0_0 *)shadow_0;
                goto L_b33;
            }
            v11 = (struct s_140e5ab70_34 *)sub_1403c4d50(&shadow_3, &local_80);
            if (v11->f0x8_32 == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = v11->f0x0_64;
            }
            v13 = (struct s_140e5ab70_35 *)sub_1403c4d50(&shadow_1, &local_68);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::SetASValue: setting inconsistent type %d for %s.%s, it's already set to type %d", v9->f0x0_8, v14, v12, v8) /* likely */;
            local_60 = 0;
            v15 = local_68;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_78 = 0;
            v16 = local_80;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            v10 = (struct s_140e5bdd0_0 *)shadow_0;
            goto L_b33;
        }
        v4 = (void *)v2 + 8;
    }
L_b6:
    v17 = v2->f0x10_32;
    *(uint32_u *)local_88 = v17;
    v18 = v17 + 1;
    v2->f0x10_32 = v18;
    v19 = v2->f0x14_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 12);
        v2->f0x14_32 = v20;
        v21 = v2->f0x8_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            v2->f0x8_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 2, 8) /* likely */;
        }
    }
    v22 = (int64_t)v17 * 12;
    v23 = v2->f0x8_64 + v22;
    *(uint64_u *)v23 = 0;
    *(uint32_u *)(v23 + 8) = 0;
    v24 = *(uint64_u *)v4 + v22;
    *(uint64_u *)(v24 + 4) = shadow_3;
    v9 = (struct s_140e5ab70_33 *)a5;
    *(uint8_t *)v24 = v9->f0x0_8;
    if ((int32_t)v2->f0x20_32 < 1) {
        v6 = v17;
        v10 = (struct s_140e5bdd0_0 *)shadow_0;
    } else {
        v25 = 0;
        v26 = 0;
        do {
            v27 = v25 + v2->f0x18_64;
            v28 = (void *)(v27 + 8);
            v29 = *(uint32_u *)v28;
            v30 = v29 + 1;
            *(uint32_u *)v28 = v30;
            v31 = (void *)(v27 + 12);
            v32 = *(uint32_u *)v31;
            if (v30 <= v32) goto continue_140e5acd5;
            v33 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v32, 40);
            *(uint32_u *)v31 = v33;
            v34 = *(uint64_u *)v27;
            if (v34 != 0 || (int32_t)v33 >= 1) {
                *(uint64_u *)v27 = sub_140324c10(v34, (uint32_t)(v33 * 5) << 3, 8) /* likely */;
            }
        continue_140e5acd5:
            v35 = *(uint64_u *)v27 + (int64_t)v29 * 40;
            *(uint128_u *)v35 = 0;
            *(uint128_u *)(v35 + 16) = 0;
            *(uint64_u *)(v35 + 32) = 0;
            v36 = v25 + v2->f0x18_64;
            *(uint8_t *)(*(uint64_u *)v36 + (int64_t)*(int32_u *)(v36 + 8) * 40 - 40) = *(uint8_t *)v24;
            v10 = (struct s_140e5bdd0_0 *)shadow_0;
            sub_140e5bdd0(v10, shadow_1, v26, shadow_3) /* likely */;
            v37 = v26 + 1;
            v25 = v25 + 24;
            v26 = v37;
        } while ((int32_t)v26 < (int32_t)v2->f0x20_32);
        v1 = shadow_2;
        v6 = *(uint32_u *)local_88;
        v9 = (struct s_140e5ab70_33 *)a5;
    }
L_b33:
    if ((int32_t)v1 >= (int32_t)v2->f0x20_32) {
        sub_140e5d9b0(v10, shadow_1, (uint32_t)(v1 + 1)) /* likely */;
    }
    v38 = (void *)v2->f0x18_64;
    v39 = v6;
    *(uint64_u *)local_88 = v39;
    v40 = v38 + (int64_t)(int32_t)v1 * 24;
    v41 = *(ptr_u *)v40;
    v42 = v41 + v39 * 40;
    v43 = *(uint8_t *)v42;
    if (v43 == v9->f0x0_8) {
        v44 = (uint32_t)v43 - 2;
        if (v44 > 5) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::IsValueDifferent: Unsupported type %d", v43, v43) /* likely */;
            return;
        }
        switch ((int64_t)(int32_t)v44) {
        case 0:
            v45 = !(1e-8f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v42 + 8) - v9->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            break;
        case 1: case 5:
            v46 = *(uint32_u *)(v42 + 12) == v9->f0xc_32;
            v45 = !v46;
            break;
        case 2:
            if (v9->f0x18_32 == 0) {
                v47 = (uint64_t)&g_141a682c0;
            } else {
                v47 = v9->f0x10_64;
            }
            if (*(uint32_u *)(v42 + 24) == 0) {
                v48 = (uint32_t)wcscmp(&g_141a682c0, v47, v41, v43) /* likely */ == 0;
                v45 = !v48;
            } else {
                v49 = (uint32_t)wcscmp(*(uint64_u *)(v42 + 16), v47, v41, v43) /* likely */ == 0;
                v45 = !v49;
            }
            break;
        case 3:
            v45 = (*(uint32_u *)(v42 + 4) ^ v9->f0x4_32) & 1;
            break;
        case 4:
            v50 = *(uint64_u *)(v42 + 32) == v9->f0x20_64;
            v45 = !v50;
            break;
        default:
            __unreachable();
        }
        if (v45 == 0) {
            return;
        }
    }
    v51 = v40 + 16;
    v52 = *(ptr_u *)v51;
    if (v52 != NULL) {
        v53 = v52->f0x68_64;
        if (v53 != 0 && v53 == shadow_3) {
            v54 = (void *)v2 + 48;
            v55 = (struct s_14033f150_1 *)sub_140e338d0(v54, v52);
            if (v55 != NULL) {
                sub_14033f150(v54, v55);
            }
            local_58 = 0;
            *(uint64_u *)local_50 = 0;
            v56 = v9->f0x0_8;
            if (v56 == 0) {
                v57 = 0;
            } else {
                if (v56 != 3) {
                    if (v56 == 4) {
                        if ((void *)&local_58 == &v9->f0x10_64) {
                            v58 = 0;
                            v57 = 0;
                        } else {
                            v59 = v9->f0x18_32;
                            *(uint32_u *)&local_50[4] = v59;
                            *(uint32_u *)local_50 = v59;
                            if (v59 < 1) {
                                if (v59 == 0) {
                                    v58 = v59;
                                    v57 = 0;
                                    v39 = *(uint64_u *)local_88;
                                    goto L_b70;
                                }
                                v60 = 0;
                                v57 = 0;
                            } else {
                                v60 = sub_140324c10(0, (uint32_t)(v59 << 1), 8) /* likely */;
                                local_58 = v60;
                                v57 = v60;
                            }
                            if (v9->f0x18_32 != 0) {
                                v61 = v9->f0x10_64;
                                memcpy(v60, v61, (int64_t)v59 << 1) /* likely */;
                                v58 = v59;
                                v39 = *(uint64_u *)local_88;
                                goto L_b70;
                            }
                            v62 = (uint64_t)&g_141a682c0;
                            memcpy(v60, v62, (int64_t)v59 << 1) /* likely */;
                            v58 = v59;
                        }
                        v39 = *(uint64_u *)local_88;
                        goto L_b70;
                    }
                    if (v56 != 7) {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Unsupported Primary Key Type for GFxDataRow_X type %d", v56) /* likely */;
                        v57 = 0;
                        goto L_b76;
                    }
                }
                v63 = (struct s_140e5ab70_37 *)sub_1403a21c0(&local_68, v9->f0xc_32);
                if ((void *)&local_58 == v63) {
                    v58 = 0;
                    v57 = 0;
                } else {
                    v57 = v63->f0x0_64;
                    local_58 = v57;
                    v63->f0x0_64 = 0;
                    v64 = v63->f0x8_32;
                    *(uint32_u *)local_50 = v64;
                    *(uint32_u *)&local_50[4] = v63->f0xc_32;
                    v63->f0x8_64 = 0;
                    v58 = v64;
                }
                local_60 = 0;
                v65 = local_68;
                if (v65 != 0) {
                    sub_140324820(v65) /* likely */;
                }
            L_b70:
                local_68 = (uint64_t)&local_80;
                local_80 = 0;
                *(uint32_u *)local_78 = v58;
                *(uint32_u *)&local_78[4] = v58;
                if ((int32_t)v58 < 1) {
                    v66 = 0;
                } else {
                    v66 = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                    local_80 = v66;
                    v58 = *(uint32_u *)local_78;
                }
                if ((uint32_t)v58 != 0) {
                    memcpy(v66, v57, (int64_t)(int32_t)v58 << 1) /* likely */;
                }
                local_70 = *(uint64_u *)v51;
                sub_1402d5650(v54, local_88, &local_80, 0);
                *(uint64_u *)local_78 = 0;
                v67 = local_80;
                if (v67 != 0) {
                    sub_140324820(v67) /* likely */;
                }
            }
        L_b76:
            if (v57 != 0) {
                sub_140324820(v57) /* likely */;
            }
        }
    }
    v68 = *(ptr_u *)v40;
    v69 = v39 * 40;
    v70 = v68 + v69;
    *(uint8_t *)v70 = v9->f0x0_8;
    v71 = v70 + 4;
    *(uint32_u *)v71 = *(uint32_u *)v71 ^ ((*(uint32_u *)v71 ^ v9->f0x4_32) & 1);
    *(uint32_u *)(v70 + 8) = v9->f0x8_32;
    *(uint32_u *)(v70 + 12) = v9->f0xc_32;
    sub_1402d3fe0(v68 + 16 + v69, (void *)v9 + 16);
    *(uint64_u *)(v70 + 32) = v9->f0x20_64;
    sub_140e5bdd0(shadow_0, shadow_1, shadow_2, shadow_3) /* likely */;
    return;
}
