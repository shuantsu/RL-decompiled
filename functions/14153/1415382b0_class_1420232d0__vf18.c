/* class_1420232d0::vf18 @ 0x1415382b0
 * name: class_1420232d0::vf18 (vtable); C name class_1420232d0__vf18
 * 1613 bytes, 83 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415382ef sub_1414f5dd0
 *   0x141538330 sub_141388b20
 *   0x14153835f (indirect)
 *   0x1415383ab (indirect)
 *   0x1415383c4 (indirect)
 *   0x1415383df (indirect)
 *   0x141538448 sub_1413741b0
 *   0x141538454 (indirect)
 *   0x14153845d (indirect)
 *   0x141538468 sub_141374610
 *   0x141538472 sub_14135f070
 *   0x141538484 sub_14135f330
 *   0x14153849f sub_141373e20
 *   0x1415384ae sub_141373e20
 *   0x1415384b8 sub_1413741b0
 *   0x1415384d2 (indirect)
 *   0x1415384e1 sub_14135efa0
 *   0x1415384f9 (indirect)
 *   0x141538524 (indirect)
 *   0x141538546 (indirect)
 *   0x141538567 (indirect)
 *   0x141538589 (indirect)
 *   0x14153859f GetCurrentDirectoryA (import)
 *   0x1415385ad sub_141374040
 *   0x1415385c3 sub_141373e20
 *   0x1415385d0 sub_141373e20
 *   0x1415385f6 (indirect)
 *   0x1415385fe sub_1413741b0
 *   0x141538618 (indirect)
 *   0x14153862e (indirect)
 *   0x14153865a (indirect)
 *   0x14153867c (indirect)
 *   0x14153869e (indirect)
 *   0x1415386be (indirect)
 *   0x1415386c9 sub_14135f700
 *   0x1415386d1 sub_14135f700
 *   0x1415386ef (indirect)
 *   0x141538711 (indirect)
 *   0x141538733 (indirect)
 *   0x141538753 (indirect)
 *   0x14153875e sub_14135f700
 *   0x14153876b sub_14135f700
 *   0x141538795 sub_14138f9d0
 *   0x1415387ac (indirect)
 *   0x1415387cd class_14201c0e0::class_14201c0e0
 *   0x1415387eb (indirect)
 *   0x1415387fb sub_1414f5dd0
 *   0x14153880b (indirect)
 *   0x141538817 class_14201b8d8::class_14201b8d8
 *   0x141538834 sub_14135f680
 *   0x141538849 sub_141522040
 *   0x141538854 sub_1414de820
 *   0x141538870 sub_14151f780
 *   0x14153888e (indirect)
 *   0x1415388ce (indirect)
 *   0x1415388eb __security_check_cookie
 * structure: 37 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd8e8 g_141dfd8e8 stored
 *   0x1420233d8 g_1420233d8 stored
 *   0x142023448 g_142023448 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420232d0 (slot 18, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 18 of 0x1420232d0 vtable_1420232d0 [code]
 * interface:
 *   signature: i8@rax class_1420232d0__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420232d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb8_64 */

struct class_1420233d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x70_64 */

struct s_1415382b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414de820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415382b0_32) == 32, "");

struct s_1414de820_0; /* likely: accessed elsewhere (types.h) */

struct s_1415382b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415382b0_33) == 89, "");

struct s_1415382b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415382b0_34) == 8, "");

struct class_141dfd8e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct class_14201c0e0; /* likely: a class, its layout is in types.h */

struct s_1415382b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415382b0_35) == 110, "");

struct s_1414d2e30_1; /* likely: accessed elsewhere (types.h) */

// 0x1415382b0 class_1420232d0__vf18 (1613 bytes)
// likely: the result (heuristic)
int8_t class_1420232d0__vf18(struct class_1420232d0 *this)
{
    struct s_1415382b0_32 *v1, *v3, *v14, *v73;
    struct s_1414de820_0 *v2;
    double v4;
    uint8_t v5;
    void *v6, *v8, *v10, *v12, *v15, *v17, *v18, *v20, *v22, *v23, *v25, *v26, *v27, *v29, *v32, *v34,
        *v35, *v36, *v38, *v42, *v43, *v45, *v46, *v47, *v49, *v50, *v52, *v53, *v54, *v56, *v57, *v58,
        *v60, *v61, *v62, *v64, *v65, *v66, *v68, *v69, *v70, *v72, *v74, *v77, *v80, *v82, *v83;
    struct s_1415382b0_33 *v7;
    struct s_1415382b0_34 *v9;
    struct class_141dfd8e8 *v11;
    bool v13;
    struct s_141373e20_1 *v16;
    uint32_t v19, v24, v28, v31, v33, v37, v40, v44, v48, v51, v55, v59, v63, v67, v71, v81;
    uint64_t v21, v30, v39, v41;
    struct class_14201c0e0 *v75;
    struct class_14201c0e0 *v76;
    struct class_1420233d8 *v78;
    struct s_1415382b0_35 *v79;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[16];
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_190;
    uint8_t local_188[16];
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint8_t local_158[272];

    v1 = (struct s_1415382b0_32 *)this->f0x20_64;
    v2 = (struct s_1414de820_0 *)v1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v1 = (struct s_1415382b0_32 *)sub_1414f5dd0(v2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v3 = (struct s_1415382b0_32 *)this->f0x20_64;
    local_1b0 = 0;
    local_1a8 = 0;
    if ((uint8_t)sub_141388b20(v3, local_1c0, "_global.gfx_ime_candidate_list_state") /* likely */ != 0) {
        v4 = as_f64(local_1a0);
        if (0.0 > v4) {
            v5 = 0;
            goto L_b75;
        }
        if (!f64_unordered(v4, 1.0) && !f64_lessgreater(v4, 1.0)) {
            v5 = 1;
            goto L_b75;
        }
    } else {
        if (((uint8_t)(local_1a8 >> 6) & 1) != 0) {
            v6 = (void *)local_1b0;
            VCALL(v6, 2)(v6, local_1c0, local_1a0) /* likely */;
            local_1b0 = 0;
        }
        local_1a8 = 5;
        local_1a0 = 0;
    }
    v7 = (struct s_1415382b0_33 *)this->f0xb8_64;
    if (v7 != NULL && v7->f0x58_8 != 0) {
        v8 = (void *)v7->f0x28_64;
        v9 = (struct s_1415382b0_34 *)VCALL(v8, 3)(v8, 9) /* likely */;
        v10 = *(ptr_u *)(this->f0xb8_64 + 40);
        v11 = (struct class_141dfd8e8 *)VCALL(v10, 3)(v10, 10) /* likely */;
        if (v11 == NULL) {
            v12 = *(ptr_u *)&g_14251f348;
            v11 = (struct class_141dfd8e8 *)VCALL(v12, 10)(v12, (uint32_t)((uint64_t)v11 + 24), 0) /* likely */;
            if (v11 != NULL) {
                v11->f0x10_32 = 10;
                v11->vt = (void *)&g_141dfa7f0;
                v11->vt = (void *)&g_141dfd8e8;
                v11->f0x8_32 = 1;
            }
        }
        v13 = v9 == NULL;
        if (!v13) {
            sub_1413741b0(&local_208);
            v14 = (struct s_1415382b0_32 *)this->f0x20_64;
            v15 = (void *)VCALL(v14, 1)(v14) /* likely */;
            sub_141374610(&local_208, VCALL(v15, 12)(v15) /* likely */);
            sub_14135f070(&local_208);
            if ((uint8_t)sub_14135f330((local_208 & 0xfffffffffffffffc) + 12) == 0) {
                GetCurrentDirectoryA(260, local_158) /* likely */;
                v16 = (struct s_141373e20_1 *)sub_141374040(&local_190, local_158);
                local_1d8 = 0;
                sub_141373e20(&local_1d0, (void *)this + 16);
                sub_141373e20(&local_1c8, v16);
                v17 = (void *)(local_190 & 0xfffffffffffffffc);
                v18 = v17 + 8;
                v19 = *(uint32_u *)v18;
                *(uint32_u *)v18 = v19 - 1;
                if (v19 == 1) {
                    v20 = *(ptr_u *)&g_14251f348;
                    VCALL(v20, 12)(v20, v17) /* likely */;
                }
                sub_1413741b0(&local_1f8);
                if (v11 != NULL) {
                    v11->vt->vf1(v11, &local_1f8, &local_1d8) /* likely */;
                }
                v21 = VCALL(v9, 2)(v9, (local_1f8 & 0xfffffffffffffffc) + 12) /* likely */;
                v22 = (void *)(local_1f8 & 0xfffffffffffffffc);
                if (v21 != -1) {
                    v23 = v22 + 8;
                    v24 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v24 - 1;
                    if (v24 == 1) {
                        v25 = *(ptr_u *)&g_14251f348;
                        VCALL(v25, 12)(v25, v22) /* likely */;
                    }
                    v26 = (void *)(local_1c8 & 0xfffffffffffffffc);
                    v27 = v26 + 8;
                    v28 = *(uint32_u *)v27;
                    *(uint32_u *)v27 = v28 - 1;
                    if (v28 == 1) {
                        v29 = *(ptr_u *)&g_14251f348;
                        VCALL(v29, 12)(v29, v26) /* likely */;
                    }
                    v30 = local_1d0;
                    v31 = 0xffffffff;
                    goto L_b54;
                }
                v32 = v22 + 8;
                v33 = *(uint32_u *)v32;
                *(uint32_u *)v32 = v33 - 1;
                if (v33 == 1) {
                    v34 = *(ptr_u *)&g_14251f348;
                    VCALL(v34, 12)(v34, v22) /* likely */;
                }
                v35 = (void *)(local_1c8 & 0xfffffffffffffffc);
                v36 = v35 + 8;
                v37 = *(uint32_u *)v36;
                *(uint32_u *)v36 = v37 - 1;
                if (v37 == 1) {
                    v38 = *(ptr_u *)&g_14251f348;
                    VCALL(v38, 12)(v38, v35) /* likely */;
                }
                v39 = local_1d0;
                v40 = 0xffffffff;
            } else {
                local_1f0 = 0;
                sub_141373e20(&local_1e8, (void *)this + 16);
                sub_141373e20(&local_1e0, &local_208);
                sub_1413741b0(&local_200);
                if (v11 == NULL) {
                    sub_14135efa0(&local_200, &local_1f0);
                } else {
                    v11->vt->vf1(v11, &local_200, &local_1f0) /* likely */;
                }
                v41 = VCALL(v9, 2)(v9, (local_200 & 0xfffffffffffffffc) + 12) /* likely */;
                v42 = (void *)(local_200 & 0xfffffffffffffffc);
                if (v41 != -1) {
                    v43 = v42 + 8;
                    v44 = *(uint32_u *)v43;
                    *(uint32_u *)v43 = v44 - 1;
                    if (v44 == 1) {
                        v45 = *(ptr_u *)&g_14251f348;
                        VCALL(v45, 12)(v45, v42) /* likely */;
                    }
                    v46 = (void *)(local_1e0 & 0xfffffffffffffffc);
                    v47 = v46 + 8;
                    v48 = *(uint32_u *)v47;
                    *(uint32_u *)v47 = v48 - 1;
                    if (v48 == 1) {
                        v49 = *(ptr_u *)&g_14251f348;
                        VCALL(v49, 12)(v49, v46) /* likely */;
                    }
                    v30 = local_1e8;
                    v31 = 0xffffffff;
                    goto L_b54;
                }
                v50 = v42 + 8;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)v50 = v51 - 1;
                if (v51 == 1) {
                    v52 = *(ptr_u *)&g_14251f348;
                    VCALL(v52, 12)(v52, v42) /* likely */;
                }
                v53 = (void *)(local_1e0 & 0xfffffffffffffffc);
                v54 = v53 + 8;
                v55 = *(uint32_u *)v54;
                *(uint32_u *)v54 = v55 - 1;
                if (v55 == 1) {
                    v56 = *(ptr_u *)&g_14251f348;
                    VCALL(v56, 12)(v56, v53) /* likely */;
                }
                v39 = local_1e8;
                v40 = 0xffffffff;
            }
            v57 = (void *)(v39 & 0xfffffffffffffffc);
            v58 = v57 + 8;
            v59 = *(uint32_u *)v58;
            *(uint32_u *)v58 = v59 + v40;
            if (v59 == 1) {
                v60 = *(ptr_u *)&g_14251f348;
                VCALL(v60, 12)(v60, v57) /* likely */;
            }
            v61 = (void *)(local_208 & 0xfffffffffffffffc);
            v62 = v61 + 8;
            v63 = *(uint32_u *)v62;
            *(uint32_u *)v62 = v63 + v40;
            if (v63 == 1) {
                v64 = *(ptr_u *)&g_14251f348;
                VCALL(v64, 12)(v64, v61) /* likely */;
            }
            if (v11 != NULL) {
                sub_14135f700(v11);
            }
            sub_14135f700(v9);
            v5 = 0;
            goto L_b75;
        L_b54:
            v65 = (void *)(v30 & 0xfffffffffffffffc);
            v66 = v65 + 8;
            v67 = *(uint32_u *)v66;
            *(uint32_u *)v66 = v67 + v31;
            if (v67 == 1) {
                v68 = *(ptr_u *)&g_14251f348;
                VCALL(v68, 12)(v68, v65) /* likely */;
            }
            v69 = (void *)(local_208 & 0xfffffffffffffffc);
            v70 = v69 + 8;
            v71 = *(uint32_u *)v70;
            *(uint32_u *)v70 = v71 + v31;
            if (v71 == 1) {
                v72 = *(ptr_u *)&g_14251f348;
                VCALL(v72, 12)(v72, v69) /* likely */;
            }
        }
        if (v11 != NULL) {
            sub_14135f700(v11);
        }
        if (!v13) {
            sub_14135f700(v9);
        }
    }
    v73 = (struct s_1415382b0_32 *)this->f0x20_64;
    local_168 = 0x3ff0000000000000;
    local_178 = 0;
    local_170 = 5;
    sub_14138f9d0(v73, "_global.gfx_ime_candidate_list_state", local_188, 1) /* likely */;
    v74 = *(ptr_u *)&g_14251f348;
    v75 = (struct class_14201c0e0 *)VCALL(v74, 10)(v74, 200, 0) /* likely */;
    if (v75 == NULL) {
        v76 = NULL;
    } else {
        v76 = (struct class_14201c0e0 *)class_14201c0e0__ctor(v75, 9999, (void *)this + 16, 0, 0, 1);
    }
    v77 = *(ptr_u *)&g_14251f348;
    v78 = (struct class_1420233d8 *)VCALL(v77, 10)(v77, 120, 0) /* likely */;
    if (v78 != NULL) {
        v79 = (struct s_1415382b0_35 *)sub_1414f5dd0(v2, 0);
        v80 = (void *)v79 + ((uint64_t)v79->f0x6d_8 << 2);
        class_14201b8d8__ctor((struct class_14201b8d8 *)v78, VCALL(v80, 30)(v80, 0) /* likely */);
        v78->vt = (void *)&g_1420233d8;
        v78->class_14201a6b0_base.vt = (void *)&g_142023448;
        sub_14135f680(this);
        v78->f0x70_64 = (uint64_t)this;
    }
    sub_141522040((void *)v76 + 56, v78);
    sub_1414de820(v2, v76);
    if (v78 != NULL) {
        v81 = v78->f0x18_32;
        if ((v81 & 0x3ffffff) != 0) {
            v78->f0x18_32 = v81 - 1;
            sub_14151f780(v78);
        }
    }
    if (((uint8_t)(local_170 >> 6) & 1) == 0) {
        v5 = 0;
    } else {
        v82 = (void *)local_178;
        VCALL(v82, 2)(v82, local_188, local_168) /* likely */;
        v5 = 0;
    }
L_b75:
    if (((uint8_t)(local_1a8 >> 6) & 1) != 0) {
        v83 = (void *)local_1b0;
        VCALL(v83, 2)(v83, local_1c0, local_1a0) /* likely */;
    }
    return v5;
}
