/* sub_1408a1e80 @ 0x1408a1e80
 * 1483 bytes, 69 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a1ed9 (indirect)
 *   0x1408a1f04 (indirect)
 *   0x1408a1f20 (indirect)
 *   0x1408a1f5a (indirect)
 *   0x1408a1f81 (indirect)
 *   0x1408a1fd0 (indirect)
 *   0x1408a200a (indirect)
 *   0x1408a204c (indirect)
 *   0x1408a2068 (indirect)
 *   0x1408a20cf (indirect)
 *   0x1408a20eb sub_1405b61e0
 *   0x1408a20f7 sub_1405ba710
 *   0x1408a2175 (indirect)
 *   0x1408a2243 sub_140339440
 *   0x1408a224f sub_14033a520
 *   0x1408a2337 (indirect)
 *   0x1408a23af sub_1403933c0
 *   0x1408a2403 sub_1403933c0
 *   0x1408a242b __security_check_cookie
 * structure: 34 ifs, 0 switches, 7 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de3a8 g_1423de3a8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408a1e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a1e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a1e80_39 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a1e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_1) == 48, "");

struct s_1408a1e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_0) == 156, "");

struct s_1408a1e80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a1e80_32) == 2, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a1e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_33) == 432, "");

struct s_1408a1e80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408a1e80_34 * */
    uint64_t f0x8_64; /* struct s_1408a1e80_36 * */
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_34) == 100, "");

struct s_1408a1e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_35) == 404, "");

struct s_1408a1e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a1e80_37 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_36) == 256, "");

struct s_1408a1e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a1e80_37 * */
    uint8_t _pad_0x88[680];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_37) == 828, "");

struct s_1408a1e80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a1e80_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_38) == 136, "");

struct s_1408a1e80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_39) == 160, "");

struct s_1408a1e80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_40) == 68, "");

struct s_1408a1e80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_41) == 48, "");

struct s_1408a1e80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_42) == 56, "");

struct s_1408a1e80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_43) == 48, "");

struct s_1408a1e80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a1e80_44) == 56, "");

// 0x1408a1e80 sub_1408a1e80 (1483 bytes)
// likely: that there is no result (heuristic)
void sub_1408a1e80(struct s_1408a1e80_0 *a1, struct s_1408a1e80_1 *a2)
{
    struct s_1408a1e80_32 *v1, *v3, *v8, *v10, *v13, *v15, *v17, *v22, *v27, *v28, *v38, *v41;
    uint64_t v2, v4, v6, v7, v9, v11, v14, v16, v18, v20, v21, v23, v25, v42, v46, v48;
    void *v5, *v19, *v24, *v29, *v31;
    uint32_t v12;
    struct s_1408a1e80_34 *v26;
    struct s_1408a1e80_35 *v30, *v35;
    struct s_1408a1e80_36 *v32;
    struct s_1408a1e80_37 *v33, *v34;
    int32_t v36;
    struct s_1408a1e80_38 *v37;
    uint8_t v39, v40, v43, v44;
    struct s_1408a1e80_40 *v45;
    struct s_1408a1e80_41 *v47;
    struct s_1408a1e80_43 *v49;
    uint32_t local_188;
    uint16_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint64_t local_100;
    uint64_t local_d8;
    uint8_t local_c8[128];

    local_178 = 0;
    v1 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_178) /* likely */;
    local_138 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_138) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_138;
    local_180 = 0;
    v8 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_180) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v11 = v10->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_130) /* likely */;
    v12 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v12 & 2) != 0) {
        local_130 = a1->f0x90_64;
        local_128 = a1->f0x98_32;
    }
    local_188 = 0;
    *(uint32_u *)&g_1423b0d1c = v12 & 0xfffffffd;
    v13 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v14 = v13->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_188) /* likely */;
    local_188 = local_188 != 0;
    local_148 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v15 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v16 = v15->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v15->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_148) /* likely */;
    local_120 = 0;
    local_110 = 0;
    local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v17 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    v18 = v17->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v17->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &local_120) /* likely */;
    v19 = *(ptr_u *)&g_1423b0dd8;
    if (v19 != NULL) {
        VCALL(v19, 52)(v19, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v20 = *(uint64_u *)&g_1423b0dd0;
    v21 = v20 != 0 ? v20 : (uint64_t)&local_120;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_d8 = 0;
        *(uint128_u *)v21 = 0;
        *(uint128_u *)(v21 + 16) = 0;
        *(uint64_u *)(v21 + 32) = local_d8;
    }
    v22 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v22->f0x1_8;
    if (v22->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v22 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_178 == 0) {
        v23 = *(uint64_u *)&g_1424f7ea8;
        if (v23 == 0) {
            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
            sub_1405ba710();
            v23 = *(uint64_u *)&g_1424f7ea8;
        }
        local_178 = v23;
    }
    local_170 = (uint64_t)&g_1423b0d20;
    local_168 = *(uint64_u *)&g_1423b0d30;
    local_160 = *(uint64_u *)&g_1423b0d48;
    local_158 = 0;
    local_150 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_170;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v24 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v25 = *(uint64_u *)(*(uint64_u *)v24 + 48);
    v26 = (struct s_1408a1e80_34 *)((fn_t)v25)(v24, &g_1423b0d20, &local_130, v25, local_188) /* likely */;
    v27 = (struct s_1408a1e80_32 *)a2->f0x28_64;
    local_184 = v27->f0x0_16;
    v28 = (void *)v27 + 2;
    local_140 = (uint64_t)v28;
    a2->f0x28_64 = (uint64_t)v28;
    for (;;) {
        *(uint64_u *)v7 = 0;
        if (v26 != NULL) {
            v29 = (void *)local_178;
            v30 = (struct s_1408a1e80_35 *)local_148;
            v31 = *(ptr_u *)&g_1423de3a8;
            for (;;) {
                v32 = (struct s_1408a1e80_36 *)v26->f0x8_64;
                if (v32 == NULL || (v32->f0xfc_32 & 0x4000000) == 0 || (v32->f0xf8_8 & 0x10) != 0) goto continue_b41;
                if (v29 != NULL) {
                    v33 = (struct s_1408a1e80_37 *)v32->f0x50_64;
                    if (v33 == NULL) goto continue_b41;
                    while (v33 != v29) {
                        v33 = (struct s_1408a1e80_37 *)v33->f0x80_64;
                        if (v33 == NULL) goto continue_b41;
                    }
                }
                if (v30 != NULL) {
                    v34 = (struct s_1408a1e80_37 *)v32->f0x50_64;
                    if ((v30->f0x190_32 & 0x4000) == 0) goto continue_b41;
                    if (v31 != NULL) {
                        v35 = v30;
                    } else {
                        *(uint64_u *)&g_1423de3a8 = sub_140339440(u"Core");
                        sub_14033a520();
                        v31 = *(ptr_u *)&g_1423de3a8;
                        v29 = (void *)local_178;
                        v35 = (struct s_1408a1e80_35 *)local_148;
                    }
                    if (v30 == v31 || v34 == NULL) {
                        v30 = v35;
                        goto continue_b41;
                    }
                    for (;;) {
                        v36 = 0;
                        for (;;) {
                            if (v36 < 0 || v36 >= (int32_t)v34->f0x338_32) break;
                            v37 = *(ptr_u *)(v34->f0x330_64 + ((int64_t)v36 << 4));
                            if (v37 == NULL) goto continue_1408a22a8;
                            do {
                                if ((void *)v37 == v30) goto break_b43;
                                v37 = (struct s_1408a1e80_38 *)v37->f0x80_64;
                            } while (v37 != NULL);
                        continue_1408a22a8:
                            v36 = v36 + 1;
                        }
                        v34 = (struct s_1408a1e80_37 *)v34->f0x80_64;
                        if (v34 == NULL) {
                            v30 = v35;
                            goto continue_b41;
                        }
                    }
                }
            break_b43:
                *(uint64_u *)v7 = v26->f0x8_64;
                if (v20 != 0) {
                    *(uint32_u *)(v21 + 16) = v26->f0x2c_32;
                    *(uint32_u *)(v21 + 20) = v26->f0x60_32;
                    *(uint64_u *)(v21 + 24) = v26->f0x50_64;
                    *(uint64_u *)(v21 + 32) = v26->f0x40_64;
                }
                v26 = (struct s_1408a1e80_34 *)v26->f0x0_64;
                break;
            continue_b41:
                v26 = (struct s_1408a1e80_34 *)v26->f0x0_64;
                if (v26 == NULL) break;
            }
            v28 = (struct s_1408a1e80_32 *)local_140;
        }
        if (*(uint64_u *)v7 == 0) {
            a2->f0x28_64 = (uint64_t)local_184 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            break;
        }
        v38 = (struct s_1408a1e80_32 *)a2->f0x28_64;
        v39 = v38->f0x0_8;
        if (v39 == 48) {
            v40 = v39;
        } else {
            v40 = v39;
            v41 = v38;
            while (v40 != 49) {
                v42 = v38->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v42 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                v38 = (struct s_1408a1e80_32 *)a2->f0x28_64;
                v43 = v38->f0x0_8;
                if (v43 == 48) {
                    v41 = v38;
                    v40 = v43;
                    break;
                }
                v40 = v43;
                v41 = v38;
            }
            v38 = v41;
            v28 = (struct s_1408a1e80_32 *)local_140;
        }
        v44 = v38->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
        if (v44 == 49) {
            a2->f0x28_64 = (uint64_t)v28;
        }
        if (v40 == 48) break;
    }
    v45 = (struct s_1408a1e80_40 *)local_170;
    if (v45 != NULL && local_158 == 0) {
        local_158 = 1;
        v45->f0x40_32 = v45->f0x40_32 - 1;
        v46 = local_160;
        v47 = (struct s_1408a1e80_41 *)local_170;
        if (v46 != v47->f0x28_64) {
            sub_1403933c0(v47, v46);
            v47 = (struct s_1408a1e80_41 *)local_170;
        }
        v47->f0x10_64 = local_168;
        *(uint64_u *)(local_170 + 48) = local_150;
        local_168 = 0;
        v45 = (struct s_1408a1e80_40 *)local_170;
    }
    if (v45 != NULL && local_158 == 0) {
        local_158 = 1;
        v45->f0x40_32 = v45->f0x40_32 - 1;
        v48 = local_160;
        v49 = (struct s_1408a1e80_43 *)local_170;
        if (v48 != v49->f0x28_64) {
            sub_1403933c0(v49, v48);
            v49 = (struct s_1408a1e80_43 *)local_170;
        }
        v49->f0x10_64 = local_168;
        *(uint64_u *)(local_170 + 48) = local_150;
    }
    return;
}
