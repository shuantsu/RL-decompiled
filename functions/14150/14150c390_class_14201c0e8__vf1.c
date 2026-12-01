/* class_14201c0e8::vf1 @ 0x14150c390
 * name: class_14201c0e8::vf1 (vtable); C name class_14201c0e8__vf1
 * 2616 bytes, 139 blocks, 679 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150c3a2 sub_1413f3e90
 *   0x14150c413 sub_1413cb420
 *   0x14150c425 sub_1414f5dd0
 *   0x14150c43a (indirect)
 *   0x14150c44a sub_141533150
 *   0x14150c46b (indirect)
 *   0x14150c497 sub_14135f720
 *   0x14150c50c (indirect)
 *   0x14150c51c sub_141533150
 *   0x14150c53b sub_1405b0510
 *   0x14150c579 (indirect)
 *   0x14150c58f sub_1413bb9c0
 *   0x14150c5c6 (indirect)
 *   0x14150c5f9 sub_1413cc0b0
 *   0x14150c604 (indirect)
 *   0x14150c615 sub_1413c5580
 *   0x14150c61d sub_1413d1b90
 *   0x14150c630 (indirect)
 *   0x14150c640 (indirect)
 *   0x14150c65b sub_14135f720
 *   0x14150c667 sub_14135f720
 *   0x14150c67a sub_1414f5dd0
 *   0x14150c693 sub_14135f720
 *   0x14150c6b5 (indirect)
 *   0x14150c6be (indirect)
 *   0x14150c6dc (indirect)
 *   0x14150c6ed sub_14138d2e0
 *   0x14150c75b (indirect)
 *   0x14150c76e (indirect)
 *   0x14150c7b1 sub_141381390
 *   0x14150c7c3 sub_14135f700
 *   0x14150c7e8 sub_141381390
 *   0x14150c7fa sub_14135f700
 *   0x14150c80e sub_14150d790
 *   0x14150c834 (indirect)
 *   0x14150c83d (indirect)
 *   0x14150c85b (indirect)
 *   0x14150c885 sub_14138d2e0
 *   0x14150c8fc (indirect)
 *   0x14150c907 sub_1413eb070
 *   0x14150c92a sub_1413d1b90
 *   0x14150c95c sub_1413cc0b0
 *   0x14150c967 (indirect)
 *   0x14150c978 sub_1413c5580
 *   0x14150c99b (indirect)
 *   0x14150c9ab (indirect)
 *   0x14150c9c8 sub_1415242d0
 *   0x14150c9d8 sub_14138f2b0
 *   0x14150c9f6 (indirect)
 *   0x14150ca08 sub_14135f720
 *   0x14150ca2c (indirect)
 *   0x14150ca35 (indirect)
 *   0x14150ca4b (indirect)
 *   0x14150ca80 (indirect)
 *   0x14150ca8b sub_14135f720
 *   0x14150cac6 (indirect)
 *   0x14150cacf (indirect)
 *   0x14150cb06 (indirect)
 *   0x14150cb62 sub_1414f5dd0
 *   0x14150cb7f (indirect)
 *   0x14150cb97 (indirect)
 *   0x14150cba2 sub_1413eb1d0
 *   0x14150cbad (indirect)
 *   0x14150cbba (indirect)
 *   0x14150cbce (indirect)
 *   0x14150cbe0 (indirect)
 *   0x14150cbf8 sub_14135f720
 *   0x14150cc46 (indirect)
 *   0x14150cc4f (indirect)
 *   0x14150cc86 (indirect)
 *   0x14150cca0 (indirect)
 *   0x14150ccdd (indirect)
 *   0x14150cce8 sub_1414f5dd0
 *   0x14150cd1f (indirect)
 *   0x14150cd34 (indirect)
 *   0x14150cd46 (indirect)
 *   0x14150cd5e (indirect)
 *   0x14150cd69 sub_1413eb1d0
 *   0x14150cd74 (indirect)
 *   0x14150cd81 (indirect)
 *   0x14150cd95 (indirect)
 *   0x14150cda7 (indirect)
 *   0x14150cdba sub_14135f720
 * structure: 70 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420227b8 "Failed loading SWF \"%s\": ActionScript version mismatch"
 *   0x1420227f0 "ActionScriptMismatch"
 *   0x142022838 "URLNotFound"
 *   0x142022894 "Error"
 *   0x1420228a0 "Canceled"
 * class: class_14201c0e8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201c0e8 vtable_14201c0e8 [code]
 * interface:
 *   signature: i8@rax class_14201c0e8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c0e8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x40_64, f0x48_32, f0x4c_8, f0x50_32, f0x54_8 */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_14150c390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_32) == 56, "");

struct s_14150c390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150c390_34 * */
    uint8_t _pad_0x20[17184];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_33) == 17220, "");

struct s_14150c390_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14150c390_35 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_34) == 56, "");

struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_14150c390_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_35) == 104, "");

struct s_14150c390_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_36) == 110, "");

struct s_14150c390_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_37) == 105, "");

struct s_14150c390_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14150c390_40 * */
    uint8_t _pad_0x20[77];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[16];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_38) == 248, "");

struct s_1413bb9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14150c390_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_39) == 28, "");

struct s_14150c390_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14150c390_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_40) == 72, "");

struct s_14150c390_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[124];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_41) == 232, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14150c390_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c390_42) == 28, "");

// 0x14150c390 class_14201c0e8__vf1 (2616 bytes)
// likely: the result (heuristic)
int8_t class_14201c0e8__vf1(struct class_14201c0e8 *this)
{
    uint64_t v1, v5, v6, v9, v10, v12, v14, v18, v22, v23, v24, v27, v28, v29, v32, v35, v39, v40, v41,
        v44, v45, v46, v53, v54, v57, v59, v60, v61, v64, v66, v68, v69, v70, v72, v74, v77, v80, v81,
        v83, v84, v85, v86, v88, v91, v93, v95, v97, v98, v99, v103, v104, v111, v112, v113, v116;
    struct s_14150c390_32 *v2;
    struct s_14150c390_33 *v3;
    struct s_14150c390_34 *v4;
    void *v7, *v13, *v17, *v19, *v31, *v33, *v34, *v43, *v47, *v48, *v51, *v52, *v55, *v56, *v62, *v63,
        *v73, *v78, *v79, *v90, *v94, *v101, *v102, *v105, *v106, *v109, *v110, *v114, *v115;
    struct s_141533150_1 *v8;
    struct s_14150c390_35 *v11;
    uint32_t v15, v37, v42, v50, v58, v65, v67, v71, v76, v82, v92, v96, v108, v117;
    struct s_14150c390_36 *v16;
    uint8_t v20, v25, v36, v75;
    struct s_1405b0510_0 *v21;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v30;
    struct s_14150c390_38 *v38, *v100;
    struct s_14150c390_42 *v49;
    bool v87, v89;
    struct s_14150c390_39 *v107;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1413f3e90(this->f0x28_64);
    v2 = (struct s_14150c390_32 *)this->f0x20_64;
    if (v2->f0x25_8 != 0 && (uint8_t)v1 != 0) {
        return 1;
    }
    v3 = (struct s_14150c390_33 *)this->f0x18_64;
    v4 = (struct s_14150c390_34 *)v3->f0x18_64;
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (this->f0x40_64 == 0) {
        v5 = v2->f0x30_64;
        if (v5 != 0) {
            v6 = sub_1413cb420(v5, v3);
            if (v6 == 0) {
                v1 = sub_1414f5dd0(v4, 0);
                if (v1 == 0) {
                    return 1;
                }
                v7 = (void *)(v1 + ((uint64_t)*(uint8_t *)(v1 + 109) << 2));
                v8 = (struct s_141533150_1 *)VCALL(v7, 30)(v7, 0) /* likely */;
                v1 = sub_141533150((void *)v2 + 56, v8);
                if (v1 == 0) {
                    return 1;
                }
                VCALL(v1, 12)(v1, v8, 0, "Error", 0, /*out rax*/ &v1) /* likely */;
                return 1;
            }
            v1 = *(uint8_t *)(v6 + 106) >> 7 != 0 ? v6 : 0;
            if (v1 != 0) {
                v9 = v1 + 8;
                *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            }
            v10 = this->f0x40_64;
            if (v10 != 0) {
                sub_14135f720(v10);
            }
            this->f0x40_64 = v1;
            this->f0x48_32 = *(uint32_u *)(v1 + 40);
        }
    }
    v11 = (struct s_14150c390_35 *)v4->f0x10_64;
    v12 = v11->f0x60_64;
    if (v12 == 0) {
        return 1;
    }
    v13 = (void *)v11->f0x58_64;
    v14 = 0;
    v15 = 0;
    for (;;) {
        if (*(uint32_u *)(v13 + (v14 << 4)) == 0) break;
        v14 = v15 + 1;
        if (v14 >= v12) {
            return 1;
        }
        v15 = v14;
    }
    v1 = (uint64_t)v15 << 4;
    v16 = *(ptr_u *)(v13 + v1 + 8);
    if (v16 == NULL) {
        return 1;
    }
    v17 = (void *)v16 + ((uint64_t)v16->f0x6d_8 << 2);
    v18 = VCALL(v17, 30)(v17, v12, v13) /* likely */;
    v19 = (void *)sub_141533150((void *)v2 + 56, v18);
    v20 = *(uint8_t *)(*(uint64_u *)(v18 + 232) + 104);
    v21 = (struct s_1405b0510_0 *)this->f0x28_64;
    shadow_0 = v20;
    v22 = sub_1405b0510(v21);
    if (v22 != 0) {
        v23 = this->f0x40_64;
        if (v23 != 0) {
            v24 = v23 + 106;
            v25 = *(uint8_t *)v24 >> 4;
            if ((v25 & 1) != 0) {
                v22 = v25;
                return 1;
            }
            if ((*(uint16_u *)v24 & 0x1000) != 0 || *(int32_u *)(v23 + 44) < -1) {
                v22 = 4096;
                return 1;
            }
        }
        if ((uint32_t)VCALL(v22, 4)(v22) /* likely */ != -1) {
            if ((uint32_t)VCALL(v22, 4)(v22) /* likely */ >= 9) {
                if ((uint8_t)((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v22 + 56) + 24) + 64) + 208) & 8) | 0x10) >= 17) {
                    *(uint8_t *)(this->f0x20_64 + 37) = 1;
                    v22 = sub_141381390(v4->f0x10_64 + 16, &local_90);
                    v26 = (struct s_14135f700_0 *)local_90;
                    v27 = *(uint64_u *)v22;
                    if (v26 != NULL) {
                        sub_14135f700(v26, /*out rax*/ &v22);
                    }
                    if (v27 != 0 && v2->f0x24_8 == 0) {
                        v28 = v2->f0x18_64 & 0xfffffffffffffffc;
                        v29 = sub_141381390(v4->f0x10_64 + 16, &local_88);
                        v30 = (struct s_14135f700_0 *)local_88;
                        v31 = *(ptr_u *)v29;
                        if (v30 != NULL) {
                            sub_14135f700(v30);
                        }
                        sub_14150d790(v31 + 24, "Failed loading SWF \"%s\": ActionScript version mismatch", v28 + 12, /*out rax*/ &v22) /* likely */;
                    }
                    v32 = this->f0x40_64;
                    if (v32 == 0 || v19 == NULL) {
                        return 1;
                    }
                    v33 = (void *)(v32 + ((uint64_t)*(uint8_t *)(v32 + 109) << 2));
                    v34 = (void *)VCALL(v33, 1)(v33) /* likely */;
                    v35 = VCALL(v34, 30)(v34) /* likely */;
                    VCALL(v19, 12)(v19, v35, this->f0x40_64, "ActionScriptMismatch", 0, /*out rax*/ &v22) /* likely */;
                    return 1;
                }
            }
        }
        if (this->f0x4c_8 != 0) {
            v36 = v20;
        } else {
            v37 = v2->f0x28_32;
            *(uint64_u *)shadow_1 = 0;
            if (v37 == -1) {
                if (v2->f0x30_64 == 0) {
                    v38 = NULL;
                } else {
                    v39 = this->f0x40_64;
                    v38 = *(ptr_u *)(v39 + 56);
                    *(ptr_u *)shadow_1 = v38;
                    if (v38 == NULL) {
                        v22 = v39;
                        return 1;
                    }
                }
            } else {
                sub_14138d2e0(this->f0x18_64, v37);
                this->f0x48_32 = 0x40000;
                v38 = NULL;
            }
            v40 = v22 + 56;
            v41 = v4->f0x10_64;
            v42 = this->f0x48_32;
            local_78 = *(uint64_u *)(*(uint64_u *)v40 + 24);
            v43 = (void *)v4->f0x18_64;
            local_70 = v22;
            local_68 = 0;
            shadow_3 = v42;
            v18 = VCALL(v43, 4)(v43, v41, &local_78, v38, &shadow_3, 3) /* likely */;
            sub_1413eb070(v18, 1);
            if (shadow_0 != 1) {
                v44 = v18 + 184;
                *(uint32_u *)v44 = *(uint32_u *)v44 | 4;
            }
            if (v2->f0x30_64 == 0) {
                sub_1415242d0(v18 + ((uint64_t)*(uint8_t *)(v18 + 109) << 2), v2->f0x28_32);
                sub_14138f2b0(this->f0x18_64, v2->f0x28_32, v18);
                v45 = this->f0x18_64 + 0x4340;
                *(uint32_u *)v45 = *(uint32_u *)v45 & 0xfffffeff;
            } else {
                sub_1413d1b90(v18);
                *(uint32_u *)(v18 + 48) = *(uint32_u *)(this->f0x40_64 + 48);
                *(uint32_u *)(v18 + 44) = *(uint32_u *)(this->f0x40_64 + 44);
                v46 = this->f0x40_64;
                if (((*(uint8_t *)(v46 + 136) >> 1) & 1) == 0) {
                    v47 = *(ptr_u *)v18;
                    v48 = (void *)sub_1413cc0b0(v46, &local_80);
                    VTCALL(v47, 128)(v18, v48) /* likely */;
                    v49 = (struct s_14150c390_42 *)local_80;
                    v50 = v49->f0x18_32;
                    v49->f0x18_32 = v50 - 1;
                    if (v50 == 1) {
                        sub_1413c5580(v49);
                    }
                    v38 = *(ptr_u *)shadow_1;
                }
                if (v38 != NULL) {
                    v51 = (void *)v38 + ((uint64_t)v38->f0x6d_8 << 2);
                    v52 = (void *)VCALL(v51, 1)(v51) /* likely */;
                } else {
                    v52 = NULL;
                }
                VCALL(v52, 28)(v52, this->f0x40_64, v18) /* likely */;
                *(uint64_u *)(this->f0x40_64 + 56) = 0;
            }
            VCALL(v18, 115)(v18, 1) /* likely */;
            v53 = v18 + 8;
            *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
            v54 = this->f0x40_64;
            if (v54 != 0) {
                sub_14135f720(v54);
            }
            this->f0x40_64 = v18;
            if (v19 != NULL) {
                if (v18 != 0) {
                    v55 = (void *)(v18 + ((uint64_t)*(uint8_t *)(v18 + 109) << 2));
                    v56 = (void *)VCALL(v55, 1)(v55) /* likely */;
                } else {
                    v56 = NULL;
                }
                v57 = VCALL(v56, 30)(v56) /* likely */;
                VCALL(v19, 9)(v19, v57, this->f0x40_64) /* likely */;
                v58 = *(uint32_u *)(*(uint64_u *)v40 + 244);
                v59 = this->f0x40_64;
                this->f0x50_32 = v58;
                VCALL(v19, 13)(v19, v57, v59, v58, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v40 + 24) + 64) + 80)) /* likely */;
            }
            this->f0x4c_8 = 1;
            sub_14135f720(v18);
            v36 = shadow_0;
        }
        v60 = v22 + 56;
        if (this->f0x50_32 != *(uint32_u *)(*(uint64_u *)v60 + 244) && v19 != NULL) {
            v61 = this->f0x40_64;
            if (v61 != 0) {
                v62 = (void *)(v61 + ((uint64_t)*(uint8_t *)(v61 + 109) << 2));
                v63 = (void *)VCALL(v62, 1)(v62) /* likely */;
            } else {
                v63 = NULL;
            }
            v64 = VCALL(v63, 30)(v63) /* likely */;
            v65 = *(uint32_u *)(*(uint64_u *)v60 + 244);
            v66 = this->f0x40_64;
            this->f0x50_32 = v65;
            VCALL(v19, 13)(v19, v64, v66, v65, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v60 + 24) + 64) + 80)) /* likely */;
        }
        if (v36 == 1) {
            if (this->f0x54_8 == 0 && (*(uint32_u *)(*(uint64_u *)v60 + 224) >> 8) & 1) {
                v67 = v2->f0x28_32;
                if (v67 != -1) {
                    v18 = sub_1414f5dd0(v4, v67);
                    if (v18 != 0) {
                        v68 = v18 + 8;
                        *(uint32_u *)v68 = *(uint32_u *)v68 + 1;
                    }
                } else {
                    v69 = this->f0x40_64;
                    v18 = (v36 & (uint8_t)(*(uint16_u *)(v69 + 106) >> 10)) != 0 ? v69 : 0;
                    if (v18 == 0) goto L_b106;
                    v70 = v18 + 8;
                    *(uint32_u *)v70 = *(uint32_u *)v70 + 1;
                }
                if (v18 != 0) {
                    VCALL(v18, 115)(v18, 0) /* likely */;
                    v71 = *(uint32_u *)(*(uint64_u *)v60 + 244);
                    v72 = VCALL(v22, 5)(v22) /* likely */;
                    sub_1413eb1d0(v18, v71, (uint32_t)v72);
                    VCALL(v18, 113)(v18, v71) /* likely */;
                    VCALL(v4, 7)(v4) /* likely */;
                    if (v19 != NULL) {
                        v73 = (void *)(v18 + ((uint64_t)*(uint8_t *)(v18 + 109) << 2));
                        v74 = VCALL(v73, 30)(v73) /* likely */;
                        VCALL(v19, 11)(v19, v74, v18) /* likely */;
                    }
                    v36 = shadow_0;
                }
            L_b106:
                this->f0x54_8 = 1;
                if (v18 != 0) {
                    sub_14135f720(v18);
                }
            }
        }
        v75 = 0;
        v76 = *(uint32_u *)(*(uint64_u *)v60 + 224) & 0xf;
        if (v76 < 2) {
            return v75;
        }
        if (v76 != 2) {
            if (v76 - 3 > 1 || v19 == NULL) {
                return 1;
            }
            v77 = this->f0x40_64;
            if (v77 != 0) {
                v78 = (void *)(v77 + ((uint64_t)*(uint8_t *)(v77 + 109) << 2));
                v79 = (void *)VCALL(v78, 1)(v78) /* likely */;
            } else {
                v79 = NULL;
            }
            v80 = VCALL(v79, 30)(v79) /* likely */;
            v81 = this->f0x40_64;
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v60 + 24) + 64) + 228) == 4) {
                VCALL(v19, 12)(v19, v80, v81, "Error", 0) /* likely */;
                return 1;
            }
            VCALL(v19, 12)(v19, v80, v81, "Canceled", 0) /* likely */;
            return 1;
        }
        v82 = v2->f0x28_32;
        if (v82 != -1) {
            v83 = sub_1414f5dd0(v4, v82);
            if (v83 != 0) {
                v84 = v83 + 8;
                *(uint32_u *)v84 = *(uint32_u *)v84 + 1;
            }
        } else {
            v85 = this->f0x40_64;
            v83 = ((uint8_t)(*(uint16_u *)(v85 + 106) >> 10) & 1) != 0 ? v85 : 0;
            if (v83 != 0) {
                v86 = v83 + 8;
                *(uint32_u *)v86 = *(uint32_u *)v86 + 1;
            }
            VCALL(v4, 35)(v4, this->f0x40_64) /* likely */;
        }
        v87 = v83 == 0;
        if (!v87) {
            if (v36 != 1) {
                v88 = v83 + 184;
                *(uint32_u *)v88 = *(uint32_u *)v88 & 0xfffffffb;
            }
            v89 = v19 == NULL;
            if (!v89) {
                v90 = (void *)(v83 + ((uint64_t)*(uint8_t *)(v83 + 109) << 2));
                v91 = VCALL(v90, 30)(v90) /* likely */;
                VCALL(v19, 10)(v19, v91, v83, 0) /* likely */;
            }
            if (this->f0x54_8 == 0) {
                VCALL(v83, 115)(v83, 0) /* likely */;
                v92 = *(uint32_u *)(*(uint64_u *)v60 + 244);
                v93 = VCALL(v22, 5)(v22) /* likely */;
                sub_1413eb1d0(v83, v92, (uint32_t)v93);
                VCALL(v83, 113)(v83, v92) /* likely */;
                VCALL(v4, 7)(v4) /* likely */;
                if (v89) {
                    v75 = v92;
                } else {
                    v94 = (void *)(v83 + ((uint64_t)*(uint8_t *)(v83 + 109) << 2));
                    v95 = VCALL(v94, 30)(v94) /* likely */;
                    VCALL(v19, 11)(v19, v95, v83) /* likely */;
                    v75 = v92;
                }
            }
            this->f0x54_8 = 1;
        }
        v75 = 1;
        if (!v87) {
            sub_14135f720(v83);
        }
        return v75;
    }
    if (v2->f0x30_64 == 0) {
        v96 = v2->f0x28_32;
        if (v96 != -1) {
            v97 = sub_1414f5dd0(v4, v96);
            if (v97 != 0) {
                v98 = v97 + 8;
                *(uint32_u *)v98 = *(uint32_u *)v98 + 1;
            }
            v99 = this->f0x40_64;
            if (v99 == 0) {
                v22 = v97;
            } else {
                sub_14135f720(v99, /*out rax*/ &v22);
            }
            this->f0x40_64 = v97;
        }
    } else {
        v22 = this->f0x40_64;
        v100 = *(ptr_u *)(v22 + 56);
        if (v100 == NULL) {
            return 1;
        }
        v101 = (void *)v100->f0x0_64;
        *(uint32_u *)shadow_1 = 0x10001;
        sub_1413bb9c0(VTCALL(v101, 67)(v100) /* likely */, local_60, shadow_1);
        v102 = (void *)v4->f0x30_64;
        shadow_2 = this->f0x48_32;
        v103 = VCALL(v102, 4)(v102, this->f0x18_64, local_60, v100, &shadow_2, 3) /* likely */;
        *(uint32_u *)(v103 + 48) = *(uint32_u *)(this->f0x40_64 + 48);
        *(uint32_u *)(v103 + 44) = *(uint32_u *)(this->f0x40_64 + 44);
        v104 = this->f0x40_64;
        if (((*(uint8_t *)(v104 + 136) >> 1) & 1) == 0) {
            v105 = *(ptr_u *)v103;
            v106 = (void *)sub_1413cc0b0(v104, &local_98);
            VTCALL(v105, 128)(v103, v106) /* likely */;
            v107 = (struct s_14150c390_39 *)local_98;
            v108 = v107->f0x18_32;
            v107->f0x18_32 = v108 - 1;
            if (v108 == 1) {
                sub_1413c5580(v107);
            }
        }
        sub_1413d1b90(v103);
        v109 = (void *)v100 + ((uint64_t)v100->f0x6d_8 << 2);
        v110 = (void *)VCALL(v109, 1)(v109) /* likely */;
        VCALL(v110, 27)(v110, this->f0x40_64, v103) /* likely */;
        *(uint64_u *)(this->f0x40_64 + 56) = 0;
        v111 = v103 + 8;
        *(uint32_u *)v111 = *(uint32_u *)v111 + 1;
        v112 = this->f0x40_64;
        if (v112 != 0) {
            sub_14135f720(v112);
        }
        this->f0x40_64 = v103;
        sub_14135f720(v103, /*out rax*/ &v22);
    }
    v113 = this->f0x40_64;
    if (v113 != 0 && v19 != NULL) {
        v114 = (void *)(v113 + ((uint64_t)*(uint8_t *)(v113 + 109) << 2));
        v115 = (void *)VCALL(v114, 1)(v114) /* likely */;
        v116 = VCALL(v115, 30)(v115) /* likely */;
        v22 = VCALL(v19, 12)(v19, v116, this->f0x40_64, "URLNotFound", 0) /* likely */;
    }
    v117 = v2->f0x28_32;
    if (v117 != -1) {
        sub_14138d2e0(this->f0x18_64, v117, /*out rax*/ &v22);
    }
    return 1;
}
