/* class_142022220::vf37 @ 0x1414e03a0
 * name: class_142022220::vf37 (vtable); C name class_142022220__vf37
 * 1240 bytes, 54 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e03ef sub_1413cda30
 *   0x1414e0446 (indirect)
 *   0x1414e0460 sub_141374040
 *   0x1414e0473 (indirect)
 *   0x1414e0489 sub_141387500
 *   0x1414e04b3 (indirect)
 *   0x1414e04c6 sub_1413caf30
 *   0x1414e04dc (indirect)
 *   0x1414e04f1 sub_1413caf30
 *   0x1414e050b sub_14150d6a0
 *   0x1414e0548 sub_14145eb30
 *   0x1414e05ee sub_141513a60
 *   0x1414e064e sub_1413c4fb0
 *   0x1414e066a sub_141534a60
 *   0x1414e0691 (indirect)
 *   0x1414e069e sub_1414e77a0
 *   0x1414e06ae sub_1413c5580
 *   0x1414e06ef sub_1413c4da0
 *   0x1414e0741 (indirect)
 *   0x1414e075e sub_1413c5580
 *   0x1414e0770 (indirect)
 *   0x1414e0779 sub_1413cc670
 *   0x1414e0793 sub_1413caf30
 *   0x1414e07b0 sub_1414dc8a0
 *   0x1414e07bf sub_1414e77a0
 *   0x1414e07cf sub_14135f720
 *   0x1414e07eb sub_14151f780
 *   0x1414e07fe sub_1413caf30
 *   0x1414e081f sub_14150d6a0
 *   0x1414e0830 sub_14135f700
 *   0x1414e084f sub_14137b5a0
 *   0x1414e0863 __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021510 "%s.attachMovie() failed - export name \"%s\" is not found."
 *   0x142021550 "%s.attachMovie() failed - \"%s\" is not a movieclip."
 *   0x142021588 "%s.attachMovie(\"%s\") failed - depth (%d) must be >= 0"
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022220 (slot 37, introduced)
 * vtable slots:
 *   slot 37 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf37(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_1414dc8a0_3; /* likely: accessed elsewhere (types.h) */

struct s_1414e03a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_32) == 16, "");

struct s_1414e03a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e03a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_33) == 32, "");

struct s_1414e03a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414e03a0_39 * */
    uint8_t _pad_0x28[66];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_1414e03a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_34) == 120, "");

struct s_1414e03a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414e03a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_35) == 24, "");

struct s_1414e03a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1414e03a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_36) == 88, "");

struct s_1414e03a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_37) == 110, "");

struct s_1414e03a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e03a0_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_38) == 240, "");

struct s_1414e03a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_39) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e03a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_40) == 32, "");

struct s_1414e03a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_41) == 80, "");

struct s_1414e03a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_42) == 28, "");

struct s_1414e03a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e03a0_44 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_43) == 104, "");

struct s_1414e03a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e03a0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_44) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e03a0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_45) == 40, "");

struct s_141534a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e03a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_46) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e03a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_47) == 28, "");

struct s_1414e03a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_48) == 28, "");

struct s_1414e03a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_49) == 28, "");

struct s_1414e03a0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_50) == 120, "");

struct s_1414e03a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e03a0_51) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e03a0 class_142022220__vf37 (1240 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf37(struct class_142022220 *this, struct s_1413cda30_0 *a2, struct s_1414dc8a0_3 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1414e03a0_32 *v1;
    struct s_1414e03a0_34 *v2;
    struct s_1414e03a0_35 *v3;
    struct s_1414e03a0_37 *v4;
    void *v5, *v9, *v10, *v12, *v13, *v33;
    struct s_1414e03a0_38 *v6;
    struct s_141387500_0 *v7;
    uint8_t v8, v24;
    uint32_t v11, v19, v20, v23, v29, v35, v41, v43;
    struct s_1414e03a0_41 *v14;
    struct s_1414e03a0_42 *v15;
    int32_t v16, v18;
    uint64_t v17, v28, v30, v31, v42, v46, v48;
    uint128_t v21;
    struct s_1414e03a0_40 *v22, *v45, *v47;
    struct s_1414e03a0_45 *v25;
    struct s_1414e03a0_43 *v26;
    struct s_141534a60_0 *v27;
    struct s_1414e03a0_47 *v32;
    struct s_1414e03a0_48 *v34;
    struct s_1414e03a0_49 *v36;
    bool v37, v39;
    struct s_1414e03a0_50 *v38;
    struct s_1414e03a0_51 *v40;
    struct s_14135f700_0 *v44;
    struct s_14137b5a0_0 *v49;
    uint8_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint8_t local_110;
    uint8_t local_f0;
    uint64_t local_e8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint16_t local_64;

    v1 = (struct s_1414e03a0_32 *)a7;
    local_130 = a5;
    local_138 = (uint64_t)a3;
    v2 = (struct s_1414e03a0_34 *)sub_1413cda30(a2, this->f0x8_64);
    local_140 = (uint64_t)v2;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t)(v2->f0x6a_16 >> 10) & 1) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(this->f0x8_64 + 24);
    local_168 = (uint64_t)v3;
    v4 = *(ptr_u *)(v3->f0x10_64 + 80);
    v5 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
    v6 = (struct s_1414e03a0_38 *)VCALL(v5, 30)(v5, v4) /* likely */;
    *(uint128_u *)local_150 = 0;
    sub_141374040(&local_170, a4);
    v7 = *(ptr_u *)(v2->f0x20_64 + 16);
    v8 = (uint8_t)sub_141387500(v7, VCALL(v2, 67)(v2) /* likely */, local_150, &local_170);
    v9 = (void *)(local_170 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v9) /* likely */;
    }
    if (v8 != 0) {
        v13 = *(ptr_u *)local_150;
        if ((VCALL(v13, 2)(v13) /* likely */ >> 15) & 1) {
            v14 = *(ptr_u *)&local_150[8];
            v15 = *(ptr_u *)local_150;
            *(uint128_u *)local_120 = 0;
            local_128 = (uint64_t)v15;
            v16 = a6;
            *(uint64_u *)local_120 = v14->f0x48_64;
            if (v16 > -1) {
                v17 = (uint32_t)v16;
            } else {
                v18 = (uint32_t)sub_14145eb30((void *)v2 + 216) - 0x3fff;
                v15 = (struct s_1414e03a0_42 *)local_128;
                v17 = (uint32_t)(v18 < 0 ? 0 : v18);
            }
            v19 = v15->f0x18_32;
            v20 = v17 + 0x4000;
            v21 = *(uint128_u *)&g_1423a1000;
            local_c8 = *(uint128_u *)&g_1423a0ff0;
            local_a8 = *(uint128_u *)&g_1422b5a40;
            local_98 = *(uint128_u *)&g_1422b5a50;
            local_80 = 0;
            local_b8 = v21;
            local_88 = 0;
            local_68 = 0xc0000;
            local_7c = v20;
            local_78 = v19;
            local_64 = 256;
            local_70 = 0;
            if (v20 > 0x7efffffd) {
                v22 = (struct s_1414e03a0_40 *)v2->f0x70_64;
                if (v22 != NULL) {
                    v23 = v20;
                } else {
                    v22 = (struct s_1414e03a0_40 *)sub_1413caf30(v2);
                    v23 = local_7c;
                }
                sub_14150d6a0((void *)v2 + 24, "%s.attachMovie(\"%s\") failed - depth (%d) must be >= 0", *(uint64_u *)v22->f0x18_64, a4, v23) /* likely */;
                v24 = 0;
            } else {
                if (v1 == NULL) {
                    v25 = NULL;
                } else {
                    v26 = (struct s_1414e03a0_43 *)v6->f0xe8_64;
                    v25 = (struct s_1414e03a0_45 *)sub_141513a60(v6, v26->f0x60_64, *(uint64_u *)(v26->f0x28_64 + 24) + 320, 0, 0xffffffff) /* likely */;
                    local_170 = (uint64_t)v25;
                    if (v1->f0x8_64 != 0) {
                        v27 = (struct s_141534a60_0 *)local_168;
                        v28 = 0;
                        v29 = 0;
                        do {
                            v30 = v28 * 56 + v1->f0x0_64;
                            v31 = *(uint64_u *)v30 & 0xfffffffffffffffc;
                            v32 = (struct s_1414e03a0_47 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 1560), v31 + 12, *(uint64_u *)v31 & 0x7fffffffffffffff);
                            local_160 = (uint64_t)v32;
                            v32->f0x18_32 = v32->f0x18_32 + 1;
                            local_110 = 0;
                            sub_141534a60(v27, v30 + 8, &local_110);
                            v33 = (void *)v25->f0x20_64;
                            local_178 = 0;
                            VTCALL(v33, 3)((void *)v25 + 32, v6, &local_160, &local_110, &local_178) /* likely */;
                            if (local_110 >= 5) {
                                sub_1414e77a0(&local_110);
                            }
                            v34 = (struct s_1414e03a0_48 *)local_160;
                            v35 = v34->f0x18_32;
                            v34->f0x18_32 = v35 - 1;
                            if (v35 == 1) {
                                sub_1413c5580(v34);
                            }
                            v28 = v29 + 1;
                            v29 = v28;
                        } while (v28 < v1->f0x8_64);
                        v25 = (struct s_1414e03a0_45 *)local_170;
                        v2 = (struct s_1414e03a0_34 *)local_140;
                        a3 = (struct s_1414dc8a0_3 *)local_138;
                    }
                    v3 = (struct s_1414e03a0_35 *)local_168;
                }
                v36 = (struct s_1414e03a0_49 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0xe8_64 + 40) + 24) + 1560), local_130);
                local_158 = (uint64_t)v36;
                v36->f0x18_32 = v36->f0x18_32 + 1;
                v37 = v25 == NULL;
                v38 = (struct s_1414e03a0_50 *)VCALL(v2, 122)(v2, &local_c8, &local_158, 0, v37 ? 0 : (uint64_t)&v25->f0x20_64, 0xffffffff, 1, &local_128, 0) /* likely */;
                v39 = v38 == NULL;
                if (!v39) {
                    v38->f0x8_32 = v38->f0x8_32 + 1;
                }
                v40 = (struct s_1414e03a0_51 *)local_158;
                v41 = v40->f0x18_32;
                v40->f0x18_32 = v41 - 1;
                if (v41 == 1) {
                    sub_1413c5580(v40);
                }
                if (!v39) {
                    VCALL(v38, 53)(v38, 0) /* likely */;
                    if ((uint32_t)sub_1413cc670(v2) >= 6) {
                        v42 = v38->f0x70_64;
                        local_f0 = 7;
                        if (v42 == 0) {
                            v42 = sub_1413caf30(v38);
                        }
                        local_e8 = v42;
                        if (v42 != 0) {
                            *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
                        }
                        sub_1414dc8a0(v3, v6, &local_f0, a3);
                        if (local_f0 >= 5) {
                            sub_1414e77a0(&local_f0);
                        }
                    }
                }
                v24 = 1;
                if (!v39) {
                    sub_14135f720(v38);
                }
                if (!v37) {
                    v43 = v25->f0x18_32;
                    if ((v43 & 0x3ffffff) != 0) {
                        v25->f0x18_32 = v43 - 1;
                        sub_14151f780(v25);
                    }
                }
            }
            v44 = (struct s_14135f700_0 *)local_88;
            if (v44 != NULL) {
                sub_14135f700(v44);
            }
        } else {
            v45 = (struct s_1414e03a0_40 *)v2->f0x70_64;
            if (v45 == NULL) {
                v45 = (struct s_1414e03a0_40 *)sub_1413caf30(v2);
            }
            v46 = (uint64_t)"%s.attachMovie() failed - \"%s\" is not a movieclip.";
            sub_14150d6a0((void *)v2 + 24, v46, *(uint64_u *)v45->f0x18_64, a4) /* likely */;
            v24 = 0;
        }
    } else {
        v47 = (struct s_1414e03a0_40 *)v2->f0x70_64;
        if (v47 == NULL) {
            v47 = (struct s_1414e03a0_40 *)sub_1413caf30(v2);
        }
        v48 = (uint64_t)"%s.attachMovie() failed - export name \"%s\" is not found.";
        sub_14150d6a0((void *)v2 + 24, v48, *(uint64_u *)v47->f0x18_64, a4) /* likely */;
        v24 = 0;
    }
    v49 = *(ptr_u *)local_150;
    if (v49 != NULL) {
        sub_14137b5a0(v49);
    }
    return v24;
}
