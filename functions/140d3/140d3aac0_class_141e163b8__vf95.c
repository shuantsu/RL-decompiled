/* class_141e163b8::vf95 @ 0x140d3aac0
 * name: class_141e163b8::vf95 (vtable); C name class_141e163b8__vf95
 * 1848 bytes, 84 blocks, 477 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f30c0
 * calls:
 *   0x140d3abd3 sub_1402d3fe0
 *   0x140d3abfb sub_140d2bdd0
 *   0x140d3ac51 sub_1402d3fe0
 *   0x140d3ace8 memmove (import)
 *   0x140d3ad21 sub_140324820
 *   0x140d3ad31 sub_1417096b8
 *   0x140d3ad5b sub_140303d60
 *   0x140d3ad82 sub_1402d7bd0
 *   0x140d3ada7 sub_140324c10
 *   0x140d3ae14 sub_1402d3fe0
 *   0x140d3aea0 sub_14038f5c0
 *   0x140d3aeec sub_1402d7bd0
 *   0x140d3af17 sub_140324c10
 *   0x140d3af53 sub_1402d7bd0
 *   0x140d3af73 sub_140324c10
 *   0x140d3b038 memmove (import)
 *   0x140d3b06c sub_140324820
 *   0x140d3b07d sub_1417096b8
 *   0x140d3b08c sub_140324820
 *   0x140d3b0d3 sub_14030ad50
 *   0x140d3b0e3 __security_check_cookie
 *   0x140d3b180 sub_1402d3fe0
 *   0x140d3b1b8 (indirect)
 *   0x140d3b1d0 sub_140324820
 *   0x140d3b1ee sub_140324820
 * structure: 43 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e163b8 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: void class_141e163b8__vf95(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3aac0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_3) == 8, "");

struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x4a8_64, f0x4b0_32, f0x900_64, f0x908_32, f0x90c_32 */

struct s_140d3aac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_1) == 12, "");

struct s_140d3aac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_32) == 58, "");

struct s_140d3aac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_33) == 16, "");

struct s_140d3aac0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140d3aac0_35 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_34) == 16, "");

struct s_140d3aac0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_35) == 20, "");

struct s_140d3aac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d3aac0_39 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_36) == 12, "");

struct s_140d3aac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_37) == 16, "");

struct s_140d3aac0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_38) == 16, "");

struct s_140d3aac0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3aac0_39) == 20, "");

// 0x140d3aac0 class_141e163b8__vf95 (1848 bytes)
// likely: that there is no result (heuristic)
void class_141e163b8__vf95(struct class_141e163b8 *this, struct s_140d3aac0_1 *a2, uint64_t a3, struct s_140d3aac0_3 *a4)
{
    void *v1, *v2, *v6, *v7, *v10, *v25, *v26, *v27, *v28, *v29, *v32, *v38, *v43, *v53, *v63;
    struct s_140d3aac0_32 *v3;
    uint32_t v4, v5, v13, v33, v56;
    struct s_140d3aac0_33 *v8;
    int32_t v9, v11, v14, v15, v16, v17, v19, v20, v21, v22, v40, v41, v42, v46, v47, v48, v52, v54, v57,
        v58, v59, v60;
    int64_t v12, v55;
    uint64_t v18, v23, v24, v34, v35, v44, v49, v50, v51, v61, v62, v64, v65;
    struct s_140d3aac0_34 *v30;
    struct s_140d3aac0_35 *v31;
    struct s_140d3aac0_36 *v36;
    struct s_140d3aac0_39 *v37;
    struct s_140d3aac0_37 *v39;
    struct s_140d3aac0_38 *v45;
    uint8_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[80];
    uint8_t local_68[16];

    local_190 = (uint64_t)a4;
    local_1a8 = a3;
    local_198 = (uint64_t)this;
    local_d8 = (uint64_t)a4;
    v1 = (void *)a2->f0x0_64;
    local_188 = (uint64_t)v1;
    v2 = v1 + (int64_t)(int32_t)a2->f0x8_32 * 72;
    local_168 = (uint64_t)v2;
    if (v1 == v2) {
        sub_14030ad50(a4);
        return;
    }
    v3 = v1 + 8;
    local_180 = (uint64_t)v3;
    do {
        if (v3->f0x39_8 == 0 && (v3->f0x0_64 != 0 || (v4 = v3->f0x30_32, (v4 == 0 ? 0 : v4 - 1) != 0) || *(uint64_u *)v1 != 0)) {
            if (v3->f0x38_8 == 1) {
                if ((uint8_t)a3 < (int32_t)this->f0x4b0_32) {
                    if (*(uint32_u *)&g_14250dd18 == 0) goto continue_b72;
                    v5 = *(uint32_u *)(this->f0x4a8_64 + ((uint64_t)(uint8_t)a3 << 2));
                    local_1a0 = (uint64_t)local_b8;
                    *(uint128_u *)&local_b8[40] = 0;
                    *(uint128_u *)&local_b8[56] = 0;
                    *(uint64_u *)local_b8 = *(uint64_u *)v1;
                    *(uint128_u *)&local_b8[8] = *(uint128_u *)v3;
                    v6 = (void *)v3 + 16;
                    *(uint128_u *)&local_b8[24] = *(uint128_u *)v6;
                    *(uint64_u *)&local_b8[40] = v3->f0x20_64;
                    v7 = (void *)v3 + 40;
                    sub_1402d3fe0(&local_b8[48], v7);
                    *(uint8_t *)&local_b8[64] = v3->f0x38_8;
                    *(uint8_t *)&local_b8[65] = v3->f0x39_8;
                    if ((uint32_t)sub_140d2bdd0(this, local_b8, v5, a4, 1) /* likely */ != 0) {
                        a3 = local_1a8;
                        goto continue_b72;
                    }
                    *(uint128_u *)local_158 = 0;
                    *(uint128_u *)local_128 = 0;
                    *(uint128_u *)local_118 = 0;
                    *(uint128_u *)local_108 = 0;
                    *(uint128_u *)local_f8 = 0;
                    local_e8 = 0;
                    *(uint64_u *)local_158 = 0;
                    *(uint64_u *)&local_158[8] = *(uint64_u *)v1;
                    local_148 = *(uint128_u *)v3;
                    local_138 = *(uint128_u *)v6;
                    *(uint64_u *)local_128 = v3->f0x20_64;
                    sub_1402d3fe0(&local_128[8], v7);
                    *(uint8_t *)&local_118[8] = v3->f0x38_8;
                    *(uint8_t *)&local_118[9] = v3->f0x39_8;
                    *(uint32_u *)local_108 = v5;
                    v8 = (struct s_140d3aac0_33 *)local_e8;
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)&g_1424f2068;
                        if (v9 >= 1) {
                            v10 = *(ptr_u *)&g_1424f2060;
                            v11 = 0;
                            v12 = 0;
                            v13 = *(uint64_u *)v10 != (uint64_t)v8;
                            v14 = 0;
                            v15 = v9;
                            do {
                                v16 = v11 + 1;
                                v12 = v12 + 1;
                                if (v12 < v9) {
                                    while (v13 == (*(uint64_u *)(v10 + (v12 << 3)) != (uint64_t)v8)) {
                                        v16 = v16 + 1;
                                        v12 = v12 + 1;
                                        if (v12 >= v9) break;
                                    }
                                }
                                v17 = v16 - v11;
                                if (v13 == 0) goto continue_b21;
                                if (v14 != v11) {
                                    memmove(v10 + ((int64_t)v14 << 3), v10 + ((int64_t)v11 << 3), (int64_t)v17 << 3) /* likely */;
                                    v15 = v9;
                                    v10 = *(ptr_u *)&g_1424f2060;
                                }
                                v14 = v14 + v17;
                            continue_b21:
                                v11 = v16;
                                v13 = v13 ^ 1;
                            } while (v11 < v15);
                            *(uint32_u *)&g_1424f2068 = v14;
                            a4 = (struct s_140d3aac0_3 *)local_190;
                            this = (struct class_141e163b8 *)local_198;
                        }
                        v8->f0x8_64 = 0;
                        v18 = v8->f0x0_64;
                        if (v18 != 0) {
                            sub_140324820(v18) /* likely */;
                            v8->f0x0_64 = 0;
                        }
                        sub_14038f780();
                        local_e8 = 0;
                    }
                    local_178 = 0;
                    *(uint64_u *)local_f8 = local_178;
                    *(uint64_u *)&local_108[8] = 0;
                    sub_140303d60(&local_108[8], a4);
                    v19 = this->f0x908_32;
                    v20 = v19 + 1;
                    this->f0x908_32 = v20;
                    v21 = this->f0x90c_32;
                    if (v20 > v21) {
                        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 120);
                        this->f0x90c_32 = v22;
                        v23 = this->f0x900_64;
                        if (v23 != 0 || v22 >= 1) {
                            this->f0x900_64 = sub_140324c10(v23, (uint32_t)(v22 * 120), 8) /* likely */;
                        }
                    }
                    v24 = this->f0x900_64 + (int64_t)v19 * 120;
                    local_d0 = v24;
                    *(uint32_u *)v24 = *(uint32_u *)local_158;
                    *(uint32_u *)(v24 + 4) = *(uint32_u *)&local_158[4];
                    v25 = (void *)(v24 + 8);
                    local_1a0 = (uint64_t)v25;
                    v26 = (void *)(v24 + 56);
                    *(uint64_u *)v26 = 0;
                    *(uint64_u *)(v24 + 64) = 0;
                    v27 = (void *)(v24 + 72);
                    *(uint64_u *)v27 = 0;
                    *(uint64_u *)v25 = *(uint64_u *)&local_158[8];
                    *(uint128_u *)(v24 + 16) = local_148;
                    *(uint128_u *)(v24 + 32) = local_138;
                    *(uint64_u *)(v24 + 48) = *(uint64_u *)local_128;
                    sub_1402d3fe0(v26, &local_128[8]);
                    *(uint8_t *)v27 = *(uint8_t *)&local_118[8];
                    *(uint8_t *)(v24 + 73) = *(uint8_t *)&local_118[9];
                    *(uint32_u *)(v24 + 80) = *(uint32_u *)local_108;
                    v28 = (void *)(v24 + 104);
                    *(uint32_u *)v28 = 0;
                    v29 = (void *)(v24 + 112);
                    *(uint64_u *)v29 = 0;
                    *(uint64_u *)(v24 + 88) = *(uint64_u *)&local_108[8];
                    *(uint64_u *)(v24 + 96) = *(uint64_u *)local_f8;
                    v30 = (struct s_140d3aac0_34 *)local_e8;
                    if (v30 != NULL) {
                        v31 = (struct s_140d3aac0_35 *)v30->f0x0_64;
                        v32 = (void *)v31 + (int64_t)(int32_t)v30->f0x8_32 * 24;
                        local_1a0 = (uint64_t)v32;
                        if (v31 != v32) {
                            do {
                                v33 = v31->f0x10_32;
                                v34 = v31->f0x8_64;
                                v35 = v31->f0x0_64;
                                if (v35 == 0 || v34 == 0) goto continue_b50;
                                v36 = *(ptr_u *)v29;
                                if (v36 != NULL) {
                                    v37 = (struct s_140d3aac0_39 *)v36->f0x0_64;
                                    v38 = (void *)v37 + (int64_t)(int32_t)v36->f0x8_32 * 24;
                                    while (v37 != v38) {
                                        if (v37->f0x0_64 == v35 && v37->f0x8_64 == v34) {
                                            v37->f0x10_32 = v33 != 0;
                                            goto continue_b50;
                                        }
                                        v37 = (void *)v37 + 24;
                                    }
                                } else {
                                    v39 = (struct s_140d3aac0_37 *)sub_14038f5c0(16) /* likely */;
                                    local_c8 = (uint64_t)v39;
                                    if (v39 != NULL) {
                                        *(uint128_u *)v39 = 0;
                                        v39->f0x0_64 = 0;
                                        v39->f0x8_64 = 0;
                                    }
                                    *(ptr_u *)v29 = v39;
                                    *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                                    v40 = *(uint32_u *)&g_1424f2068;
                                    v41 = v40 + 1;
                                    *(uint32_u *)&g_1424f2068 = v41;
                                    v42 = *(uint32_u *)&g_1424f206c;
                                    if (v41 <= v42) {
                                        v43 = *(ptr_u *)&g_1424f2060;
                                    } else {
                                        v44 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
                                        *(uint32_u *)&g_1424f206c = v44;
                                        v43 = *(ptr_u *)&g_1424f2060;
                                        if (v43 != NULL || (int32_t)v44 >= 1) {
                                            v43 = (void *)sub_140324c10(v43, (uint32_t)(v44 << 3), 8) /* likely */;
                                            *(ptr_u *)&g_1424f2060 = v43;
                                        }
                                    }
                                    *(uint64_u *)(v43 + ((int64_t)v40 << 3)) = *(uint64_u *)v29;
                                }
                                v45 = *(ptr_u *)v29;
                                v46 = v45->f0x8_32;
                                v47 = v46 + 1;
                                v45->f0x8_32 = v47;
                                v48 = v45->f0xc_32;
                                if (v47 > v48) {
                                    v49 = sub_1402d7bd0((uint32_t)v47, (uint32_t)v48, 24);
                                    v45->f0xc_32 = v49;
                                    v50 = v45->f0x0_64;
                                    if (v50 != 0 || (int32_t)v49 >= 1) {
                                        v45->f0x0_64 = sub_140324c10(v50, (uint32_t)(v49 * 3) << 3, 8) /* likely */;
                                    }
                                }
                                v51 = v45->f0x0_64 + (int64_t)v46 * 24;
                                *(uint64_u *)v51 = v35;
                                *(uint64_u *)(v51 + 8) = v34;
                                *(uint32_u *)(v51 + 16) = v33 != 0;
                                v32 = (void *)local_1a0;
                            continue_b50:
                                v31 = (void *)v31 + 24;
                            } while (v31 != v32);
                            v30 = (struct s_140d3aac0_34 *)local_e8;
                        }
                    }
                    if (v30 != NULL) {
                        v52 = *(uint32_u *)&g_1424f2068;
                        if (v52 >= 1) {
                            v53 = *(ptr_u *)&g_1424f2060;
                            v54 = 0;
                            v55 = 0;
                            v56 = *(uint64_u *)v53 != (uint64_t)v30;
                            v57 = 0;
                            v58 = v52;
                            do {
                                v59 = v54 + 1;
                                v55 = v55 + 1;
                                if (v55 < v52) {
                                    while (v56 == (*(uint64_u *)(v53 + (v55 << 3)) != (uint64_t)v30)) {
                                        v59 = v59 + 1;
                                        v55 = v55 + 1;
                                        if (v55 >= v52) break;
                                    }
                                }
                                v60 = v59 - v54;
                                if (v56 == 0) goto continue_b63;
                                if (v57 != v54) {
                                    memmove(v53 + ((int64_t)v57 << 3), v53 + ((int64_t)v54 << 3), (int64_t)v60 << 3) /* likely */;
                                    v58 = v52;
                                    v53 = *(ptr_u *)&g_1424f2060;
                                }
                                v57 = v57 + v60;
                            continue_b63:
                                v54 = v59;
                                v56 = v56 ^ 1;
                            } while (v54 < v58);
                            *(uint32_u *)&g_1424f2068 = v57;
                        }
                        v30->f0x8_64 = 0;
                        v61 = v30->f0x0_64;
                        if (v61 != 0) {
                            sub_140324820(v61) /* likely */;
                            v30->f0x0_64 = 0;
                        }
                        sub_14038f780();
                    }
                    v62 = *(uint64_u *)&local_128[8];
                    if (v62 != 0) {
                        sub_140324820(v62) /* likely */;
                    }
                    v1 = (void *)local_188;
                    v3 = (struct s_140d3aac0_32 *)local_180;
                    v2 = (void *)local_168;
                    this = (struct class_141e163b8 *)local_198;
                    a4 = (struct s_140d3aac0_3 *)local_190;
                    a3 = local_1a8;
                    goto continue_b72;
                }
            }
        }
        *(uint128_u *)local_b8 = 0;
        *(uint128_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint128_u *)&local_b8[48] = 0;
        *(uint128_u *)&local_b8[64] = 0;
        *(uint128_u *)local_68 = 0;
        *(uint64_u *)local_b8 = *(uint64_u *)v1;
        *(uint128_u *)&local_b8[8] = *(uint128_u *)v3;
        *(uint128_u *)&local_b8[24] = *(uint128_u *)((void *)v3 + 16);
        *(uint64_u *)&local_b8[40] = v3->f0x20_64;
        sub_1402d3fe0(&local_b8[48], (void *)v3 + 40);
        *(uint8_t *)&local_b8[64] = v3->f0x38_8;
        *(uint8_t *)&local_b8[65] = v3->f0x39_8;
        *(uint64_u *)&local_b8[72] = 0;
        v63 = (void *)a4->f0x0_64;
        local_170 = 0;
        VCALL(v63, 69)(v63, local_170, a4, local_b8, 0) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
        v64 = *(uint64_u *)local_68;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
            *(uint64_u *)local_68 = 0;
        }
        *(uint64_u *)&local_b8[56] = 0;
        v65 = *(uint64_u *)&local_b8[48];
        if (v65 == 0) {
            a3 = local_1a8;
        } else {
            sub_140324820(v65) /* likely */;
            a3 = local_1a8;
        }
    continue_b72:
        v1 = v1 + 72;
        local_188 = (uint64_t)v1;
        v3 = (void *)v3 + 72;
        local_180 = (uint64_t)v3;
    } while (v1 != v2);
    sub_14030ad50(a4);
    return;
}
