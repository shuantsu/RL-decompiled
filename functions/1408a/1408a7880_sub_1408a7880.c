/* sub_1408a7880 @ 0x1408a7880
 * 1629 bytes, 56 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a78df (indirect)
 *   0x1408a790a (indirect)
 *   0x1408a7926 (indirect)
 *   0x1408a7966 (indirect)
 *   0x1408a7982 (indirect)
 *   0x1408a79be (indirect)
 *   0x1408a79da (indirect)
 *   0x1408a7a0f (indirect)
 *   0x1408a7a36 (indirect)
 *   0x1408a7a80 (indirect)
 *   0x1408a7ad5 (indirect)
 *   0x1408a7af1 (indirect)
 *   0x1408a7b67 (indirect)
 *   0x1408a7b92 (indirect)
 *   0x1408a7c3f sub_1405b61e0
 *   0x1408a7c4b sub_1405ba710
 *   0x1408a7c91 sub_140737860
 *   0x1408a7d40 sub_1409b36d0
 *   0x1408a7d55 (indirect)
 *   0x1408a7db7 (indirect)
 *   0x1408a7e3c sub_1403933c0
 *   0x1408a7e92 sub_1403933c0
 *   0x1408a7ebd __security_check_cookie
 * structure: 28 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a7880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a7880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a7880_36 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a7880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_1) == 48, "");

struct s_1408a7880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_0) == 156, "");

struct s_1408a7880_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a7880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408a7880_33 * */
    uint64_t f0x8_64; /* struct s_1408a7880_34 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_33) == 100, "");

struct s_1408a7880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a7880_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_34) == 249, "");

struct s_1408a7880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a7880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_35) == 136, "");

struct s_1408a7880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_36) == 160, "");

struct s_1408a7880_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_37) == 68, "");

struct s_1408a7880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_38) == 48, "");

struct s_1408a7880_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_39) == 56, "");

struct s_1408a7880_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_40) == 48, "");

struct s_1408a7880_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a7880_41) == 56, "");

// 0x1408a7880 sub_1408a7880 (1629 bytes)
// likely: that there is no result (heuristic)
void sub_1408a7880(struct s_1408a7880_0 *a1, struct s_1408a7880_1 *a2)
{
    struct s_1408a7880_32 *v1, *v3, *v7, *v12, *v17, *v19, *v22, *v25, *v32, *v34, *v42, *v43, *v50, *v52;
    uint64_t v2, v4, v6, v8, v10, v11, v13, v15, v16, v18, v20, v23, v26, v28, v29, v33, v40, v49, v53,
        v57, v59;
    void *v5, *v9, *v14, *v27, *v44, *v48;
    uint32_t v21, v24, v30, v31, v36, v37, v38, v39;
    bool v35;
    struct s_1408a7880_33 *v41;
    uint8_t v45, v51, v54, v55;
    struct s_1408a7880_34 *v46;
    struct s_1408a7880_35 *v47;
    struct s_1408a7880_37 *v56;
    struct s_1408a7880_38 *v58;
    struct s_1408a7880_40 *v60;
    uint16_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint128_t local_120;
    uint128_t local_110;
    uint64_t local_100;
    uint64_t local_d8;
    uint8_t local_c8[128];

    local_1c0 = 0;
    v1 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_1c0) /* likely */;
    local_178 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_178) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    local_170 = v6 != 0 ? v6 : (uint64_t)&local_178;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v8 = v7->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_150) /* likely */;
    v9 = *(ptr_u *)&g_1423b0dd8;
    if (v9 != NULL) {
        VCALL(v9, 52)(v9, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = v10 != 0 ? v10 : (uint64_t)local_150;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v12 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v13 = v12->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, local_140) /* likely */;
    v14 = *(ptr_u *)&g_1423b0dd8;
    if (v14 != NULL) {
        VCALL(v14, 52)(v14, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v15 = *(uint64_u *)&g_1423b0dd0;
    v16 = v15 != 0 ? v15 : (uint64_t)local_140;
    v17 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v18 = v17->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, local_130) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v19 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v20 = v19->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v20 << 3)))(a2->f0x20_64, a2, &local_168) /* likely */;
    v21 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v21 & 2) != 0) {
        local_168 = a1->f0x90_64;
        local_160 = a1->f0x98_32;
    }
    *(uint32_u *)&g_1423b0d1c = v21 & 0xfffffffd;
    v22 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v23 = v22->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, &local_188) /* likely */;
    v24 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v24 & 2) != 0) {
        local_188 = 0;
        local_180 = 0;
    }
    local_120 = 0;
    local_110 = 0;
    local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = v24 & 0xfffffffd;
    v25 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v26 = v25->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v25->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(a2->f0x20_64, a2, &local_120) /* likely */;
    v27 = *(ptr_u *)&g_1423b0dd8;
    if (v27 != NULL) {
        VCALL(v27, 52)(v27, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v28 = *(uint64_u *)&g_1423b0dd0;
    v29 = v28 != 0 ? v28 : (uint64_t)&local_120;
    v30 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v30 & 2) == 0) {
        v31 = v30;
    } else {
        local_d8 = 0;
        *(uint128_u *)v29 = 0;
        *(uint128_u *)(v29 + 16) = 0;
        *(uint64_u *)(v29 + 32) = local_d8;
        v31 = *(uint32_u *)&g_1423b0d1c;
    }
    local_1b8 = 0;
    *(uint32_u *)&g_1423b0d1c = v31 & 0xfffffffd;
    v32 = (struct s_1408a7880_32 *)a2->f0x28_64;
    v33 = v32->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v32->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v33 << 3)))(a2->f0x20_64, a2, &local_1b8) /* likely */;
    v34 = (struct s_1408a7880_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v34->f0x1_8;
    if (v34->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v34 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v35 = v28 == 0;
    v36 = local_1b8;
    v37 = (v35 ? (uint32_t)8351 : 0x289f) | ((v36 & 8) << 3);
    v38 = ((uint8_t)v36 & 2) == 0 ? v37 : v37 | 0x8000;
    v39 = ((uint8_t)v36 & 1) == 0 ? v38 : v38 | 0x20000;
    local_1b0 = (uint64_t)&g_1423b0d20;
    local_1a8 = *(uint64_u *)&g_1423b0d30;
    local_1a0 = *(uint64_u *)&g_1423b0d48;
    local_198 = 0;
    local_190 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_1b0;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    if (local_1c0 == 0) {
        v40 = *(uint64_u *)&g_1424f7ea8;
        if (v40 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v40 = *(uint64_u *)&g_1424f7ea8;
        }
        local_1c0 = v40;
    }
    v41 = (struct s_1408a7880_33 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, local_130, &local_168, &local_188, ((uint8_t)v36 & 4) == 0 ? v39 : v39 - 2, a1, 0);
    v42 = (struct s_1408a7880_32 *)a2->f0x28_64;
    local_1c8 = v42->f0x0_16;
    v43 = (void *)v42 + 2;
    local_158 = (uint64_t)v43;
    a2->f0x28_64 = (uint64_t)v43;
    v44 = (void *)local_1c0;
    v45 = 0;
    for (;;) {
        if (v41 == NULL) {
            a2->f0x28_64 = (uint64_t)local_1c8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            *(uint64_u *)local_170 = 0;
            break;
        }
        v46 = (struct s_1408a7880_34 *)v41->f0x8_64;
        if (v46 == NULL) {
            v41 = (struct s_1408a7880_33 *)v41->f0x0_64;
        } else if ((v46->f0xf8_8 & 0x10) != 0) {
            v41 = (struct s_1408a7880_33 *)v41->f0x0_64;
        } else {
            if (v44 != NULL) {
                v47 = (struct s_1408a7880_35 *)v46->f0x50_64;
                if (v47 == NULL) {
                    v41 = (struct s_1408a7880_33 *)v41->f0x0_64;
                    goto continue_b30;
                }
                while (v47 != v44) {
                    v47 = (struct s_1408a7880_35 *)v47->f0x80_64;
                    if (v47 == NULL) {
                        v41 = (struct s_1408a7880_33 *)v41->f0x0_64;
                        goto continue_b30;
                    }
                }
            }
            *(ptr_u *)local_170 = v46;
            *(uint64_u *)v11 = v41->f0x10_64;
            *(uint32_u *)(v11 + 8) = v41->f0x18_32;
            *(uint64_u *)v16 = v41->f0x1c_64;
            *(uint32_u *)(v16 + 8) = v41->f0x24_32;
            if (!v35) {
                *(uint64_u *)(v29 + 8) = sub_1409b36d0(v41);
                v48 = (void *)v41->f0x30_64;
                if (v48 == NULL) {
                    v49 = 0;
                } else {
                    v49 = VCALL(v48, 95)(v48) /* likely */;
                }
                *(uint64_u *)v29 = v49;
                *(uint32_u *)(v29 + 16) = v41->f0x2c_32;
                *(uint32_u *)(v29 + 20) = v41->f0x60_32;
                *(uint64_u *)(v29 + 24) = v41->f0x50_64;
                *(uint64_u *)(v29 + 32) = v41->f0x40_64;
            }
            v41 = (struct s_1408a7880_33 *)v41->f0x0_64;
            v50 = (struct s_1408a7880_32 *)a2->f0x28_64;
            v51 = v50->f0x0_8;
            if (v51 == 48) {
                v45 = v51;
            } else {
                v45 = v51;
                v52 = v50;
                while (v45 != 49) {
                    v53 = v50->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v50->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v53 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                    v50 = (struct s_1408a7880_32 *)a2->f0x28_64;
                    v54 = v50->f0x0_8;
                    if (v54 == 48) {
                        v52 = v50;
                        v45 = v54;
                        break;
                    }
                    v45 = v54;
                    v52 = v50;
                }
                v50 = v52;
                v43 = (struct s_1408a7880_32 *)local_158;
            }
            v55 = v50->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v50->f0x1_8;
            v44 = (void *)local_1c0;
            if (v55 == 49) {
                a2->f0x28_64 = (uint64_t)v43;
            }
        }
    continue_b30:
        if (v45 == 48) break;
    }
    v56 = (struct s_1408a7880_37 *)local_1b0;
    if (v56 != NULL && local_198 == 0) {
        local_198 = 1;
        v56->f0x40_32 = v56->f0x40_32 - 1;
        v57 = local_1a0;
        v58 = (struct s_1408a7880_38 *)local_1b0;
        if (v57 != v58->f0x28_64) {
            sub_1403933c0(v58, v57);
            v58 = (struct s_1408a7880_38 *)local_1b0;
        }
        v58->f0x10_64 = local_1a8;
        *(uint64_u *)(local_1b0 + 48) = local_190;
        local_1a8 = 0;
        v56 = (struct s_1408a7880_37 *)local_1b0;
    }
    if (v56 != NULL && local_198 == 0) {
        local_198 = 1;
        v56->f0x40_32 = v56->f0x40_32 - 1;
        v59 = local_1a0;
        v60 = (struct s_1408a7880_40 *)local_1b0;
        if (v59 != v60->f0x28_64) {
            sub_1403933c0(v60, v59);
            v60 = (struct s_1408a7880_40 *)local_1b0;
        }
        v60->f0x10_64 = local_1a8;
        *(uint64_u *)(local_1b0 + 48) = local_190;
    }
    return;
}
