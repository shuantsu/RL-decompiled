/* class_142053398::vf1 @ 0x141646320
 * name: class_142053398::vf1 (vtable); C name class_142053398__vf1
 * 1593 bytes, 96 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646337 sub_1413f3e90
 *   0x14164638e sub_1405b0510
 *   0x14164639f sub_140700b80
 *   0x1416463ae sub_1415944a0
 *   0x1416463bf (indirect)
 *   0x1416463db (indirect)
 *   0x1416463ed (indirect)
 *   0x14164642b sub_141381390
 *   0x14164643c sub_14135f700
 *   0x141646450 sub_140700b80
 *   0x141646468 sub_141381390
 *   0x141646479 sub_14135f700
 *   0x14164648c sub_14150d790
 *   0x141646495 sub_140700b80
 *   0x1416464a4 sub_1415944a0
 *   0x1416464b9 (indirect)
 *   0x1416464c5 sub_1415946b0
 *   0x1416464d6 (indirect)
 *   0x1416464e3 sub_14161fc40
 *   0x141646522 sub_141594770
 *   0x141646587 sub_141637ff0
 *   0x1416465c8 (indirect)
 *   0x1416465d3 sub_1413eb070
 *   0x1416465e8 (indirect)
 *   0x1416465f1 sub_1413d1b90
 *   0x14164660a class_142012e50::vf1
 *   0x14164661b sub_141597750
 *   0x141646629 sub_1405b0510
 *   0x141646658 sub_141543270
 *   0x141646665 (indirect)
 *   0x14164667a (indirect)
 *   0x14164668f sub_1416271d0
 *   0x1416466b1 sub_141596bf0
 *   0x1416466bb sub_141623280
 *   0x1416466d4 (indirect)
 *   0x1416466e6 sub_14161e140
 *   0x1416466f5 (indirect)
 *   0x1416466fe sub_1413e7d40
 *   0x14164670a (indirect)
 *   0x141646716 sub_14135f680
 *   0x14164672e sub_141595f20
 *   0x141646736 sub_14135f720
 *   0x141646772 sub_140700b80
 *   0x141646781 sub_1415944a0
 *   0x1416467e1 (indirect)
 *   0x141646807 sub_1413bcdd0
 *   0x14164681c sub_1413bccb0
 *   0x14164682f (indirect)
 *   0x141646844 sub_141654c00
 *   0x14164685b (indirect)
 *   0x14164686d sub_14161e140
 *   0x141646890 sub_1416271d0
 *   0x1416468b2 sub_141596bf0
 *   0x1416468bc sub_141623280
 *   0x1416468ca sub_14135f680
 *   0x1416468e2 sub_141595f20
 *   0x1416468f6 sub_14137b5a0
 *   0x141646903 sub_14135f720
 *   0x14164690c sub_141595e40
 *   0x14164694c sub_1415946b0
 * structure: 50 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420227b8 "Failed loading SWF \"%s\": ActionScript version mismatch"
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * class: class_142053398 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142053398 vtable_142053398 [code]
 * interface:
 *   signature: i8@rax class_142053398__vf1(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142053398; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x30_8, f0x34_32, f0x38_8 */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_141646320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64; /* struct s_141646320_36 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_141646320_37 * */
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_32) == 89, "");

struct s_141646320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141646320_34 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_33) == 56, "");

struct s_141646320_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_141646320_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_34) == 80, "");

struct s_141646320_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141646320_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_35) == 64, "");

struct s_141646320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141646320_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_36) == 104, "");

struct s_141646320_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_37) == 8, "");

struct s_141646320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141646320_39 * */
    uint8_t _pad_0x20[192];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[16];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_38) == 248, "");

struct s_141646320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_141646320_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_39) == 72, "");

struct s_141646320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[124];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_40) == 212, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141646320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141637ff0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_41) == 32, "");

struct s_141637ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141646320_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_42) == 138, "");

struct s_141597770_0; /* likely: accessed elsewhere (types.h) */

struct s_141646320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_43) == 36, "");

struct s_141646320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_44) == 110, "");

struct s_14161e140_0; /* likely: accessed elsewhere (types.h) */

struct s_141646320_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_45) == 110, "");

struct s_141646320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_46) == 110, "");

struct s_141646320_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_47) == 8, "");

struct s_141646320_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646320_48) == 24, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141646320 class_142053398__vf1 (1593 bytes)
// likely: the result (heuristic)
int8_t class_142053398__vf1(struct class_142053398 *this)
{
    uint64_t v1, v6, v8, v9, v10, v13, v19, v26, v35, v42, v48, v56, v57;
    struct s_141646320_32 *v2;
    struct s_141646320_33 *v3;
    struct s_141646320_34 *v4;
    struct s_141646320_35 *v5;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v11;
    void *v12, *v20, *v22, *v23, *v29, *v30, *v31, *v34, *v43, *v47, *v51;
    struct s_141646320_37 *v14, *v15, *v36, *v52, *v58;
    uint32_t v16, v28, v38, v55;
    struct s_141646320_41 *v17;
    struct s_141646320_38 *v18;
    struct s_141646320_42 *v21;
    struct s_141597770_0 *v24;
    struct s_1405b0510_0 *v25;
    struct s_141646320_43 *v27;
    struct s_141646320_44 *v32;
    struct s_14161e140_0 *v33;
    struct s_141646320_36 *v37, *v40, *v53;
    struct s_141646320_39 *v39;
    struct s_141646320_45 *v41;
    struct s_141646320_46 *v44;
    struct s_141646320_47 *v45;
    struct s_14161e140_0 *v46;
    bool v49;
    struct s_141646320_48 *v50;
    struct s_14137b5a0_0 *v54;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1413f3e90(this->f0x28_64);
    v2 = (struct s_141646320_32 *)this->f0x20_64;
    if (v2->f0x25_8 != 0 && (uint8_t)v1 != 0) {
        return 1;
    }
    v3 = (struct s_141646320_33 *)this->f0x18_64;
    v4 = (struct s_141646320_34 *)v3->f0x18_64;
    if ((uint8_t)v1 != 0) {
        v5 = (struct s_141646320_35 *)sub_1405b0510(this->f0x28_64);
        if (v5 != NULL) {
            if (v2->f0x58_8 != 0) {
                if ((uint32_t)VCALL(v5, 4)(v5) /* likely */ != -1) {
                    if ((uint32_t)VCALL(v5, 4)(v5) /* likely */ < 9 || (uint8_t)((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x38_64 + 24) + 64) + 208) & 8) | 0x10) <= 23) {
                        *(uint8_t *)(this->f0x20_64 + 37) = 1;
                        v6 = sub_141381390(v4->f0x10_64 + 16, &local_98);
                        v7 = (struct s_14135f700_0 *)local_98;
                        v8 = *(uint64_u *)v6;
                        if (v7 != NULL) {
                            sub_14135f700(v7);
                        }
                        if (v8 != 0 && v2->f0x24_8 == 0) {
                            v9 = *(uint64_u *)*(uint64_u *)sub_140700b80(v2->f0x38_64);
                            v10 = sub_141381390(v4->f0x10_64 + 16, &local_90);
                            v11 = (struct s_14135f700_0 *)local_90;
                            v12 = *(ptr_u *)v10;
                            if (v11 != NULL) {
                                sub_14135f700(v11);
                            }
                            sub_14150d790(v12 + 24, "Failed loading SWF \"%s\": ActionScript version mismatch", v9) /* likely */;
                        }
                        v13 = sub_140700b80(v2->f0x38_64);
                        sub_1415944a0(v2->f0x28_64, *(uint64_u *)*(uint64_u *)v13) /* likely */;
                        v14 = (struct s_141646320_37 *)v2->f0x50_64;
                        if (v14 == NULL) {
                            return 1;
                        }
                        VCALL(v14, 3)(v14) /* likely */;
                        return 1;
                    }
                }
                sub_1415946b0(v2->f0x28_64);
                v15 = (struct s_141646320_37 *)v2->f0x50_64;
                if (v15 != NULL) {
                    VCALL(v15, 1)(v15) /* likely */;
                }
                v2->f0x58_8 = 0;
                sub_14161fc40(v4, v5);
            }
            if (this->f0x30_8 == 0) {
                this->f0x30_8 = 1;
            }
            if (this->f0x34_32 != *(uint32_u *)(v5->f0x38_64 + 244)) {
                v16 = *(uint32_u *)(v5->f0x38_64 + 244);
                this->f0x34_32 = v16;
                sub_141594770(v2->f0x28_64, v16, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x38_64 + 24) + 64) + 80));
            }
            if (this->f0x38_8 == 0 && (*(uint32_u *)(v5->f0x38_64 + 224) >> 8) & 1) {
                if (*(uint32_u *)(*(uint64_u *)(v5->f0x38_64 + 24) + 56) == 1) {
                    *(uint64_u *)shadow_1 = *(uint64_u *)(v2->f0x28_64 + 96);
                    v17 = (struct s_141646320_41 *)v4->f0x48_64;
                    if (v17 != NULL) {
                        sub_141637ff0(v17->f0x18_64, *(uint64_u *)(this->f0x18_64 + 48), 0);
                    }
                    v18 = (struct s_141646320_38 *)v5->f0x38_64;
                    shadow_0 = 0;
                    v19 = this->f0x18_64;
                    local_78 = v18->f0x18_64;
                    v20 = (void *)v4->f0x18_64;
                    local_70 = (uint64_t)v5;
                    local_68 = 0;
                    v21 = (struct s_141646320_42 *)VCALL(v20, 4)(v20, v19, &local_78, 0, &shadow_0, 3) /* likely */;
                    sub_1413eb070(v21, 1);
                    v22 = (void *)v21->f0x0_64;
                    v21->f0x88_16 = v21->f0x88_16 | 1;
                    VTCALL(v22, 74)(v21) /* likely */;
                    sub_1413d1b90(v21);
                    v23 = (void *)v21 + ((uint64_t)v21->f0x6d_8 << 2);
                    v24 = (struct s_141597770_0 *)class_142012e50__vf1((struct class_142012e50 *)v2->f0x28_64);
                    if (v24 != NULL) {
                        sub_141597750(v24, &shadow_3);
                        v25 = (struct s_1405b0510_0 *)shadow_3;
                        if (v25 != NULL) {
                            v26 = sub_1405b0510(v25);
                            if (*(uint8_t *)&g_1423a5ef0 != 0) {
                                *(uint64_u *)(v23 + 40) = v26;
                            }
                            v27 = (struct s_141646320_43 *)shadow_3;
                            if (v27 != NULL && ((uint8_t)(uint64_t)v27 & 1) == 0) {
                                v28 = v27->f0x20_32;
                                if ((v28 & 0x3fffff) != 0) {
                                    v27->f0x20_32 = v28 - 1;
                                    sub_141543270(v27);
                                }
                            }
                        }
                    }
                    VCALL(v23, 27)(v23, 0) /* likely */;
                    VCALL(v21, 39)(v21, 55.0) /* likely */;
                    v29 = v23 + 16;
                    if (*(uint64_u *)v29 == 0) {
                        v30 = v23 + 8;
                        if (*(uint64_u *)v30 == 0) {
                            if ((uint8_t)sub_1416271d0(v23) != 0) {
                                v31 = *(ptr_u *)v29;
                                if (v31 == NULL) {
                                    v31 = *(ptr_u *)v30;
                                }
                                if (((uint8_t)(uint64_t)v31 & 1) != 0) {
                                    v31 = v31 - 1;
                                }
                                sub_141596bf0(v31, v2->f0x28_64);
                                sub_141623280(v23, 1);
                            }
                        }
                    }
                    v32 = *(ptr_u *)shadow_1;
                    if (v32 == NULL) {
                        v33 = NULL;
                    } else {
                        v34 = (void *)v32 + ((uint64_t)v32->f0x6d_8 << 2);
                        v35 = VCALL(v34, 5)(v34) /* likely */;
                        if (v35 != 0) {
                            v33 = (struct s_14161e140_0 *)(v35 - 72);
                        } else {
                            v33 = NULL;
                        }
                    }
                    sub_14161e140(v33, v21);
                    VCALL(v4, 35)(v4, v21) /* likely */;
                    sub_1413e7d40(v21);
                    VCALL(v4, 7)(v4) /* likely */;
                    v36 = (struct s_141646320_37 *)v2->f0x50_64;
                    if (v36 != NULL) {
                        sub_14135f680(v36);
                    }
                    v37 = (struct s_141646320_36 *)v2->f0x28_64;
                    local_88 = v2->f0x50_64;
                    sub_141595f20(v37, v21, &local_88);
                    sub_14135f720(v21);
                }
                this->f0x38_8 = 1;
            }
            v38 = *(uint32_u *)(v5->f0x38_64 + 224) & 0xf;
            if (v38 < 2) {
                return 0;
            }
            if (v38 == 2) {
                v39 = *(ptr_u *)(v5->f0x38_64 + 24);
                if (v39->f0x38_32 != 2) {
                    sub_141595e40(v2->f0x28_64);
                    return 1;
                }
                v40 = (struct s_141646320_36 *)v2->f0x28_64;
                *(uint32_u *)shadow_1 = 0x40000;
                v41 = (struct s_141646320_45 *)v40->f0x60_64;
                v42 = v4->f0x10_64;
                local_60 = (uint64_t)v39;
                v43 = (void *)v4->f0x18_64;
                local_58 = (uint64_t)v5;
                local_50 = 0;
                v44 = (struct s_141646320_46 *)VCALL(v43, 4)(v43, v42, &local_60, 0, shadow_1, 8) /* likely */;
                local_a8 = 0;
                local_a0 = 0;
                shadow_2 = 0;
                if ((uint8_t)sub_1413bcdd0(*(uint64_u *)(*(uint64_u *)(v5->f0x38_64 + 24) + 64), &local_a8, &shadow_2) != 0) {
                    v45 = (struct s_141646320_47 *)sub_1413bccb0(&local_a8, v5->f0x38_64 + 48);
                    if (v45 != NULL) {
                        if (((uint32_t)VCALL(v45, 2)(v45) /* likely */ & 0xff00) == 256) {
                            sub_141654c00(v44, v45);
                        }
                    }
                }
                if (v41 == NULL) {
                    v46 = NULL;
                } else {
                    v47 = (void *)v41 + ((uint64_t)v41->f0x6d_8 << 2);
                    v48 = VCALL(v47, 5)(v47) /* likely */;
                    if (v48 != 0) {
                        v46 = (struct s_14161e140_0 *)(v48 - 72);
                    } else {
                        v46 = NULL;
                    }
                }
                sub_14161e140(v46, v44);
                v49 = v44 == NULL;
                if (v49) {
                    v50 = NULL;
                } else {
                    v50 = (void *)v44 + ((uint64_t)v44->f0x6d_8 << 2);
                }
                if (v50->f0x10_64 == 0) {
                    if (v50->f0x8_64 == 0) {
                        if ((uint8_t)sub_1416271d0(v50) != 0) {
                            v51 = (void *)v50->f0x10_64;
                            if (v51 == NULL) {
                                v51 = (void *)v50->f0x8_64;
                            }
                            if (((uint8_t)(uint64_t)v51 & 1) != 0) {
                                v51 = v51 - 1;
                            }
                            sub_141596bf0(v51, v2->f0x28_64);
                            sub_141623280(v50, 1);
                        }
                    }
                }
                v52 = (struct s_141646320_37 *)v2->f0x50_64;
                if (v52 != NULL) {
                    sub_14135f680(v52);
                }
                v53 = (struct s_141646320_36 *)v2->f0x28_64;
                local_80 = v2->f0x50_64;
                sub_141595f20(v53, v44, &local_80);
                if (local_a8 == 0) {
                    v54 = (struct s_14137b5a0_0 *)local_a0;
                    if (v54 != NULL) {
                        sub_14137b5a0(v54);
                    }
                }
                if (!v49) {
                    sub_14135f720(v44);
                }
                sub_141595e40(v2->f0x28_64);
            } else {
                v55 = v38 - 3;
                if (v55 > 1) {
                } else {
                    v56 = sub_140700b80(v2->f0x38_64);
                    sub_1415944a0(v2->f0x28_64, *(uint64_u *)*(uint64_u *)v56) /* likely */;
                    v2->f0x58_8 = 0;
                }
            }
        } else {
            v57 = sub_140700b80(v2->f0x38_64);
            sub_1415944a0(v2->f0x28_64, *(uint64_u *)*(uint64_u *)v57) /* likely */;
            v58 = (struct s_141646320_37 *)v2->f0x50_64;
            if (v58 != NULL) {
                VCALL(v58, 3)(v58) /* likely */;
            }
            v2->f0x58_8 = 0;
        }
        return 1;
    }
    if (v2->f0x58_8 != 0) {
        sub_1415946b0(v2->f0x28_64, /*out rax*/ &v3);
        v2->f0x58_8 = 0;
    }
    return 0;
}
