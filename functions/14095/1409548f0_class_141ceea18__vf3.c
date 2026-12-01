/* class_141ceea18::vf3 @ 0x1409548f0
 * name: class_141ceea18::vf3 (vtable); C name class_141ceea18__vf3
 * 2016 bytes, 100 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140954941 sub_1405b6be0
 *   0x14095494d sub_1405bad30
 *   0x140954970 sub_1403c3700
 *   0x14095497f sub_1403378d0
 *   0x14095499f (indirect)
 *   0x140954a08 sub_1403c4d50
 *   0x140954a34 (indirect)
 *   0x140954a47 sub_140324820
 *   0x140954a61 sub_1403c4d50
 *   0x140954a81 sub_1402d7bd0
 *   0x140954aa0 sub_140324c10
 *   0x140954add sub_140324820
 *   0x140954afb sub_140324820
 *   0x140954b4b sub_140324c10
 *   0x140954be0 sub_1402d7bd0
 *   0x140954c09 sub_140324c10
 *   0x140954cfc (indirect)
 *   0x140954d4f (indirect)
 *   0x140954d66 sub_140324820
 *   0x140954d73 sub_1402d3ad0
 *   0x140954e47 (indirect)
 *   0x140954e8c (indirect)
 *   0x140954ea3 sub_140324820
 *   0x140954eb0 sub_1402d3ad0
 *   0x140954f2e sub_1403ada40
 *   0x140954fcc sub_1402d7bd0
 *   0x140954ff5 sub_140324c10
 *   0x140955046 sub_140324820
 *   0x14095505f sub_140324820
 *   0x14095509f sub_14073f2b0
 *   0x1409550b0 __security_check_cookie
 * structure: 59 ifs, 0 switches, 12 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ced9a0 u"game-ini:Engine.GameInfo.DefaultGame"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b5f048 g_141b5f048 addr|arg|stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424f7d78 g_1424f7d78 read|write 8
 * class: class_141ceea18 (slot 3, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 3 of 0x141ceea18 vtable_141ceea18 [code]
 * interface:
 *   signature: i8@rax class_141ceea18__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409548f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_2) == 16, "");

struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409548f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1108];
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_32) == 1220, "");

struct s_1409548f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint8_t _pad_0x48c[564];
    uint64_t f0x6c0_64; /* pointer */
    uint32_t f0x6c8_32;
    uint32_t f0x6cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_33) == 1744, "");

struct s_1409548f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_34) == 24, "");

struct s_1409548f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_35) == 12, "");

struct s_1409548f0_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409548f0_36) == 16, "");

struct s_1409548f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[152];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_37) == 249, "");

struct s_1409548f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409548f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_38) == 72, "");

struct s_1409548f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409548f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_39) == 72, "");

struct s_1409548f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1409548f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_40) == 72, "");

struct s_1409548f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409548f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_41) == 72, "");

struct s_1409548f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* struct s_1409548f0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_42) == 72, "");

struct s_1409548f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1409548f0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409548f0_43) == 72, "");

// 0x1409548f0 class_141ceea18__vf3 (2016 bytes)
// likely: the result (heuristic)
int8_t class_141ceea18__vf3(struct class_141ceea18 *this, uint64_t a2, struct s_1409548f0_2 *a3)
{
    struct s_1403ab3f0_0 *v1;
    struct s_1403378d0_0 *v2;
    void *v3, *v7, *v9, *v31, *v33, *v40, *v44, *v62;
    struct s_1409548f0_33 *v4;
    uint64_t v5, v8, v11, v12, v13, v19, v20, v21, v22, v25, v28, v38, v39, v46, v51, v52, v57, v59, v60,
        v67, v68, v70, v71;
    int32_t v6, v15, v16, v17, v18, v23, v24, v29, v32, v34, v35, v36, v37, v41, v47, v53, v61, v63, v64,
        v65, v66, v69, v72;
    struct s_1409548f0_35 *v10;
    struct s_1409548f0_36 *v14;
    struct s_1409548f0_32 *v26, *v55;
    bool v27;
    struct s_1409548f0_37 *v30;
    int64_t v42, v48;
    struct s_1409548f0_38 *v43;
    struct s_1409548f0_39 *v45;
    struct s_1409548f0_40 *v49;
    struct s_1409548f0_41 *v50;
    struct s_1409548f0_42 *v54;
    struct s_1409548f0_43 *v56, *v58;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    *(ptr_u *)local_188 = this;
    v1 = *(ptr_u *)&g_1424f7d78;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
        sub_1405bad30();
        v1 = *(ptr_u *)&g_1424f7d78;
    }
    v2 = (struct s_1403378d0_0 *)sub_1403c3700(v1, 0, u"game-ini:Engine.GameInfo.DefaultGame", 0, 0, 0);
    if (v2 != NULL) {
        v3 = (void *)sub_1403378d0(v2, 0);
        VCALL(v3, 211)(v3, *(uint64_u *)*(uint64_u *)(this->f0x88_64 + 96), a2, a3) /* likely */;
    }
    v4 = *(ptr_u *)*(uint64_u *)(this->f0x88_64 + 96);
    local_180 = (uint64_t)v4;
    if ((int32_t)v4->f0x488_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + v4->f0x480_64);
            if (v7 == NULL) goto continue_b22;
            local_1a8 = 0;
            *(uint64_u *)local_1a0 = 0;
            v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423e7a08 + 16);
            v9 = v7 + 96;
            v10 = (struct s_1409548f0_35 *)sub_1403c4d50(v9, &local_198);
            if (v10->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = v10->f0x0_64;
            }
            v12 = ((fn_t)v8)(*(uint64_u *)&g_1423e7a08, v11, 0, &local_1a8, 0) /* likely */;
            *(uint64_u *)local_190 = 0;
            v13 = local_198;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                local_198 = 0;
            }
            if ((uint32_t)v12 != 0) {
                v14 = (struct s_1409548f0_36 *)sub_1403c4d50(v9, &local_170);
                v15 = a3->f0x8_32;
                v16 = v15 + 1;
                a3->f0x8_32 = v16;
                v17 = a3->f0xc_32;
                if (v16 > v17) {
                    v18 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 16);
                    a3->f0xc_32 = v18;
                    v19 = a3->f0x0_64;
                    if (v19 != 0 || v18 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                    }
                }
                v20 = ((int64_t)v15 << 4) + a3->f0x0_64;
                *(uint64_u *)v20 = 0;
                *(uint64_u *)v20 = v14->f0x0_64;
                v14->f0x0_64 = 0;
                *(uint32_u *)(v20 + 8) = v14->f0x8_32;
                *(uint32_u *)(v20 + 12) = v14->f0xc_32;
                v14->f0x8_64 = 0;
                local_168 = 0;
                v21 = local_170;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_170 = 0;
                }
                v4 = (struct s_1409548f0_33 *)local_180;
            }
            *(uint64_u *)local_1a0 = 0;
            v22 = local_1a8;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_1a8 = 0;
            }
        continue_b22:
            v23 = v6 + 1;
            v5 = v5 + 8;
            v6 = v23;
        } while (v6 < (int32_t)v4->f0x488_32);
        this = *(ptr_u *)local_188;
    }
    v24 = v4->f0x6cc_32;
    v4->f0x6c8_32 = 0;
    if (v24 <= -1) {
        v4->f0x6cc_32 = 0;
        v25 = v4->f0x6c0_64;
        if (v25 != 0) {
            v4->f0x6c0_64 = sub_140324c10(v25, 0, 8) /* likely */;
        }
    }
    *(uint32_u *)local_188 = 0;
    v26 = (struct s_1409548f0_32 *)this->f0x88_64;
    if ((int32_t)v26->f0x68_32 < 1) {
        v27 = v26->f0x4c0_32 == 0;
        sub_14073f2b0(v26);
        return v27;
    }
    local_180 = 0;
    v28 = 0;
    v29 = 0;
    do {
        v30 = *(ptr_u *)(v28 + v26->f0x60_64);
        if (v30 == NULL || (v30->f0xf8_8 & 9) != 0) goto continue_b97;
        v31 = (void *)v30->f0x58_64;
        v32 = v4->f0x6c8_32;
        if (v32 >= 1) {
            v33 = (void *)v4->f0x6c0_64;
            v34 = 0;
            do {
                if (*(uint64_u *)v33 == (uint64_t)v31) goto L_b41;
                v35 = v34 + 1;
                v33 = v33 + 8;
                v34 = v35;
            } while (v34 < v32);
        }
        v36 = v32 + 1;
        v4->f0x6c8_32 = v36;
        v37 = v4->f0x6cc_32;
        if (v36 > v37) {
            v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 8);
            v4->f0x6cc_32 = v38;
            v39 = v4->f0x6c0_64;
            if (v39 != 0 || (int32_t)v38 >= 1) {
                v4->f0x6c0_64 = sub_140324c10(v39, (uint32_t)(v38 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(v4->f0x6c0_64 + ((int64_t)v32 << 3)) = v31;
    L_b41:
        local_1a8 = 0;
        *(uint64_u *)local_1a0 = 0;
        local_150 = *(uint32_u *)&g_1422b5170;
        local_14c = 0;
        local_148 = *(uint32_u *)&g_1422b5178;
        local_144 = *(uint32_u *)&g_1424f20d8;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_11c = 0;
        local_128 = 1;
        local_124 = 1;
        local_120 = 1;
        local_114 = 0;
        local_10c = 0;
        local_104 = 0;
        local_fc = 0;
        local_f4 = 1;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = (uint64_t)&local_1a8;
        local_178 = (uint64_t)&local_c0;
        local_c0 = 0;
        local_b8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 1;
        local_ec = 1;
        local_12c = 1;
        local_158 = (uint64_t)&g_141b5f048;
        v40 = *(ptr_u *)(v28 + *(uint64_u *)(this->f0x88_64 + 96));
        VCALL(v40, 13)(v40, &local_158, &g_141b5f048) /* likely */;
        v41 = *(uint32_u *)local_1a0;
        if (v41 >= 1) {
            v42 = 0;
            do {
                v43 = *(ptr_u *)(local_1a8 + (v42 << 3));
                v44 = *(ptr_u *)(v28 + *(uint64_u *)(this->f0x88_64 + 96));
                v45 = (struct s_1409548f0_39 *)v43->f0x40_64;
                while (v45 != NULL) {
                    if (v45 == v44) goto L_140954d45;
                    v45 = (struct s_1409548f0_39 *)v45->f0x40_64;
                }
                if (v44 != NULL) goto continue_b48;
            L_140954d45:
                VCALL(v43, 13)(v43, &local_158) /* likely */;
            continue_b48:
                v42 = v42 + 1;
            } while (v42 < v41);
        }
        local_78 = 0;
        v46 = local_80;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_80 = 0;
        }
        sub_1402d3ad0(&local_c0);
        local_198 = 0;
        *(uint64_u *)local_190 = 0;
        local_150 = *(uint32_u *)&g_1422b5170;
        local_14c = 0;
        local_148 = *(uint32_u *)&g_1422b5178;
        local_144 = *(uint32_u *)&g_1424f20d8;
        local_140 = 0;
        local_138 = 0;
        local_130 = 0;
        local_11c = 0;
        local_128 = 1;
        local_124 = 1;
        local_120 = 1;
        local_114 = 0;
        local_10c = 0;
        local_104 = 0;
        local_fc = 0;
        local_f4 = 1;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_c8 = (uint64_t)&local_198;
        local_178 = (uint64_t)&local_c0;
        local_c0 = 0;
        local_b8 = 0;
        local_a0 = 0;
        local_98 = 0;
        local_90 = 0;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 1;
        local_ec = 1;
        local_12c = 1;
        local_158 = (uint64_t)&g_141b5f048;
        VCALL(v31, 13)(v31, &local_158) /* likely */;
        v47 = *(uint32_u *)local_190;
        if (v47 >= 1) {
            v48 = 0;
            do {
                v49 = *(ptr_u *)(local_198 + (v48 << 3));
                v50 = (struct s_1409548f0_41 *)v49->f0x40_64;
                while (v50 != NULL) {
                    if (v50 == v31) goto L_140954e85;
                    v50 = (struct s_1409548f0_41 *)v50->f0x40_64;
                }
                if (v31 != NULL) goto continue_b58;
            L_140954e85:
                VCALL(v49, 13)(v49, &local_158) /* likely */;
            continue_b58:
                v48 = v48 + 1;
            } while (v48 < v47);
        }
        local_78 = 0;
        v51 = local_80;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_80 = 0;
        }
        sub_1402d3ad0(&local_c0);
        if (*(int32_u *)local_1a0 >= 1) {
            v52 = 0;
            v53 = 0;
            do {
                v54 = *(ptr_u *)(v52 + local_1a8);
                if ((v54->f0x10_64 & 0x400400400000000) != 0x400000000) goto continue_b90;
                v55 = (struct s_1409548f0_32 *)this->f0x88_64;
                if ((void *)v54 != v55) {
                    v56 = (struct s_1409548f0_43 *)v54->f0x40_64;
                    while (v56 != NULL) {
                        if ((void *)v56 == v55) goto L_b89;
                        v56 = (struct s_1409548f0_43 *)v56->f0x40_64;
                    }
                    if (v55 != NULL) {
                        v57 = sub_1403ada40();
                        v58 = (struct s_1409548f0_43 *)v54->f0x40_64;
                        while (v58 != NULL) {
                            if ((uint64_t)v58 == v57) goto L_b88;
                            v58 = (struct s_1409548f0_43 *)v58->f0x40_64;
                        }
                        if (v57 != 0) {
                            v59 = local_198;
                            v60 = v59 + ((int64_t)*(int32_u *)local_190 << 3);
                            while (v59 < v60) {
                                if (*(uint64_u *)v59 == (uint64_t)v54) {
                                    if ((uint32_t)((v59 - local_198) >> 3) != -1) goto L_b88;
                                    break;
                                }
                                v59 = v59 + 8;
                            }
                            v61 = v4->f0x6c8_32;
                            if (v61 >= 1) {
                                v62 = (void *)v4->f0x6c0_64;
                                v63 = 0;
                                do {
                                    if (*(uint64_u *)v62 == (uint64_t)v54) goto L_b88;
                                    v64 = v63 + 1;
                                    v62 = v62 + 8;
                                    v63 = v64;
                                } while (v63 < v61);
                            }
                            v65 = v61 + 1;
                            v4->f0x6c8_32 = v65;
                            v66 = v4->f0x6cc_32;
                            if (v65 > v66) {
                                v67 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v66, 8);
                                v4->f0x6cc_32 = v67;
                                v68 = v4->f0x6c0_64;
                                if (v68 != 0 || (int32_t)v67 >= 1) {
                                    v4->f0x6c0_64 = sub_140324c10(v68, (uint32_t)(v67 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(v4->f0x6c0_64 + ((int64_t)v61 << 3)) = v54;
                        }
                    L_b88:;
                    }
                }
            L_b89:
            continue_b90:
                v69 = v53 + 1;
                v52 = v52 + 8;
                v53 = v69;
            } while (v53 < *(int32_u *)local_1a0);
            v28 = local_180;
        }
        *(uint64_u *)local_190 = 0;
        v70 = local_198;
        if (v70 != 0) {
            sub_140324820(v70) /* likely */;
            local_198 = 0;
        }
        *(uint64_u *)local_1a0 = 0;
        v71 = local_1a8;
        if (v71 != 0) {
            sub_140324820(v71) /* likely */;
            local_1a8 = 0;
        }
        v29 = *(uint32_u *)local_188;
    continue_b97:
        v72 = v29 + 1;
        *(uint32_u *)local_188 = v72;
        v28 = v28 + 8;
        local_180 = v28;
        v26 = (struct s_1409548f0_32 *)this->f0x88_64;
        v29 = v72;
    } while (v29 < (int32_t)v26->f0x68_32);
    v27 = v26->f0x4c0_32 == 0;
    sub_14073f2b0(v26);
    return v27;
}
