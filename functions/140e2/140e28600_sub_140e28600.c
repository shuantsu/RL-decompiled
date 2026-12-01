/* sub_140e28600 @ 0x140e28600
 * 1746 bytes, 98 blocks, 450 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e28667 sub_140324c10
 *   0x140e28688 memcpy (import)
 *   0x140e286b4 sub_140324c10
 *   0x140e286d5 memcpy (import)
 *   0x140e286e4 sub_1403c4d50
 *   0x140e28708 sub_1403963c0
 *   0x140e2871b sub_140324820
 *   0x140e28726 sub_140e621b0
 *   0x140e287f0 (indirect)
 *   0x140e2887d sub_1403a6150
 *   0x140e28892 sub_140e54ec0
 *   0x140e288cb sub_1403a6150
 *   0x140e288dd sub_140e54ec0
 *   0x140e28935 sub_1403c4d50
 *   0x140e28962 sub_140324c10
 *   0x140e28983 memcpy (import)
 *   0x140e28992 sub_1403c4d50
 *   0x140e289a3 sub_1402d4220
 *   0x140e289c4 sub_1403a6150
 *   0x140e289d7 sub_140324820
 *   0x140e289ed sub_140324820
 *   0x140e28a03 sub_140324820
 *   0x140e28a18 sub_1404b68e0
 *   0x140e28a34 sub_140e37d30
 *   0x140e28a51 sub_140e537a0
 *   0x140e28a6b sub_140e537a0
 *   0x140e28a76 sub_140e37d30
 *   0x140e28ad7 sub_1402d7bd0
 *   0x140e28af8 sub_140324c10
 *   0x140e28b3c sub_1402d7bd0
 *   0x140e28b5c sub_140324c10
 *   0x140e28b84 memset (import)
 *   0x140e28bb3 sub_1403a6150
 *   0x140e28bc5 sub_140e5bdd0
 *   0x140e28bfa sub_1403a6150
 *   0x140e28c14 sub_140e1ad20
 *   0x140e28c45 sub_1403a6150
 *   0x140e28c5f sub_140e1ad20
 *   0x140e28c86 sub_1403a9c70
 *   0x140e28c97 (indirect)
 *   0x140e28cb2 sub_1404933c0
 * structure: 49 ifs, 0 switches, 5 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5ab30 u"UGFxDataStore_X::BindObject - class '%s' does not specify a ..."
 *   0x141e5acc0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512ab8 g_142512ab8 read 8
 * interface:
 *   signature: void sub_140e28600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e28600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e28600_32 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140e28600_42 * */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_1) == 144, "");

struct s_140e28600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140e28600_47 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_0) == 124, "");

struct s_140e28600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140e28600_32 * */
    uint64_t f0x88_64; /* struct s_140e28600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_32) == 144, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e28600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e28600_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e28600_33 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_33) == 124, "");

struct s_140e28600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_34) == 492, "");

struct s_140e28600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_35) == 60, "");

struct s_140e28600_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_36) == 8, "");

struct s_140e28600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e28600_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_37) == 136, "");

struct s_140e28600_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_38) == 60, "");

struct s_140e28600_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_39) == 8, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140e28600_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_40) == 12, "");

struct s_140e28600_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_41) == 44, "");

struct s_140e28600_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_42) == 60, "");

struct s_140e28600_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_43) == 44, "");

struct s_140e28600_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_44) == 8, "");

struct s_140e28600_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_45) == 8, "");

struct s_140e28600_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_46) == 8, "");

struct s_140e28600_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140e28600_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_47) == 168, "");

struct s_140e28600_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1404933c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28600_48) == 120, "");

struct s_1404933c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e28600 sub_140e28600 (1746 bytes)
// likely: that there is no result (heuristic)
void sub_140e28600(struct s_140e28600_0 *a1, struct s_140e28600_1 *a2, int32_t a3)
{
    uint64_t v1, v8, v12, v13, v18, v24, v27, v28, v29, v30, v31, v32, v36, v37, v41, v42, v43, v44, v51,
        v52, v58, v61, v63, v65;
    struct s_140e28600_1 *v2;
    struct s_140e28600_32 *v3, *v20, *v59;
    int32_t v4, v5, v10, v25, v35, v38, v39, v40, v45, v48, v50, v62, v64;
    uint32_t v6, v47, v60;
    void *v7, *v9, *v16, *v46, *v49, *v55;
    int64_t v11;
    struct s_140e28600_35 *v14;
    struct s_140e28600_36 *v15;
    struct s_140e28600_38 *v17;
    struct s_140e28600_39 *v19;
    struct s_140e28600_33 *v21;
    bool v22;
    struct s_1402d4220_0 *v23;
    struct s_140e28600_40 *v26;
    struct s_140e28600_42 *v33, *v56;
    struct s_140e28600_43 *v34;
    struct s_140e28600_44 *v53;
    struct s_140e28600_45 *v54;
    struct s_140e28600_46 *v57;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 == NULL) {
        return;
    }
    shadow_0 = (uint64_t)a1;
    if (a2->f0x60_64 != 0) {
        v1 = sub_140e621b0();
        if (v1 == 0) {
            v2 = a2;
        } else {
            v3 = (struct s_140e28600_32 *)a2->f0x50_64;
            while (v3 != NULL) {
                if ((uint64_t)v3 == v1) {
                    v2 = a2;
                    goto L_b20;
                }
                v3 = (struct s_140e28600_32 *)v3->f0x80_64;
            }
            v2 = NULL;
        }
    L_b20:
        shadow_3 = (uint64_t)v2;
        v4 = v2 == NULL ? a3 : 0;
        v5 = a1->f0x78_32;
        if (v5 < 1) {
            v6 = v4 == -1 ? 0 : v4;
        } else {
            v7 = (void *)a1->f0x70_64;
            v8 = a2->f0x60_64;
            v9 = v7;
            v10 = 0;
            v11 = 0;
            while (*(uint64_u *)v9 != v8) {
                v11 = v11 + 1;
                if (v11 >= v5) {
                    v6 = v4 == -1 ? 0 : v4;
                    goto L_b25;
                }
                v9 = v9 + 128;
                v10 = v10 + 1;
            }
            v12 = ((int64_t)v10 << 7) + (uint64_t)v7;
            if (v12 == 0) {
                v6 = v4 == -1 ? 0 : v4;
            } else if (v4 == -1) {
                v6 = *(uint32_u *)(v12 + 32);
            } else if (v4 < 0 || v4 >= *(int32_u *)(v12 + 32)) {
                v6 = v4;
            } else {
                v13 = *(uint64_u *)(v12 + 24) + (int64_t)v4 * 24 + 16;
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    if ((void *)v14 == a2) {
                        return;
                    }
                    if (v14->f0x38_32 == -1) {
                        v15 = (struct s_140e28600_36 *)sub_1403a6150(local_98, u"<uninitialized>", 1);
                    } else {
                        v15 = (void *)v14 + 72;
                    }
                    v16 = (void *)a1 + 144;
                    sub_140e54ec0(v16, v15->f0x0_64, v8);
                    v17 = *(ptr_u *)(*(uint64_u *)v13 + 128);
                    if (v17 != NULL) {
                        v18 = a2->f0x60_64;
                        if (v17->f0x38_32 == -1) {
                            v19 = (struct s_140e28600_39 *)sub_1403a6150(local_90, u"<uninitialized>", 1);
                        } else {
                            v19 = (void *)v17 + 72;
                        }
                        sub_140e54ec0(v16, v19->f0x0_64, v18);
                    }
                    *(uint64_u *)v13 = 0;
                }
                v6 = v4;
            }
        }
    L_b25:
        v20 = (struct s_140e28600_32 *)a2->f0x50_64;
        local_58 = (uint64_t)v20;
        local_48 = 1;
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v21 = (struct s_140e28600_33 *)v20->f0x88_64;
            for (;;) {
                while (v21 != NULL) {
                    if ((*(uint32_u *)(v21->f0x50_64 + 488) & 0x200000) != 0) goto break_b51;
                    v21 = (struct s_140e28600_33 *)v21->f0x60_64;
                }
                v20 = (struct s_140e28600_32 *)VCALL(v20, 82)(v20) /* likely */;
                if (v20 == NULL) break;
                v21 = (struct s_140e28600_33 *)v20->f0x88_64;
            }
        }
    break_b51:
        local_58 = (uint64_t)v20;
        v22 = v21 == NULL;
        if (!v22) {
            if (v22) {
            L_b67:
                local_50 = v21->f0x60_64;
                sub_1404b68e0(&local_58);
                v21 = (struct s_140e28600_33 *)local_50;
                if (v21 == NULL) {
                    a1 = (struct s_140e28600_0 *)shadow_0;
                    goto L_b69;
                }
            }
            if (!((v21->f0x78_32 >> 30) & 1)) goto L_b67;
            v23 = (struct s_1402d4220_0 *)sub_1403c4d50((void *)a2 + 96, &local_68);
            if (v21->f0x38_32 != -1) {
                sub_1403c4d50((void *)v21 + 72, &local_88);
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v24;
                v25 = *(uint32_u *)local_80;
                if (v25 != 0) {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                }
            }
            v26 = (struct s_140e28600_40 *)sub_1402d4220(v23, &local_78, &local_88);
            if (v26->f0x8_32 == 0) {
                v27 = (uint64_t)&g_141a682c0;
            } else {
                v27 = v26->f0x0_64;
            }
            sub_1403a6150(shadow_1, v27, 1);
            local_70 = 0;
            v28 = local_78;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_78 = 0;
            }
            *(uint64_u *)local_80 = 0;
            v29 = local_88;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                local_88 = 0;
            }
            local_60 = 0;
            v30 = local_68;
            if (v30 == 0) goto L_b67;
            sub_140324820(v30) /* likely */;
            local_68 = 0;
            goto L_b67;
        }
    L_b69:
        v31 = sub_140e37d30(a1, (void *)a2 + 96) + 40;
        *(uint32_u *)v31 = *(uint32_u *)v31 ^ ((*(uint32_u *)v31 ^ a2->f0x78_32) & 1);
        v32 = v6;
        sub_140e537a0(a1, (void *)a2 + 96, a2, v32);
        v33 = (struct s_140e28600_42 *)a2->f0x80_64;
        if (v33 != NULL) {
            sub_140e537a0(a1, (void *)a2 + 96, v33, v32);
        }
        v34 = (struct s_140e28600_43 *)sub_140e37d30(a1, (void *)a2 + 96);
        v34->f0x28_32 = v34->f0x28_32 ^ ((v34->f0x28_32 ^ a2->f0x78_32) & 1);
        if ((int32_t)v6 < 0 || (int32_t)v6 >= (int32_t)v34->f0x20_32) {
            v35 = v34->f0x20_32;
            if (v35 <= (int32_t)v6) {
                v36 = (int64_t)v35 * 24;
                v37 = (int32_t)v6 - (int64_t)v35 + 1;
                do {
                    v38 = v34->f0x20_32;
                    v39 = v38 + 1;
                    v34->f0x20_32 = v39;
                    v40 = v34->f0x24_32;
                    if (v39 > v40) {
                        v41 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 24);
                        v34->f0x24_32 = v41;
                        v42 = v34->f0x18_64;
                        if (v42 != 0 || (int32_t)v41 >= 1) {
                            v34->f0x18_64 = sub_140324c10(v42, (uint32_t)(v41 * 3) << 3, 8) /* likely */;
                        }
                    }
                    v43 = v34->f0x18_64 + (int64_t)v38 * 24;
                    *(uint128_u *)v43 = 0;
                    *(uint64_u *)(v43 + 16) = 0;
                    v44 = v34->f0x18_64 + v36;
                    v45 = v34->f0x10_32;
                    v46 = (void *)(v44 + 8);
                    v47 = *(uint32_u *)v46;
                    *(uint32_u *)shadow_1 = v47;
                    v48 = v47 + v45;
                    *(uint32_u *)v46 = v48;
                    v49 = (void *)(v44 + 12);
                    v50 = *(uint32_u *)v49;
                    if (v48 <= v50) goto continue_b83;
                    v51 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v50, 40);
                    *(uint32_u *)v49 = v51;
                    v52 = *(uint64_u *)v44;
                    if (v52 != 0 || (int32_t)v51 >= 1) {
                        *(uint64_u *)v44 = sub_140324c10(v52, (uint32_t)(v51 * 5) << 3, 8) /* likely */;
                    }
                continue_b83:
                    memset(*(uint64_u *)v44 + (int64_t)*(int32_u *)shadow_1 * 40, 0, (int64_t)v45 * 40) /* likely */;
                    v36 = v36 + 24;
                    v37 = v37 - 1;
                } while (v37 != 0);
                a1 = (struct s_140e28600_0 *)shadow_0;
            }
            v53 = (struct s_140e28600_44 *)sub_1403a6150(shadow_1, u"None", 1);
            sub_140e5bdd0(a1, a2->f0x60_64, v6, v53->f0x0_64) /* likely */;
        }
        *(ptr_u *)(v34->f0x18_64 + (int64_t)(int32_t)v6 * 24 + 16) = a2;
        if (a2->f0x38_32 == -1) {
            v54 = (struct s_140e28600_45 *)sub_1403a6150(&local_88, u"<uninitialized>", 1);
        } else {
            v54 = (void *)a2 + 72;
        }
        *(uint64_u *)shadow_1 = v54->f0x0_64;
        v55 = (void *)a1 + 144;
        sub_140e1ad20(v55, shadow_1, (void *)a2 + 96);
        v56 = (struct s_140e28600_42 *)a2->f0x80_64;
        if (v56 != NULL) {
            if (v56->f0x38_32 == -1) {
                v57 = (struct s_140e28600_46 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            } else {
                v57 = (void *)v56 + 72;
            }
            *(uint64_u *)shadow_1 = v57->f0x0_64;
            sub_140e1ad20(v55, shadow_1, (void *)a2 + 96);
        }
        a2->f0x88_64 = a1->f0x40_64;
        v58 = *(uint64_u *)(a2->f0x0_64 + 536);
        ((fn_t)v58)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_142512ab8, 0), 0, 0) /* likely */;
        if (shadow_3 != 0) {
            sub_1404933c0(*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 112), a2);
        }
    } else {
        v59 = (struct s_140e28600_32 *)a2->f0x50_64;
        if (v59 != NULL) {
            if (v59->f0x38_32 != -1) {
                sub_1403c4d50((void *)v59 + 72, &local_88);
                v60 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v61 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v61;
                v62 = *(uint32_u *)local_80;
                if (v62 == 0) {
                    v60 = v62;
                } else {
                    memcpy(v61, u"<uninitialized>", (int64_t)v62 << 1) /* likely */;
                    v60 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v63 = sub_140324c10(v59, 10, 8) /* likely */;
            local_88 = v63;
            v64 = *(uint32_u *)local_80;
            if (v64 == 0) {
                v60 = v64;
            } else {
                memcpy(v63, u"None", (int64_t)v64 << 1) /* likely */;
                v60 = *(uint32_u *)local_80;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::BindObject - class '%s' does not specify a TableName", v60 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_80 = 0;
        v65 = local_88;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
        }
    }
    return;
}
