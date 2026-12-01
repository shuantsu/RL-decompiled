/* sub_140f3b3d0 @ 0x140f3b3d0
 * 1467 bytes, 74 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3b476 sub_140390380
 *   0x140f3b4ae sub_140f07e70
 *   0x140f3b533 sub_140324c10
 *   0x140f3b552 (indirect)
 *   0x140f3b5a6 sub_1403a6150
 *   0x140f3b5d8 sub_1403a6150
 *   0x140f3b702 (indirect)
 *   0x140f3b725 (indirect)
 *   0x140f3b742 (indirect)
 *   0x140f3b765 (indirect)
 *   0x140f3b7a5 (indirect)
 *   0x140f3b835 memset (import)
 *   0x140f3b871 sub_1402d7bd0
 *   0x140f3b893 sub_140324c10
 *   0x140f3b8d1 (indirect)
 *   0x140f3b901 sub_1403933c0
 *   0x140f3b950 sub_1403933c0
 * structure: 39 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1422b1b08 g_1422b1b08 read|addr|indexed 1
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i32@rax sub_140f3b3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eef610; /* likely: a class, its layout is in types.h */

struct s_140f3b3d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct class_3330 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_0) == 480, "");

struct s_140f3b3d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f3b3d0_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_2) == 56, "");

struct s_140f3b3d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f3b3d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_32) == 88, "");

struct s_140f3b3d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_33) == 524, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h */

struct s_140f3b3d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f3b3d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_34) == 88, "");

struct s_140f3b3d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f3b3d0_35 * */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_35) == 140, "");

struct s_140f3b3d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_36) == 520, "");

struct s_140f3b3d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_37) == 156, "");

struct s_140f3b3d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_38) == 8, "");

struct s_140f3b3d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_39) == 8, "");

struct s_140f3b3d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_40) == 12, "");

struct s_140f3b3d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_41) == 156, "");

struct s_140f3b3d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_42) == 60, "");

struct s_140f3b3d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_43) == 480, "");

struct s_140f3b3d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_44) == 152, "");

struct s_140f3b3d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_45) == 68, "");

struct s_140f3b3d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_46) == 48, "");

struct s_140f3b3d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_47) == 56, "");

struct s_140f3b3d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_48) == 48, "");

struct s_140f3b3d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b3d0_49) == 56, "");

// 0x140f3b3d0 sub_140f3b3d0 (1467 bytes)
// likely: the result (heuristic)
int32_t sub_140f3b3d0(struct s_140f3b3d0_0 *a1, struct class_141eef610 *a2, struct s_140f3b3d0_2 *a3, uint32_t a4)
{
    struct s_140f3b3d0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v14, v19, v20, v44, v47, v57, v58, v61, v63;
    int32_t v3, v7, v9, v12, v13, v26, v36, v40, v43, v48, v50, v53, v54, v55, v56;
    uint32_t v10, v18, v24, v27, v28, v29, v30, v31, v32, v33, v34, v38, v49, v51;
    void *v11, *v35, *v37, *v42, *v46, *v52, *v59;
    struct class_141eefd30 *v15;
    struct s_140f3b3d0_34 *v16;
    struct s_140f3b3d0_35 *v17;
    struct s_140f3b3d0_37 *v21;
    struct s_140f3b3d0_38 *v22;
    struct s_140f3b3d0_39 *v23;
    struct s_140f3b3d0_40 *v25;
    struct s_140f3b3d0_41 *v39;
    struct s_140f3b3d0_42 *v41;
    struct s_140f3b3d0_44 *v45;
    struct s_140f3b3d0_45 *v60;
    struct s_140f3b3d0_46 *v62;
    struct s_140f3b3d0_48 *v64;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    v1 = (struct s_140f3b3d0_32 *)a3->f0x0_64;
    local_80 = (uint64_t)v1;
    local_78 = (uint64_t)&g_1423b0d20;
    v2 = *(uint64_u *)&g_1423b0d30;
    local_70 = v2;
    local_68 = *(uint64_u *)&g_1423b0d48;
    local_60 = 0;
    local_58 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_78;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v3 = *(uint32_u *)(v1->f0x50_64 + 520) << 2;
    v4 = (v2 + 7) & 0xfffffffffffffff8;
    v5 = v3 + v4;
    if (v5 > *(uint64_u *)&g_1423b0d38) {
        sub_140390380(&g_1423b0d20, (uint32_t)(v3 + 8));
        v4 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
        v5 = v3 + v4;
    }
    *(uint64_u *)&g_1423b0d30 = v5;
    local_90 = (uint64_t)&a3->f0x18_64;
    v6 = sub_140f07e70(a1, a3->f0x0_64, v4, a3->f0x18_64, a4);
    v7 = a3->f0x30_32;
    if (v7 != 0) {
        if (v7 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v8 + a3->f0x28_64);
                v11 = (void *)v4;
                while ((uint64_t)v11 < v6) {
                    if (*(uint32_u *)v11 == v10) goto continue_b10;
                    v11 = v11 + 4;
                }
                if ((uint64_t)v11 == v6) {
                    *(uint32_u *)v6 = v10;
                    v6 = v6 + 4;
                }
            continue_b10:
                v12 = v9 + 1;
                v8 = v8 + 4;
                v9 = v12;
            } while (v9 < (int32_t)a3->f0x30_32);
        }
        local_90 = (uint64_t)&a3->f0x18_64;
        v13 = a3->f0x34_32;
        a3->f0x30_32 = 0;
        if (v13 <= -1) {
            a3->f0x34_32 = 0;
            v14 = a3->f0x28_64;
            local_90 = (uint64_t)&a3->f0x18_64;
            if (v14 != 0) {
                a3->f0x28_64 = sub_140324c10(v14, 0, 8) /* likely */;
                local_90 = (uint64_t)&a3->f0x18_64;
            }
        }
    }
    v15 = (struct class_141eefd30 *)a1->f0x1d8_64;
    v16 = (struct s_140f3b3d0_34 *)local_80;
    v17 = (struct s_140f3b3d0_35 *)v15->vt->vf83(v15, v16->f0x50_64) /* likely */;
    local_88 = (uint64_t)v17;
    if (v4 >= v6) {
        v18 = shadow_2;
    } else {
        v19 = __clobbered_r8;
        do {
            v20 = ((int64_t)*(int32_u *)v4 << 4) + *(uint64_u *)(v16->f0x50_64 + 512);
            v21 = *(ptr_u *)v20;
            if (v21->f0x38_32 == -1) {
                v22 = (struct s_140f3b3d0_38 *)sub_1403a6150(local_48, u"<uninitialized>", 1);
                v19 = __clobbered_r8;
            } else {
                v22 = (void *)v21 + 72;
            }
            if (v22->f0x0_64 != 742) {
                if (v21->f0x38_32 == -1) {
                    v23 = (struct s_140f3b3d0_39 *)sub_1403a6150(local_40, u"<uninitialized>", 1);
                    v19 = __clobbered_r8;
                } else {
                    v23 = (void *)v21 + 72;
                }
                if (v23->f0x0_64 != 743) {
                    v24 = *(uint32_u *)(v20 + 8);
                    local_98 = v24;
                    local_4c = v24 * v21->f0x74_32 + v21->f0x98_32;
                    if (v17 == NULL) {
                        v25 = NULL;
                    } else {
                        do {
                            v26 = v17->f0x88_32;
                            if (v26 != 0) {
                                v27 = ((uint32_t)(uint64_t)v21 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v21);
                                v28 = -(uint32_t)(v27 + (uint64_t)v21) ^ (v27 >> 13);
                                v29 = ((uint32_t)(uint64_t)v21 - v28 - v27) ^ (v28 >> 12);
                                v30 = (v27 - v29 - v28) ^ (v29 << 16);
                                v31 = (v28 - v29 - v30) ^ (v30 >> 5);
                                v32 = (v29 - v31 - v30) ^ (v31 >> 3);
                                v33 = (v32 << 10) ^ (v30 - v32 - v31);
                                v19 = v17->f0x80_64;
                                v34 = *(uint32_u *)(((v19 == 0 ? (uint64_t)v17 + 120 : 0) | v19) + ((((int32_t)(v31 - v33 - v32) ^ ((uint64_t)v33 >> 15)) & ((int64_t)v26 - 1)) << 2));
                                v35 = (void *)v17->f0x40_64;
                                v36 = v34;
                                while (v36 != -1) {
                                    v37 = v35 + (int64_t)v36 * 24;
                                    if (*(uint64_u *)v37 != (uint64_t)v21) goto continue_140f3b6d4;
                                    if (v37 == NULL) break;
                                    v25 = *(ptr_u *)(v37 + 8);
                                    if (v25 != NULL) goto break_b34;
                                    goto continue_b33;
                                continue_140f3b6d4:
                                    v38 = *(uint32_u *)(v37 + 16);
                                    v36 = v38;
                                }
                            }
                            v25 = NULL;
                        continue_b33:
                            v17 = (struct s_140f3b3d0_35 *)v17->f0x18_64;
                        } while (v17 != NULL);
                    }
                break_b34:
                    v39 = (struct s_140f3b3d0_41 *)shadow_1;
                    v40 = v39->f0x98_32;
                    VCALL(v39, 2)(v39, 1, v19, v17) /* likely */;
                    local_50 = v25->f0x8_32;
                    v41 = (struct s_140f3b3d0_42 *)local_88;
                    v42 = (void *)shadow_1;
                    VCALL(v42, 4)(v42, &local_50, v41->f0x38_32 + v41->f0x10_32) /* likely */;
                    v43 = v21->f0x70_32;
                    if (v43 >= 2) {
                        local_98 = local_98;
                        VCALL(v42, 4)(v42, &local_98, (uint32_t)v43) /* likely */;
                    }
                    v44 = (int32_t)local_4c;
                    if ((uint32_t)VCALL(v21, 88)(v21, shadow_1, *(uint64_u *)(shadow_0 + 472), local_80 + v44) /* likely */ != 0) {
                        shadow_2 = 1;
                        if (a3->f0x20_32 != 0) {
                            VCALL(v21, 93)(v21, *(uint64_u *)local_90 + v44, local_80 + v44, 0, 0, 0) /* likely */;
                        }
                        v17 = (struct s_140f3b3d0_35 *)local_88;
                        v19 = __clobbered_r8;
                        v18 = 1;
                        goto continue_b59;
                    }
                    v45 = (struct s_140f3b3d0_44 *)shadow_1;
                    if (((uint8_t)v40 & 7) == 0) {
                        v46 = (void *)v39 + 152;
                        v19 = __clobbered_r8;
                    } else {
                        v19 = (uint32_t)v40 & 7;
                        v47 = ((int64_t)v40 >> 3) + *(uint64_u *)v45->f0x90_64;
                        *(uint8_t *)v47 = *(uint8_t *)v47 & *(uint8_t *)(g_1422b1b08 + v19);
                        v46 = (void *)v45 + 152;
                    }
                    v48 = (v40 + 7) >> 3;
                    v49 = (int32_t)(v39->f0x98_32 + 7) >> 3;
                    if (v49 != (uint32_t)v48) {
                        memset(v48 + *(uint64_u *)v45->f0x90_64, 0, (int64_t)(int32_t)(v49 - v48), v45) /* likely */;
                        v19 = __clobbered_r8;
                    }
                    *(uint32_u *)v46 = v40;
                    v50 = a3->f0x30_32;
                    if (v50 >= 1) {
                        v51 = *(uint32_u *)v4;
                        v52 = (void *)a3->f0x28_64;
                        v53 = 0;
                        do {
                            if (*(uint32_u *)v52 == v51) goto L_b57;
                            v54 = v53 + 1;
                            v52 = v52 + 4;
                            v53 = v54;
                        } while (v53 < v50);
                    }
                    v55 = v50 + 1;
                    a3->f0x30_32 = v55;
                    v56 = a3->f0x34_32;
                    if (v55 > v56) {
                        v57 = sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 4);
                        a3->f0x34_32 = v57;
                        v58 = a3->f0x28_64;
                        if (v58 != 0 || (int32_t)v57 >= 1) {
                            a3->f0x28_64 = sub_140324c10(v58, (uint32_t)(v57 << 2), 8) /* likely */;
                            v19 = __clobbered_r8;
                        } else {
                            v19 = 4;
                        }
                    }
                    *(uint32_u *)(a3->f0x28_64 + ((int64_t)v50 << 2)) = *(uint32_u *)v4;
                L_b57:
                    v17 = (struct s_140f3b3d0_35 *)local_88;
                }
            }
            v18 = shadow_2;
        continue_b59:
            v4 = v4 + 4;
            v16 = (struct s_140f3b3d0_34 *)local_80;
        } while (v4 < v6);
        if (v18 != 0) {
            v59 = (void *)shadow_1;
            VCALL(v59, 2)(v59, 0) /* likely */;
        }
    }
    v60 = (struct s_140f3b3d0_45 *)local_78;
    if (v60 != NULL && local_60 == 0) {
        local_60 = 1;
        v60->f0x40_32 = v60->f0x40_32 - 1;
        v61 = local_68;
        v62 = (struct s_140f3b3d0_46 *)local_78;
        if (v61 != v62->f0x28_64) {
            sub_1403933c0(v62, v61);
            v62 = (struct s_140f3b3d0_46 *)local_78;
        }
        v62->f0x10_64 = local_70;
        *(uint64_u *)(local_78 + 48) = local_58;
        local_70 = 0;
        v60 = (struct s_140f3b3d0_45 *)local_78;
    }
    if (v60 != NULL && local_60 == 0) {
        local_60 = 1;
        v60->f0x40_32 = v60->f0x40_32 - 1;
        v63 = local_68;
        v64 = (struct s_140f3b3d0_48 *)local_78;
        if (v63 != v64->f0x28_64) {
            sub_1403933c0(v64, v63);
            v64 = (struct s_140f3b3d0_48 *)local_78;
        }
        v64->f0x10_64 = local_70;
        *(uint64_u *)(local_78 + 48) = local_58;
    }
    return v18;
}
