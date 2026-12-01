/* class_141cbcb38::vf98 @ 0x14089be80
 * name: class_141cbcb38::vf98 (vtable); C name class_141cbcb38__vf98
 * 3225 bytes, 185 blocks, 833 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089bfa7 sub_1402dcdc0
 *   0x14089bfc8 rand (import)
 *   0x14089bff8 sub_1402dcdc0
 *   0x14089c091 (indirect)
 *   0x14089c0c1 sub_1403a9c70
 *   0x14089c0d2 (indirect)
 *   0x14089c0d9 sub_140877290
 *   0x14089c0e6 sub_1406ce4c0
 *   0x14089c13f sub_140324c10
 *   0x14089c160 memcpy (import)
 *   0x14089c16f sub_1403c4d50
 *   0x14089c1af sub_140324c10
 *   0x14089c1d0 memcpy (import)
 *   0x14089c1e0 sub_1403c4d50
 *   0x14089c1ff sub_140893760
 *   0x14089c212 sub_140324820
 *   0x14089c228 sub_140324820
 *   0x14089c240 (indirect)
 *   0x14089c259 sub_140877290
 *   0x14089c266 sub_1406ce4c0
 *   0x14089c2c2 sub_140324c10
 *   0x14089c2e3 memcpy (import)
 *   0x14089c30f sub_140324c10
 *   0x14089c330 memcpy (import)
 *   0x14089c33f sub_1403c4d50
 *   0x14089c374 sub_140324c10
 *   0x14089c395 memcpy (import)
 *   0x14089c3a4 sub_1403c4d50
 *   0x14089c3c7 sub_140893880
 *   0x14089c3da sub_140324820
 *   0x14089c3f0 sub_140324820
 *   0x14089c4d1 sub_1402dcdc0
 *   0x14089c502 sub_1402dcdc0
 *   0x14089c525 rand (import)
 *   0x14089c55e sub_1402dcdc0
 *   0x14089c582 sub_1402dcdc0
 *   0x14089c62e sub_140388610
 *   0x14089c669 (indirect)
 *   0x14089c699 sub_1403a9c70
 *   0x14089c6aa (indirect)
 *   0x14089c6b1 sub_140877290
 *   0x14089c6be sub_1406ce4c0
 *   0x14089c722 sub_140398300
 *   0x14089c761 sub_140324c10
 *   0x14089c782 memcpy (import)
 *   0x14089c791 sub_1403c4d50
 *   0x14089c7b0 sub_140893760
 *   0x14089c7c7 sub_140324820
 *   0x14089c7e1 sub_140324820
 *   0x14089c7f9 (indirect)
 *   0x14089c812 sub_140877290
 *   0x14089c81f sub_1406ce4c0
 *   0x14089c874 sub_140324c10
 *   0x14089c895 memcpy (import)
 *   0x14089c8c1 sub_140324c10
 *   0x14089c8e2 memcpy (import)
 *   0x14089c8f1 sub_1403c4d50
 *   0x14089c93f sub_140398300
 *   0x14089c962 sub_140893880
 *   0x14089c979 sub_140324820
 *   0x14089c993 sub_140324820
 *   0x14089c9ed sub_140877290
 *   0x14089c9fa sub_1406ce4c0
 *   0x14089ca33 sub_1403ab3f0
 *   0x14089ca51 sub_140893880
 *   0x14089ca64 sub_140324820
 *   0x14089ca81 sub_140877290
 *   0x14089ca8e sub_1406ce4c0
 *   0x14089cac4 sub_1403ab3f0
 *   0x14089cae0 sub_140893880
 *   0x14089caf3 sub_140324820
 * structure: 98 ifs, 0 switches, 12 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141cb1460 u"Spawned %s at %s"
 *   0x141cb1490 u"Failed to spawn at %s using factory %s"
 *   0x141cb1518 u"Spawned %s at %s"
 *   0x141cb1540 u"Failed to spawn at %s using factory %s"
 *   0x141cb1590 u"Actor factory action %s has an invalid factory!"
 *   0x141cb15f0 u"Actor factory action %s has no spawn points!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fc7e8 g_1424fc7e8 read 8
 * class: class_141cbcb38 (slot 98, overrides class_141c813f8::vf98; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbcb38 vtable_141cbcb38 [code]
 *   slot 98 of 0x141cbce90 vtable_141cbce90 [code]
 * interface:
 *   signature: i32@rax class_141cbcb38__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbcb38; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xf0_64, f0x178_32, f0x180_64, f0x188_8, f0x190_64, f0x198_32, f0x1a0_64, f0x1a8_32, f0x1b0_64, f0x1b8_32, f0x1c0_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, … (17 in all) */

struct s_14089be80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[192];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_32) == 256, "");

struct s_14089be80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_33) == 60, "");

struct s_14089be80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_34) == 60, "");

struct s_14089be80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14089be80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_35) == 136, "");

struct s_14089be80_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[192];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_36) == 256, "");

struct s_140388610_0; /* likely: accessed elsewhere (types.h) */

struct s_14089be80_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_37) == 12, "");

struct s_14089be80_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_38) == 12, "");

struct s_14089be80_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089be80_39) == 12, "");

// 0x14089be80 class_141cbcb38__vf98 (3225 bytes)
// likely: the result (heuristic)
int32_t class_141cbcb38__vf98(struct class_141cbcb38 *this, float a2)
{
    uint64_t rdx; // = rdx at entry
    void *v1, *v8, *v95, *v96, *v101;
    struct class_141cbcb38 *v2, *v36, *v52, *v106, *v119, *v131;
    uint64_t v3, v6, v7, v14, v15, v17, v19, v25, v28, v30, v37, v41, v43, v45, v47, v49, v50, v51, v53,
        v56, v58, v60, v62, v63, v71, v73, v75, v76, v81, v84, v85, v87, v90, v93, v100, v103, v107, v111,
        v113, v115, v116, v117, v118, v120, v122, v124, v126, v127, v132, v135, v136;
    struct s_14089be80_35 *v4, *v38, *v54, *v108, *v121, *v133;
    struct s_14089be80_38 *v5;
    int32_t v9, v12, v16, v18, v20, v21, v22, v23, v24, v26, v27, v31, v33, v42, v44, v48, v57, v61, v65,
        v66, v67, v70, v72, v77, v78, v80, v83, v86, v88, v89, v91, v94, v97, v99, v112, v114, v125, v129,
        v130;
    float v10, v11;
    uint8_t v13, v69;
    struct s_14089be80_32 *v29;
    bool v32, v74, v98;
    struct s_14089be80_33 *v34;
    struct s_14089be80_34 *v35, *v39, *v105, *v109;
    uint32_t v40, v46, v55, v59, v64, v68, v79, v82, v110, v123, v128;
    struct s_14089be80_36 *v92;
    struct s_140388610_0 *v102;
    struct s_14089be80_37 *v104;
    struct s_14089be80_39 *v134;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
        if ((*(uint8_t *)(v1 + 144) & 1) == 0) {
            if ((*(uint8_t *)(v1 + 208) & 1) != 0) {
                this->f0x178_32 = this->f0x178_32 ^ 1;
            }
        } else {
            this->f0x178_32 = this->f0x178_32 & 0xfffffffe;
        }
    } else {
        this->f0x178_32 = this->f0x178_32 | 1;
    }
    if ((uint8_t)(this->f0x178_32 & 3) != 3) {
        return 1;
    }
    if (this->f0x180_64 == 0) {
        v2 = (struct class_141cbcb38 *)sub_140877290(this);
        if (v2 == NULL) {
            v3 = sub_1406ce4c0();
            if (v3 == 0) {
                v2 = this;
            } else {
                v4 = (struct s_14089be80_35 *)this->f0x50_64;
                while (v4 != NULL) {
                    if ((uint64_t)v4 == v3) {
                        v2 = this;
                        goto L_b165;
                    }
                    v4 = (struct s_14089be80_35 *)v4->f0x80_64;
                }
                v2 = NULL;
            }
        }
    L_b165:
        v5 = (struct s_14089be80_38 *)sub_1403ab3f0(this, &local_90, 0);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140893880(v2, u"Actor factory action %s has an invalid factory!", v6) /* likely */;
        *(uint64_u *)local_88 = 0;
        v7 = local_90;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = (void *)this + 408;
    } else {
        v9 = this->f0x198_32;
        if (v9 > 0 || (int32_t)this->f0x1a8_32 > 0) {
            v10 = this->f0x1d4_f32;
            if (!(0.0f >= v10)) {
                v11 = v10 - a2;
            } else {
                if (v9 >= 1) {
                    if (v9 < 2) {
                        v12 = v9;
                    } else {
                        v13 = this->f0x188_8;
                        if (v13 == 1) {
                            v14 = (uint32_t)v13 - 1;
                            v15 = (uint32_t)v9;
                            v16 = v9;
                            v17 = 0;
                            do {
                                rdx = (uint32_t)((int32_t)rand(v14, rdx, v15) /* likely */ % (int32_t)(v16 - (uint32_t)v17));
                                v18 = rdx + v17;
                                if ((uint32_t)v18 != (uint32_t)v17) {
                                    v19 = this->f0x190_64;
                                    sub_1402dcdc0(v19 + ((int64_t)v18 << 3), v19 + ((int64_t)(int32_t)v17 << 3), 8);
                                    rdx = __clobbered_rdx;
                                }
                                v20 = (uint32_t)v17 + 1;
                                v21 = this->f0x198_32;
                                v14 = __clobbered_rcx;
                                v15 = (uint32_t)v21;
                                v16 = v21;
                                v17 = (uint32_t)v20;
                            } while (v20 < v16);
                            this->f0x1c8_32 = 0xffffffff;
                            v12 = v21;
                        } else if (v13 != 2) {
                            v12 = v9;
                        } else if ((v9 - (v9 >> 31)) >> 1 < 1) {
                            v12 = v9;
                        } else {
                            v22 = 0;
                            v23 = v9;
                            do {
                                v24 = ~v22 + v23;
                                if (v22 != v24) {
                                    v25 = this->f0x190_64;
                                    sub_1402dcdc0(v25 + ((int64_t)v22 << 3), v25 + ((int64_t)v24 << 3), 8);
                                }
                                v26 = v22 + 1;
                                v27 = this->f0x198_32;
                                v22 = v26;
                                v23 = v27;
                            } while (v22 < (v23 - (v23 >> 31)) >> 1);
                            v12 = v27;
                        }
                    }
                    v28 = (int32_t)this->f0x1c8_32;
                    shadow_2 = 0;
                    if (v12 < 1) {
                        v11 = this->f0x1c4_f32;
                        this->f0x1d4_f32 = v11;
                        return (uint32_t)((int32_t)this->f0x1d0_32 >= (int32_t)this->f0x1c0_32);
                    }
                    v29 = NULL;
                    v30 = v28;
                    do {
                        if (v29 != NULL) {
                            v11 = this->f0x1c4_f32;
                            this->f0x1d4_f32 = v11;
                            return (uint32_t)((int32_t)this->f0x1d0_32 >= (int32_t)this->f0x1c0_32);
                        }
                        v31 = v28 + 1;
                        v32 = v31 < v12;
                        v30 = v32 ? v30 + 1 : 0;
                        *(uint64_u *)shadow_3 = v30;
                        v33 = v32 ? v31 : 0;
                        shadow_0 = v33;
                        v34 = *(ptr_u *)(this->f0x190_64 + (v30 << 3));
                        if (v34 == NULL) {
                            v28 = (uint32_t)v33;
                            goto continue_b82;
                        }
                        this->f0x1cc_32 = v33;
                        v35 = (struct s_14089be80_34 *)this->f0x180_64;
                        v29 = (struct s_14089be80_32 *)VCALL(v35, 78)(v35, (void *)v34 + 144, (void *)v34 + 156, this) /* likely */;
                        if (v29 == NULL) {
                            v36 = (struct class_141cbcb38 *)sub_140877290(this);
                            if (v36 == NULL) {
                                v37 = sub_1406ce4c0();
                                if (v37 == 0) {
                                    v36 = this;
                                } else {
                                    v38 = (struct s_14089be80_35 *)this->f0x50_64;
                                    while (v38 != NULL) {
                                        if ((uint64_t)v38 == v37) {
                                            v36 = this;
                                            goto L_b63;
                                        }
                                        v38 = (struct s_14089be80_35 *)v38->f0x80_64;
                                    }
                                    v36 = NULL;
                                }
                            }
                        L_b63:
                            v39 = (struct s_14089be80_34 *)this->f0x180_64;
                            if (v39 != NULL) {
                                if (v39->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v39 + 72, &local_a8);
                                    v40 = *(uint32_u *)local_a0;
                                } else {
                                    local_a8 = 0;
                                    *(uint32_u *)local_a0 = 16;
                                    *(uint32_u *)&local_a0[4] = 16;
                                    v41 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_a8 = v41;
                                    v42 = *(uint32_u *)local_a0;
                                    if (v42 == 0) {
                                        v40 = v42;
                                    } else {
                                        memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                                        v40 = *(uint32_u *)local_a0;
                                    }
                                }
                            } else {
                                local_a8 = 0;
                                *(uint32_u *)local_a0 = 5;
                                *(uint32_u *)&local_a0[4] = 5;
                                v43 = sub_140324c10(v39, 10, 8) /* likely */;
                                local_a8 = v43;
                                v44 = *(uint32_u *)local_a0;
                                if (v44 == 0) {
                                    v40 = v44;
                                } else {
                                    memcpy(v43, u"None", (int64_t)v44 << 1) /* likely */;
                                    v40 = *(uint32_u *)local_a0;
                                }
                            }
                            v45 = v40 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
                            if (v34->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v34 + 72, &local_b8);
                                v46 = *(uint32_u *)local_b0;
                            } else {
                                local_b8 = 0;
                                *(uint32_u *)local_b0 = 16;
                                *(uint32_u *)&local_b0[4] = 16;
                                v47 = sub_140324c10(0, 32, 8) /* likely */;
                                local_b8 = v47;
                                v48 = *(uint32_u *)local_b0;
                                if (v48 == 0) {
                                    v46 = v48;
                                } else {
                                    memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                                    v46 = *(uint32_u *)local_b0;
                                }
                            }
                            sub_140893880(v36, u"Failed to spawn at %s using factory %s", v46 != 0 ? local_b8 : (uint64_t)&g_141a682c0, v45) /* likely */;
                            *(uint64_u *)local_b0 = 0;
                            v49 = local_b8;
                            if (v49 != 0) {
                                sub_140324820(v49) /* likely */;
                                local_b8 = 0;
                            }
                            *(uint64_u *)local_a0 = 0;
                            v50 = local_a8;
                            if (v50 != 0) {
                                sub_140324820(v50) /* likely */;
                                local_a8 = 0;
                            }
                            v28 = shadow_0;
                        } else {
                            v29->f0xfc_32 = v29->f0xfc_32 | 8;
                            v51 = *(uint64_u *)(v29->f0x0_64 + 536);
                            ((fn_t)v51)(v29, sub_1403a9c70(v29, *(uint64_u *)&g_1424fc7e8, 0), 0, 0) /* likely */;
                            v52 = (struct class_141cbcb38 *)sub_140877290(this);
                            if (v52 == NULL) {
                                v53 = sub_1406ce4c0();
                                if (v53 == 0) {
                                    v52 = this;
                                } else {
                                    v54 = (struct s_14089be80_35 *)this->f0x50_64;
                                    while (v54 != NULL) {
                                        if ((uint64_t)v54 == v53) {
                                            v52 = this;
                                            goto L_b40;
                                        }
                                        v54 = (struct s_14089be80_35 *)v54->f0x80_64;
                                    }
                                    v52 = NULL;
                                }
                            }
                        L_b40:
                            if (v34->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v34 + 72, &local_80);
                                v55 = *(uint32_u *)local_78;
                            } else {
                                local_80 = 0;
                                *(uint32_u *)local_78 = 16;
                                *(uint32_u *)&local_78[4] = 16;
                                v56 = sub_140324c10(0, 32, 8) /* likely */;
                                local_80 = v56;
                                v57 = *(uint32_u *)local_78;
                                if (v57 == 0) {
                                    v55 = v57;
                                } else {
                                    memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                                    v55 = *(uint32_u *)local_78;
                                }
                            }
                            v58 = v55 != 0 ? local_80 : (uint64_t)&g_141a682c0;
                            if (v29->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v29 + 72, &local_c8);
                                v59 = *(uint32_u *)local_c0;
                            } else {
                                local_c8 = 0;
                                *(uint32_u *)local_c0 = 16;
                                *(uint32_u *)&local_c0[4] = 16;
                                v60 = sub_140324c10(0, 32, 8) /* likely */;
                                local_c8 = v60;
                                v61 = *(uint32_u *)local_c0;
                                if (v61 == 0) {
                                    v59 = v61;
                                } else {
                                    memcpy(v60, u"<uninitialized>", (int64_t)v61 << 1) /* likely */;
                                    v59 = *(uint32_u *)local_c0;
                                }
                            }
                            sub_140893760(v52, u"Spawned %s at %s", v59 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v58) /* likely */;
                            *(uint64_u *)local_c0 = 0;
                            v62 = local_c8;
                            if (v62 != 0) {
                                sub_140324820(v62) /* likely */;
                                local_c8 = 0;
                            }
                            *(uint64_u *)local_78 = 0;
                            v63 = local_80;
                            if (v63 != 0) {
                                sub_140324820(v63) /* likely */;
                                local_80 = 0;
                            }
                            this->f0x1d0_32 = this->f0x1d0_32 + 1;
                            this->vt->vf106(this, v29) /* likely */;
                            v64 = shadow_0;
                            this->f0x1c8_32 = v64;
                            v28 = v64;
                        }
                        v30 = *(uint64_u *)shadow_3;
                    continue_b82:
                        v65 = shadow_2 + 1;
                        shadow_2 = v65;
                        v66 = this->f0x198_32;
                        v12 = v66;
                    } while (v65 < v12);
                    v11 = this->f0x1c4_f32;
                    this->f0x1d4_f32 = v11;
                    return (uint32_t)((int32_t)this->f0x1d0_32 >= (int32_t)this->f0x1c0_32);
                }
                shadow_0 = this->f0x1b8_32;
                v67 = this->f0x1a8_32;
                shadow_2 = v67;
                local_98 = (uint64_t)&this->f0x1a8_32;
                local_60 = (uint64_t)&this->f0x1b8_32;
                if (v67 < 2) {
                    v68 = v67;
                } else {
                    local_98 = (uint64_t)&this->f0x1a8_32;
                    local_60 = (uint64_t)&this->f0x1b8_32;
                    v69 = this->f0x188_8;
                    if (v69 == 1) {
                        v70 = v67;
                        v71 = 0;
                        do {
                            v72 = (uint32_t)((int32_t)rand() /* likely */ % (int32_t)(v70 - (uint32_t)v71)) + v71;
                            v73 = (int32_t)v71;
                            v74 = (uint32_t)v72 == (uint32_t)v71;
                            if (!v74) {
                                v75 = this->f0x1a0_64;
                                sub_1402dcdc0(v75 + (int64_t)v72 * 12, v75 + v73 * 12, 12);
                            }
                            if (shadow_0 == (uint32_t)v67 && !v74) {
                                v76 = this->f0x1b0_64;
                                sub_1402dcdc0(v76 + (int64_t)v72 * 12, v76 + v73 * 12, 12);
                            }
                            v77 = (uint32_t)v71 + 1;
                            v78 = this->f0x1a8_32;
                            v70 = v78;
                            v71 = (uint32_t)v77;
                        } while (v77 < v70);
                        this->f0x1c8_32 = 0xffffffff;
                        v68 = shadow_2;
                    } else {
                        if (v69 != 2) {
                            v68 = v67;
                            goto L_b105;
                        }
                        local_98 = (uint64_t)&this->f0x1a8_32;
                        local_60 = (uint64_t)&this->f0x1b8_32;
                        if ((v67 - (v67 >> 31)) >> 1 < 1) {
                            v68 = v67;
                            goto L_b105;
                        }
                        v79 = shadow_0;
                        v80 = 0;
                        v81 = (uint32_t)v67;
                        do {
                            v82 = ~v80;
                            v83 = v81 + v82;
                            v84 = v80;
                            if (v80 != v83) {
                                v85 = this->f0x1a0_64;
                                sub_1402dcdc0(v85 + v84 * 12, v85 + (int64_t)v83 * 12, 12);
                            }
                            if (v79 != (uint32_t)v67) goto continue_b94;
                            v86 = this->f0x1a8_32 + v82;
                            if (v80 != v86) {
                                v87 = this->f0x1b0_64;
                                sub_1402dcdc0(v87 + v84 * 12, v87 + (int64_t)v86 * 12, 12);
                            }
                        continue_b94:
                            v88 = v80 + 1;
                            v89 = this->f0x1a8_32;
                            v80 = v88;
                            v81 = (uint32_t)v89;
                        } while (v80 < (v89 - (v89 >> 31)) >> 1);
                        v68 = v67;
                    }
                    local_60 = (uint64_t)&this->f0x1b8_32;
                    local_98 = (uint64_t)&this->f0x1a8_32;
                }
            L_b105:
                v90 = (int32_t)this->f0x1c8_32;
                *(uint32_u *)shadow_3 = 0;
                v91 = this->f0x1a8_32;
                if (v91 < 1) {
                    v11 = this->f0x1c4_f32;
                    this->f0x1d4_f32 = v11;
                    return (uint32_t)((int32_t)this->f0x1d0_32 >= (int32_t)this->f0x1c0_32);
                }
                v92 = NULL;
                v93 = v90;
                v94 = v91;
                v95 = (void *)this + 440;
                v96 = (void *)this + 424;
                while (v92 == NULL) {
                    v97 = v90 + 1;
                    v98 = v97 < v94;
                    v93 = v98 ? v93 + 1 : 0;
                    local_48 = v93;
                    v99 = v98 ? v97 : 0;
                    shadow_2 = v99;
                    v100 = v93 * 12;
                    v101 = (void *)(this->f0x1a0_64 + v100);
                    local_b8 = (uint64_t)v92;
                    *(uint32_u *)local_b0 = 0;
                    if (*(int32_u *)v95 > (int32_t)(uint64_t)v92) {
                        v102 = (struct s_140388610_0 *)this->f0x1b0_64;
                        if (shadow_0 != v68) {
                            v103 = (uint64_t)&local_a8;
                        } else {
                            v102 = (void *)v102 + v100;
                            v103 = (uint64_t)&local_80;
                        }
                        v104 = (struct s_14089be80_37 *)sub_140388610(v102, v103);
                        local_b8 = v104->f0x0_64;
                        v96 = (void *)local_98;
                        *(uint32_u *)local_b0 = v104->f0x8_32;
                    }
                    if (v101 == NULL) {
                        v90 = (uint32_t)v99;
                        goto continue_b153;
                    }
                    this->f0x1cc_32 = v99;
                    v105 = (struct s_14089be80_34 *)this->f0x180_64;
                    v92 = (struct s_14089be80_36 *)VCALL(v105, 78)(v105, v101, &local_b8, this) /* likely */;
                    if (v92 == NULL) {
                        v106 = (struct class_141cbcb38 *)sub_140877290(this);
                        if (v106 == NULL) {
                            v107 = sub_1406ce4c0();
                            if (v107 == 0) {
                                v106 = this;
                            } else {
                                v108 = (struct s_14089be80_35 *)this->f0x50_64;
                                while (v108 != NULL) {
                                    if ((uint64_t)v108 == v107) {
                                        v106 = this;
                                        goto L_b139;
                                    }
                                    v108 = (struct s_14089be80_35 *)v108->f0x80_64;
                                }
                                v106 = NULL;
                            }
                        }
                    L_b139:
                        v109 = (struct s_14089be80_34 *)this->f0x180_64;
                        if (v109 != NULL) {
                            if (v109->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v109 + 72, &local_c8);
                                v110 = *(uint32_u *)local_c0;
                            } else {
                                local_c8 = 0;
                                *(uint32_u *)local_c0 = 16;
                                *(uint32_u *)&local_c0[4] = 16;
                                v111 = sub_140324c10(0, 32, 8) /* likely */;
                                local_c8 = v111;
                                v112 = *(uint32_u *)local_c0;
                                if (v112 == 0) {
                                    v110 = v112;
                                } else {
                                    memcpy(v111, u"<uninitialized>", (int64_t)v112 << 1) /* likely */;
                                    v110 = *(uint32_u *)local_c0;
                                }
                            }
                        } else {
                            local_c8 = 0;
                            *(uint32_u *)local_c0 = 5;
                            *(uint32_u *)&local_c0[4] = 5;
                            v113 = sub_140324c10(v109, 10, 8) /* likely */;
                            local_c8 = v113;
                            v114 = *(uint32_u *)local_c0;
                            if (v114 == 0) {
                                v110 = v114;
                            } else {
                                memcpy(v113, u"None", (int64_t)v114 << 1) /* likely */;
                                v110 = *(uint32_u *)local_c0;
                            }
                        }
                        v115 = v110 != 0 ? local_c8 : (uint64_t)&g_141a682c0;
                        sub_140398300(&local_90, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v101), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 4)), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 8))) /* likely */;
                        sub_140893880(v106, u"Failed to spawn at %s using factory %s", *(uint32_u *)local_88 != 0 ? local_90 : (uint64_t)&g_141a682c0, v115) /* likely */;
                        *(uint64_u *)local_88 = 0;
                        v116 = local_90;
                        if (v116 != 0) {
                            sub_140324820(v116) /* likely */;
                            local_90 = 0;
                        }
                        *(uint64_u *)local_c0 = 0;
                        v117 = local_c8;
                        if (v117 != 0) {
                            sub_140324820(v117) /* likely */;
                            local_c8 = 0;
                        }
                        v90 = shadow_2;
                    } else {
                        v92->f0xfc_32 = v92->f0xfc_32 | 8;
                        v118 = *(uint64_u *)(v92->f0x0_64 + 536);
                        ((fn_t)v118)(v92, sub_1403a9c70(v92, *(uint64_u *)&g_1424fc7e8, 0), 0, 0) /* likely */;
                        v119 = (struct class_141cbcb38 *)sub_140877290(this);
                        if (v119 == NULL) {
                            v120 = sub_1406ce4c0();
                            if (v120 == 0) {
                                v119 = this;
                            } else {
                                v121 = (struct s_14089be80_35 *)this->f0x50_64;
                                while (v121 != NULL) {
                                    if ((uint64_t)v121 == v120) {
                                        v119 = this;
                                        goto L_b122;
                                    }
                                    v121 = (struct s_14089be80_35 *)v121->f0x80_64;
                                }
                                v119 = NULL;
                            }
                        }
                    L_b122:
                        sub_140398300(&local_58, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v101), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 4)), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 8))) /* likely */;
                        v122 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                        if (v92->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v92 + 72, &local_70);
                            v123 = *(uint32_u *)local_68;
                        } else {
                            local_70 = 0;
                            *(uint32_u *)local_68 = 16;
                            *(uint32_u *)&local_68[4] = 16;
                            v124 = sub_140324c10(0, 32, 8) /* likely */;
                            local_70 = v124;
                            v125 = *(uint32_u *)local_68;
                            if (v125 == 0) {
                                v123 = v125;
                            } else {
                                memcpy(v124, u"<uninitialized>", (int64_t)v125 << 1) /* likely */;
                                v123 = *(uint32_u *)local_68;
                            }
                        }
                        sub_140893760(v119, u"Spawned %s at %s", v123 != 0 ? local_70 : (uint64_t)&g_141a682c0, v122) /* likely */;
                        *(uint64_u *)local_68 = 0;
                        v126 = local_70;
                        if (v126 != 0) {
                            sub_140324820(v126) /* likely */;
                            local_70 = 0;
                        }
                        *(uint64_u *)local_50 = 0;
                        v127 = local_58;
                        if (v127 != 0) {
                            sub_140324820(v127) /* likely */;
                            local_58 = 0;
                        }
                        this->f0x1d0_32 = this->f0x1d0_32 + 1;
                        this->vt->vf106(this, v92) /* likely */;
                        v128 = shadow_2;
                        this->f0x1c8_32 = v128;
                        v90 = v128;
                    }
                    v96 = (void *)local_98;
                    v93 = local_48;
                continue_b153:
                    v129 = *(uint32_u *)shadow_3 + 1;
                    *(uint32_u *)shadow_3 = v129;
                    v130 = *(uint32_u *)v96;
                    if (v129 >= v130) break;
                    v94 = v130;
                    v95 = (void *)local_60;
                }
                v11 = this->f0x1c4_f32;
            }
            this->f0x1d4_f32 = v11;
            return (uint32_t)((int32_t)this->f0x1d0_32 >= (int32_t)this->f0x1c0_32);
        }
        v8 = (void *)this + 408;
    }
    if (*(uint32_u *)v8 != 0) {
        return 1;
    }
    v131 = (struct class_141cbcb38 *)sub_140877290(this);
    if (v131 == NULL) {
        v132 = sub_1406ce4c0();
        if (v132 == 0) {
            v131 = this;
        } else {
            v133 = (struct s_14089be80_35 *)this->f0x50_64;
            while (v133 != NULL) {
                if ((uint64_t)v133 == v132) {
                    v131 = this;
                    goto L_b179;
                }
                v133 = (struct s_14089be80_35 *)v133->f0x80_64;
            }
            v131 = NULL;
        }
    }
L_b179:
    v134 = (struct s_14089be80_39 *)sub_1403ab3f0(this, &local_90, 0);
    if (v134->f0x8_32 == 0) {
        v135 = (uint64_t)&g_141a682c0;
    } else {
        v135 = v134->f0x0_64;
    }
    sub_140893880(v131, u"Actor factory action %s has no spawn points!", v135) /* likely */;
    *(uint64_u *)local_88 = 0;
    v136 = local_90;
    if (v136 != 0) {
        sub_140324820(v136) /* likely */;
    }
    return 1;
}
