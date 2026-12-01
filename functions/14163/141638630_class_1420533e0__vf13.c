/* class_1420533e0::vf13 @ 0x141638630
 * name: class_1420533e0::vf13 (vtable); C name class_1420533e0__vf13
 * 3472 bytes, 199 blocks, 887 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416386cf (indirect)
 *   0x1416386de sub_14135f720
 *   0x14163872f (indirect)
 *   0x14163873e sub_14135f720
 *   0x14163876f sub_141387a10
 *   0x1416387a7 sub_14138ee60
 *   0x1416387b9 sub_14135f720
 *   0x1416387dd sub_14135f720
 *   0x1416387fc sub_14135f720
 *   0x141638835 sub_1413c3e10
 *   0x1416388dc (indirect)
 *   0x141638944 (indirect)
 *   0x1416389a9 sub_1413cd020
 *   0x141638a12 (indirect)
 *   0x141638a54 sub_141651c60
 *   0x141638aaa sub_14135f720
 *   0x141638ac3 (indirect)
 *   0x141638b1e (indirect)
 *   0x141638b31 sub_14135f720
 *   0x141638b9e logf (import)
 *   0x141638bd3 sub_1413f45b0
 *   0x141638be8 sub_14135f720
 *   0x141638c26 sub_1413f45b0
 *   0x141638c36 (indirect)
 *   0x141638c45 sub_14135f720
 *   0x141638c7b (indirect)
 *   0x141638c90 sub_141397580
 *   0x141638d2b (indirect)
 *   0x141638d75 (indirect)
 *   0x141638d99 sub_1413f45b0
 *   0x141638dae sub_14135f720
 *   0x141638df1 (indirect)
 *   0x141638e3f sub_1413f4730
 *   0x141638ea8 (indirect)
 *   0x141638eee (indirect)
 *   0x141638efe sub_1413f45b0
 *   0x141638f13 sub_1413f45b0
 *   0x141638f3b sub_14135f720
 *   0x141638f49 sub_14135f720
 *   0x141638f60 sub_1413f45b0
 *   0x141638f6b (indirect)
 *   0x141638f80 sub_14135f720
 *   0x141638fb8 sub_1413f45b0
 *   0x141638fc8 (indirect)
 *   0x141638fd7 sub_14135f720
 *   0x141638ff5 sub_14135f720
 *   0x1416390d4 (indirect)
 *   0x141639101 sub_141651c60
 *   0x141639176 memmove (import)
 *   0x1416391ab sub_14135f720
 *   0x1416391d5 sub_14135f720
 *   0x1416391e6 (indirect)
 *   0x141639232 (indirect)
 *   0x141639249 sub_14135f720
 *   0x141639283 sub_141651c60
 *   0x1416392f6 (indirect)
 *   0x141639305 sub_1413f4730
 *   0x14163931e sub_14135f690
 *   0x14163933e (indirect)
 *   0x141639360 (indirect)
 *   0x141639389 sub_14135f720
 *   0x141639396 sub_14135f720
 *   0x1416393a3 sub_14135f720
 * structure: 103 ifs, 0 switches, 7 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142054c48 g_142054c48 read|addr|arg|indexed 4
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf13(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x158_64 */

struct s_141638630_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141638630_35 * */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_141638630_33 * */
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[8];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint8_t f0x4c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_32) == 77, "");

struct s_141638630_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141638630_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_33) == 16, "");

struct s_141638630_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[82];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_34) == 193, "");

struct s_141638630_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141638630_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_35) == 16, "");

struct s_141638630_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_36) == 107, "");

struct s_141638630_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_37) == 188, "");

struct s_141638630_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_38) == 937, "");

struct s_141638630_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_39) == 193, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141638630_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_40) == 65, "");

struct s_141638630_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_41) == 110, "");

struct s_141638630_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* struct s_141638630_42 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[82];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_42) == 193, "");

struct s_141638630_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_43) == 352, "");

struct s_141638630_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_44) == 65, "");

struct s_141638630_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* struct s_141638630_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141638630_45) == 352, "");

// 0x141638630 class_1420533e0__vf13 (3472 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf13(struct class_1420533e0 *this, uint32_t a2)
{
    uint64_t v1, v23, v31, v32, v37, v38, v45, v46, v47, v49, v50, v53, v62, v67, v69, v74, v76, v82,
        v86, v88, v104, v110, v112, v113, v115, v119, v123, v124, v126, v127, v129, v130, v131, v132,
        v133, v134, v135, v136, v138, v142, v153;
    struct s_141638630_32 *v2;
    struct s_141638630_33 *v3, *v150, *v154;
    struct s_141638630_34 *v4;
    uint32_t v5, v7, v11, v13, v21, v63, v66, v77, v79, v92, v97, v151, v155;
    void *v6, *v12, *v15, *v19, *v28, *v30, *v35, *v36, *v42, *v43, *v44, *v48, *v52, *v59, *v70, *v72,
        *v75, *v78, *v83, *v84, *v85, *v87, *v90, *v91, *v93, *v98, *v99, *v103, *v106, *v108, *v114,
        *v117, *v118, *v125, *v128, *v137, *v141, *v152, *v156;
    bool v8, v14, v18, v22, v109, v149;
    struct s_141638630_35 *v9;
    struct s_141638630_36 *v10, *v17;
    struct s_141638630_37 *v16;
    uint8_t v20, v24, v25, v26, v27, v29, v34, v39, v40, v41, v55, v56, v57, v58, v64, v73, v94, v100,
        v122, v140, v145, v146, v148;
    int64_t v33, v65, v116;
    struct s_14135f720_0 *v51;
    struct s_141638630_40 *v54;
    struct s_14135f720_0 *v60;
    struct s_141638630_41 *v61;
    struct s_14135f720_0 *v68;
    struct s_14135f720_0 *v71;
    float v80, v81;
    struct s_14135f720_0 *v89;
    struct s_141638630_42 *v95, *v96, *v120, *v121, *v147;
    struct s_14135f720_0 *v101;
    struct s_14135f720_0 *v102;
    struct s_14135f720_0 *v105;
    struct s_14135f720_0 *v107;
    struct s_141638630_43 *v111;
    struct s_141638630_44 *v139;
    struct s_14135f720_0 *v143;
    struct s_141638630_45 *v144;
    struct s_14135f720_0 *v157;
    struct s_14135f720_0 *v158;
    uint64_t local_118;
    uint32_t local_110;
    uint8_t local_10c;
    uint8_t local_108;
    uint8_t local_107;
    uint8_t local_106;
    uint8_t local_105;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4;
    uint8_t local_f0;
    uint8_t local_ef;
    uint8_t local_ee;
    uint8_t local_ed;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint16_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = a2;
    *(uint32_u *)shadow_2 = 0;
    if (a2 < 6) {
        v2 = (struct s_141638630_32 *)(this->f0x10_64 + 4712 + v1 * 80);
    } else {
        v2 = NULL;
    }
    v3 = (struct s_141638630_33 *)v2->f0x10_64;
    *(ptr_u *)shadow_3 = v2;
    local_d8 = 0;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141638630_34 *)v3->f0x8_64;
        if (v4 == NULL) {
            v5 = v3->f0x0_32;
            v3->f0x0_32 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
            }
            v2->f0x10_64 = 0;
            v4 = NULL;
        } else {
            local_d8 = (uint64_t)v4;
            v7 = v4->f0x8_32;
            if (v7 != 0) {
                v4->f0x8_32 = v7 + 1;
                v4->f0x8_32 = v4->f0x8_32 + 1;
            } else {
                local_d8 = 0;
                v4 = NULL;
            }
        }
    }
    v8 = v4 == NULL;
    if (!v8) {
        sub_14135f720(v4);
    }
    v9 = (struct s_141638630_35 *)v2->f0x0_64;
    local_e8 = 0;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_141638630_36 *)v9->f0x8_64;
        if (v10 == NULL) {
            v11 = v9->f0x0_32;
            v9->f0x0_32 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v9) /* likely */;
            }
            v2->f0x0_64 = 0;
            v10 = NULL;
        } else {
            local_e8 = (uint64_t)v10;
            v13 = v10->f0x8_32;
            if (v13 != 0) {
                v10->f0x8_32 = v13 + 1;
                v10->f0x8_32 = v10->f0x8_32 + 1;
            } else {
                local_e8 = 0;
                v10 = NULL;
            }
        }
    }
    v14 = v10 == NULL;
    if (!v14) {
        sub_14135f720(v10);
    }
    v15 = (void *)this->f0x10_64;
    local_90 = 0;
    local_8c = 0;
    local_74 = 0xffffffff;
    *(uint128_u *)local_a0 = 0;
    local_84 = 0;
    local_7c = 0;
    sub_141387a10(v15, a2, local_a0);
    if (local_74 == a2) {
        v16 = *(ptr_u *)local_a0;
        if (v16 != NULL && ((uint8_t)(v16->f0xb8_32 >> 12) & 1) == 0) {
            v17 = *(ptr_u *)&local_a0[8];
            if (v17 != NULL) {
                v17->f0x8_32 = v17->f0x8_32 + 1;
                if (!v14) {
                    sub_14135f720(v10);
                }
                local_e8 = (uint64_t)v17;
                v10 = v17;
                this = (struct class_1420533e0 *)shadow_0;
            } else {
                this = (struct class_1420533e0 *)shadow_0;
                sub_14138ee60(this->f0x10_64, a2, v10);
            }
        }
    }
    if (!v8 && ((v4->f0x6a_8 >> 4) & 1) != 0) {
        sub_14135f720(v4);
        local_d8 = 0;
        v4 = NULL;
    }
    if (v10 != NULL && ((v10->f0x6a_8 >> 4) & 1) != 0) {
        sub_14135f720(v10);
        local_e8 = 0;
        v10 = NULL;
    }
    v18 = v4 == NULL;
    if (!v18) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
    }
    local_b8 = (uint64_t)v4;
    if (a2 > 5) {
        v19 = NULL;
    } else {
        v19 = (void *)(v1 * 1672 + 5208 + this->f0x10_64);
    }
    v20 = *(uint8_t *)sub_1413c3e10(v19, shadow_2);
    v21 = v2->f0x34_32;
    *(uint32_u *)local_dc = *(uint8_t *)(this->f0x48_64 + 936) != 0 ? (uint32_t)16 : 1;
    local_e0 = v2->f0x30_32 ^ v21;
    v22 = v10 == NULL;
    if (v22) {
        local_d0 = this->f0x158_64;
    } else {
        local_d0 = (uint64_t)v10;
    }
    if (((uint8_t)v21 & 1) != 0) {
        if ((v2->f0x4c_8 & 4) != 0) {
            if ((void *)v10 == v4) {
                v23 = 0xffffffff;
                goto L_b86;
            }
            if (!v18) {
                v24 = v4->f0xc0_8;
                if (v24 == 0) {
                    v25 = 255;
                } else {
                    v26 = v24 - 1;
                    v4->f0xc0_8 = v26;
                    v25 = v26;
                }
                v27 = shadow_1;
                local_110 = 0;
                local_105 = 0;
                local_10c = 0;
                v28 = (void *)v4->f0x0_64;
                local_107 = v27;
                local_108 = v25;
                local_118 = 0x10000;
                local_106 = v20;
                VTCALL(v28, 101)(v4, &local_118) /* likely */;
            }
            v2->f0x4c_8 = v2->f0x4c_8 & 0xfb;
        } else {
            if ((void *)v10 != v4) goto L_b59;
            if (!v18) {
                v29 = v4->f0xc0_8;
                local_107 = shadow_1;
                local_108 = v29;
                local_118 = 0x8000;
                v4->f0xc0_8 = v29 + 1;
                local_106 = v20;
                local_110 = 0;
                local_105 = 0;
                local_10c = 0;
                VCALL(v4, 101)(v4, &local_118) /* likely */;
            }
            v2->f0x4c_8 = v2->f0x4c_8 | 4;
        }
    }
    if ((void *)v10 == v4) {
        v23 = 0xffffffff;
    } else {
    L_b59:
        v23 = (uint64_t)shadow_1 * 224;
        v30 = (void *)shadow_0;
        v31 = v23 + (uint64_t)v30;
        v32 = *(uint64_u *)(v31 + 888);
        *(uint64_u *)shadow_2 = v32;
        v33 = v32 - 1;
        if (v33 >= 0) {
            v34 = shadow_1;
            do {
                if (!v22) {
                    v35 = *(ptr_u *)(*(uint64_u *)(v31 + 880) + (v33 << 3));
                    if (v35 == v10) break;
                    if ((uint8_t)sub_1413cd020(v35, v10) != 0) break;
                }
                v36 = (void *)(v31 + 880);
                v37 = v33 << 3;
                v38 = *(uint64_u *)(*(uint64_u *)v36 + v37) + 192;
                v39 = *(uint8_t *)v38;
                if (v39 == 0) {
                    v40 = 255;
                } else {
                    v41 = v39 - 1;
                    *(uint8_t *)v38 = v41;
                    v40 = v41;
                }
                local_118 = 0x4000;
                local_110 = 0;
                local_105 = 0;
                local_10c = 0;
                v42 = *(ptr_u *)v36;
                local_107 = v34;
                local_108 = v40;
                local_106 = v20;
                v43 = *(ptr_u *)(v42 + v37);
                VCALL(v43, 101)(v43, &local_118) /* likely */;
                v33 = v33 - 1;
            } while (v33 > -1);
            v32 = *(uint64_u *)shadow_2;
            v30 = (void *)shadow_0;
            v4 = (struct s_141638630_34 *)local_d8;
            v2 = *(ptr_u *)shadow_3;
        }
        v44 = v30 + (v23 + 880);
        v45 = *(uint64_u *)(v44 + 8);
        *(uint64_u *)shadow_2 = v45;
        v46 = v33 - v32 + (v45 + 1);
        sub_141651c60(v44, v44, v46);
        v47 = *(uint64_u *)shadow_2;
        if (v46 > v47) {
            if (v46 != v47) {
                v48 = (void *)(*(uint64_u *)(v23 + shadow_0 + 880) + (v47 << 3));
                v49 = v46 - v47;
                do {
                    if (v48 != NULL) {
                        *(uint64_u *)v48 = 0;
                    }
                    v48 = v48 + 8;
                    v49 = v49 - 1;
                } while (v49 != 0);
            }
        }
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v50 = v23 + shadow_0 + 904;
            v51 = *(ptr_u *)v50;
            if (v51 != NULL) {
                sub_14135f720(v51);
            }
            *(ptr_u *)v50 = v4;
            v52 = (void *)v4 + ((uint64_t)v4->f0x6d_8 << 2);
            v53 = VCALL(v52, 1)(v52) /* likely */;
            if (v53 == 0) {
                v54 = NULL;
            } else {
                v54 = (struct s_141638630_40 *)(v53 - 56);
            }
            v55 = v54->f0x40_8;
            if (v55 == 0) {
                v56 = 255;
            } else {
                v57 = v55 - 1;
                v54->f0x40_8 = v57;
                v56 = v57;
            }
            v58 = shadow_1;
            local_108 = v56;
            v59 = (void *)v4->f0x0_64;
            local_107 = v58;
            local_118 = 0x100000b;
            local_110 = 0;
            local_105 = 0;
            local_10c = 0;
            local_106 = v20;
            VTCALL(v59, 101)(v4, &local_118) /* likely */;
            v60 = *(ptr_u *)v50;
            if (v60 == NULL) {
                *(uint64_u *)v50 = 0;
            } else {
                sub_14135f720(v60);
                *(uint64_u *)v50 = 0;
            }
        }
    }
L_b86:
    v61 = (struct s_141638630_41 *)local_d0;
    v62 = shadow_0;
    v63 = shadow_1;
    *(uint8_t *)shadow_2 = 0;
    v64 = 0;
    do {
        v65 = v64;
        if (((uint8_t)(local_e0 >> (v64 & 0x1f)) & 1) == 0 || !((v2->f0x34_32 >> ((uint32_t)v64 & 0x1f)) & 1)) goto continue_b115;
        if (v64 < 5) {
            v66 = *(uint32_u *)(g_142054c48 + (v65 << 2));
        } else {
            v66 = f32_to_i64_trunc(as_f32((uint32_t)logf(v65, g_142054c48) /* likely */));
        }
        local_c8 = ((uint64_t)v66 + 76) * 3;
        local_c0 = (uint64_t)v63 * 224 + v62;
        v67 = sub_1413f45b0(v2, &local_70, v65);
        v68 = (struct s_14135f720_0 *)local_70;
        v69 = *(uint64_u *)v67;
        *(uint64_u *)shadow_3 = v69;
        if (v68 != NULL) {
            sub_14135f720(v68);
            v69 = *(uint64_u *)shadow_3;
        }
        if (v69 != 0) {
            local_118 = 4096;
            local_110 = 0;
            local_105 = 0;
            local_108 = 0;
            local_10c = v64;
            local_107 = v63;
            local_106 = v20;
            v70 = *(ptr_u *)sub_1413f45b0(v2, &local_68, v65);
            VCALL(v70, 101)(v70, &local_118) /* likely */;
            v71 = (struct s_14135f720_0 *)local_68;
            if (v71 != NULL) {
                sub_14135f720(v71);
            }
        }
        local_100 = 32;
        local_f8 = 0;
        local_ed = 0;
        local_f0 = 0;
        v72 = (void *)v61->f0x0_64;
        local_f4 = v64;
        local_ef = v63;
        local_ee = v20;
        VTCALL(v72, 101)(v61, &local_100) /* likely */;
        if ((v2->f0x4c_8 & 4) == 0) {
            v73 = v64;
        } else {
            *(uint8_t *)shadow_3 = 0;
            v74 = sub_141397580();
            v75 = (void *)local_c0;
            v76 = local_c8;
            v77 = v74 / 1000;
            v78 = v75 + (v76 << 2);
            v79 = *(uint32_u *)v78;
            if (v79 != 0) {
                v80 = v2->f0x38_f32;
                v81 = v2->f0x3c_f32;
                if (v77 <= v79 + 300) {
                    if (f32_to_i32_trunc(*(float_u *)(v78 + 4) * 0.05f) == f32_to_i32_trunc(v80 * 0.05f)) {
                        if (f32_to_i32_trunc(*(float_u *)(v78 + 8) * 0.05f) == f32_to_i32_trunc(v81 * 0.05f)) {
                            v82 = v61->f0x6d_8;
                            *(uint8_t *)shadow_3 = 1;
                            v83 = (void *)v61 + (v82 << 2);
                            v84 = (void *)VCALL(v83, 1)(v83, v76, v75) /* likely */;
                            if (v84 != NULL) {
                                v84 = v84 - 56;
                            }
                            if ((*(uint8_t *)(v84 + 65) & 2) != 0) {
                                local_10c = *(uint8_t *)shadow_2;
                                v85 = (void *)v61->f0x0_64;
                                local_118 = 0x100000d;
                                local_110 = 0;
                                local_105 = 0;
                                local_107 = v63;
                                local_108 = 0;
                                local_106 = v20;
                                VTCALL(v85, 101)(v61, &local_118) /* likely */;
                                v86 = local_c8;
                                v87 = (void *)local_c0;
                                *(uint32_u *)(v87 + (v86 << 2)) = 0;
                                goto L_b113;
                            }
                        }
                    }
                }
            }
            v88 = sub_1413f45b0(v2, &local_b0, v65);
            v89 = (struct s_14135f720_0 *)local_b0;
            v90 = *(ptr_u *)v88;
            local_a8 = (uint64_t)v90;
            if (v89 != NULL) {
                sub_14135f720(v89);
                v90 = (void *)local_a8;
            }
            if (v61 == v90) {
                local_118 = 0x100000c;
                local_110 = 0;
                local_105 = 0;
                local_10c = *(uint8_t *)shadow_2;
                v91 = (void *)v61->f0x0_64;
                local_107 = v63;
                local_108 = 0;
                local_106 = v20;
                VTCALL(v91, 101)(v61, &local_118) /* likely */;
            }
            if (*(uint8_t *)shadow_3 == 0) {
                v86 = local_c8;
                v87 = (void *)local_c0;
                *(uint32_u *)(v87 + (v86 << 2)) = v77;
            } else {
                v86 = local_c8;
                v87 = (void *)local_c0;
                *(uint32_u *)(v87 + (v86 << 2)) = 0;
            }
        L_b113:
            v92 = v2->f0x3c_32;
            v73 = *(uint8_t *)shadow_2;
            v93 = v87 + (v86 << 2);
            *(uint32_u *)(v93 + 4) = v2->f0x38_32;
            *(uint32_u *)(v93 + 8) = v92;
        }
        sub_1413f4730(v2, v64, 0);
        v64 = v73;
    continue_b115:
        v94 = v64 + 1;
        *(uint8_t *)shadow_2 = v94;
        v64 = v94;
    } while (v64 < *(uint8_t *)local_dc);
    v95 = (struct s_141638630_42 *)local_d8;
    v96 = (struct s_141638630_42 *)local_e8;
    v97 = shadow_1;
    if (v2->f0x48_32 != 0) {
        local_100 = 0x100000e;
        local_f8 = 0;
        local_f4 = 0;
        local_f0 = 0;
        local_ed = v2->f0x48_8;
        v98 = (void *)v61->f0x0_64;
        local_ef = v97;
        local_ee = v20;
        VTCALL(v98, 101)(v61, &local_100) /* likely */;
    }
    if ((v2->f0x4c_8 & 8) != 0) {
        local_100 = 8;
        local_f8 = 0;
        local_f4 = 0;
        local_f0 = 0;
        local_ed = v2->f0x48_8;
        v99 = (void *)v61->f0x0_64;
        local_ef = v97;
        local_ee = v20;
        VTCALL(v99, 101)(v61, &local_100) /* likely */;
        if (*(uint64_u *)sub_1413f45b0(v2, shadow_3, 0) == 0) {
            v100 = 1;
            v61 = (struct s_141638630_41 *)(((uint64_t)v61 & 0xffffffffffffff00) | 0);
        } else if (*(uint64_u *)sub_1413f45b0(v2, shadow_2, 0) == (uint64_t)v61) {
            v100 = 3;
            v61 = (struct s_141638630_41 *)(((uint64_t)v61 & 0xffffffffffffff00) | 0);
        } else {
            v100 = 3;
            v61 = (struct s_141638630_41 *)(((uint64_t)v61 & 0xffffffffffffff00) | 1);
        }
        if ((v100 & 2) != 0) {
            v101 = *(ptr_u *)shadow_2;
            if (v101 != NULL) {
                sub_14135f720(v101);
            }
        }
        v102 = *(ptr_u *)shadow_3;
        if (v102 != NULL) {
            sub_14135f720(v102);
        }
        if ((uint8_t)(uint64_t)v61 != 0) {
            v103 = *(ptr_u *)sub_1413f45b0(v2, shadow_2, 0);
            v104 = VCALL(v103, 82)(v103) /* likely */;
            v105 = *(ptr_u *)shadow_2;
            v61 = (struct s_141638630_41 *)(((uint64_t)v61 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v104 == 4));
            if (v105 != NULL) {
                sub_14135f720(v105);
            }
            if ((uint32_t)v104 == 4) {
                local_118 = 8;
                local_110 = 0;
                local_105 = 0;
                local_10c = 0;
                local_108 = 0;
                local_107 = v97;
                local_106 = v20;
                v106 = *(ptr_u *)sub_1413f45b0(v2, shadow_2, 0);
                VCALL(v106, 100)(v106, &local_118) /* likely */;
                v107 = *(ptr_u *)shadow_2;
                if (v107 != NULL) {
                    sub_14135f720(v107);
                }
            }
        }
    }
    if (v96 == v95) {
        if (v96 != NULL) {
            v96 = v95;
        } else {
            v108 = (void *)((uint64_t)v97 * 224 + (shadow_0 + 880));
            sub_141651c60(v108, v108, 0);
            v96 = v95;
        }
    } else {
        v109 = v96 == NULL;
        if (!v109) {
            v96->f0x8_32 = v96->f0x8_32 + 1;
        }
        if (v95 != NULL) {
            sub_14135f720(v95);
        }
        if (!v109) {
            v110 = shadow_1;
            v111 = (struct s_141638630_43 *)shadow_0;
            v112 = v110 * 224;
            *(uint64_u *)shadow_2 = v112;
            v113 = v112 + (uint64_t)v111;
            v114 = (void *)(v113 + 888);
            v115 = *(uint64_u *)v114;
            if (v115 != 0) {
                v116 = v115 - 1;
                if (v116 >= 0) {
                    v117 = (void *)(*(uint64_u *)(v113 + 880) + (v116 << 3));
                    for (;;) {
                        if (*(uint64_u *)v117 == (uint64_t)v96) goto L_b167;
                        v116 = v116 - 1;
                        if (v116 <= -1) {
                            v110 = shadow_1;
                            break;
                        }
                        v117 = v117 - 8;
                    }
                }
            }
            v96->f0x8_32 = v96->f0x8_32 + 1;
            v118 = (void *)v111->f0x158_64;
            v119 = *(uint64_u *)v114;
            local_b0 = (uint64_t)v118;
            *(uint64_u *)shadow_3 = v119;
            for (v120 = (uint64_t)v96; v120 != v118 && (v119 == 0 || *(uint64_u *)(*(uint64_u *)((void *)v111 + v112 + 880) + (v119 << 3) - 8) != (uint64_t)v120); v120 = (uint64_t)v121, v111 = shadow_0) {
                v122 = v120->f0xc0_8;
                local_ef = v110;
                local_f0 = v122;
                local_100 = 8192;
                local_ee = v20;
                v120->f0xc0_8 = v122 + 1;
                local_f8 = 0;
                local_ed = 0;
                local_f4 = 0;
                VCALL(v120, 101)(v120, &local_100, v111) /* likely */;
                v123 = shadow_0 + v112;
                v124 = *(uint64_u *)(v123 + 888);
                v125 = (void *)(v123 + 880);
                local_a8 = v124;
                v126 = v124 + 1;
                sub_141651c60(v125, v125, v126);
                v127 = local_a8;
                if (v126 > v127) {
                    if (v126 != v127) {
                        v128 = (void *)(*(uint64_u *)(*(uint64_u *)shadow_2 + shadow_0 + 880) + (v127 << 3));
                        v129 = v126 - v127;
                        do {
                            if (v128 != NULL) {
                                *(uint64_u *)v128 = 0;
                            }
                            v128 = v128 + 8;
                            v129 = v129 - 1;
                        } while (v129 != 0);
                    }
                }
                v130 = *(uint64_u *)shadow_2;
                v131 = shadow_0;
                v132 = *(uint64_u *)shadow_3;
                v133 = v130 + v131;
                v134 = *(uint64_u *)(v133 + 888);
                if (v132 < v134 - 1) {
                    v135 = *(uint64_u *)(v133 + 880) + (v132 << 3);
                    memmove(v135 + 8, v135, ((v134 - v132) << 3) - 8) /* likely */;
                    v130 = *(uint64_u *)shadow_2;
                    v131 = shadow_0;
                }
                v136 = *(uint64_u *)(v130 + v131 + 880) + (v132 << 3);
                if (v136 != 0) {
                    v120->f0x8_32 = v120->f0x8_32 + 1;
                    *(ptr_u *)v136 = v120;
                }
                v121 = (struct s_141638630_42 *)v120->f0x38_64;
                if (v121 != NULL) {
                    v121->f0x8_32 = v121->f0x8_32 + 1;
                }
                sub_14135f720(v120);
                v119 = *(uint64_u *)shadow_3;
                v110 = shadow_1;
                v112 = *(uint64_u *)shadow_2;
                v118 = (void *)local_b0;
                if (v121 == NULL) goto L_b167;
            }
            if (v120 != NULL) {
                sub_14135f720(v120);
            }
        L_b167:
            v137 = (void *)v96 + ((uint64_t)v96->f0x6d_8 << 2);
            v138 = VCALL(v137, 1)(v137) /* likely */;
            if (v138 == 0) {
                v139 = NULL;
            } else {
                v139 = (struct s_141638630_44 *)(v138 - 56);
            }
            v140 = v139->f0x40_8;
            v139->f0x40_8 = v140 + 1;
            local_110 = 0;
            local_105 = 0;
            local_10c = 0;
            local_107 = shadow_1;
            v141 = (void *)v96->f0x0_64;
            local_108 = v140;
            local_118 = 0x100000a;
            local_106 = v20;
            VTCALL(v141, 101)(v96, &local_118) /* likely */;
            v61 = (struct s_141638630_41 *)shadow_0;
            v142 = v112 + (uint64_t)v61 + 904;
            v143 = *(ptr_u *)v142;
            if (v143 != NULL) {
                sub_14135f720(v143);
            }
            *(uint64_u *)v142 = 0;
        }
        v2->f0x4c_8 = v2->f0x4c_8 | 4;
    }
    v144 = (struct s_141638630_45 *)shadow_0;
    v145 = shadow_1;
    v146 = 0;
    do {
        if (((uint8_t)(local_e0 >> (v146 & 0x1f)) & 1) == 0) goto continue_b182;
        if ((v2->f0x34_32 >> ((uint32_t)v146 & 0x1f)) & 1) goto continue_b182;
        local_100 = 16;
        local_f8 = 0;
        local_ed = 0;
        local_ef = v145;
        local_f0 = 0;
        local_ee = v20;
        if (v96 != NULL) {
            v147 = v96;
        } else {
            v147 = (struct s_141638630_42 *)v144->f0x158_64;
        }
        local_f4 = v146;
        VCALL(v147, 101)(v147, &local_100) /* likely */;
        sub_1413f4730(v2, v146, v147);
        v2->f0x4c_8 = v2->f0x4c_8 | 4;
    continue_b182:
        v148 = v146 + 1;
        v146 = v148;
    } while (v146 < *(uint8_t *)local_dc);
    v149 = v96 == NULL;
    if (v149) {
        v150 = (struct s_141638630_33 *)v2->f0x10_64;
        if (v150 != NULL) {
            v151 = v150->f0x0_32;
            v150->f0x0_32 = v151 - 1;
            if (v151 == 1) {
                v152 = *(ptr_u *)&g_14251f348;
                VCALL(v152, 12)(v152, v150) /* likely */;
            }
        }
        v2->f0x10_64 = 0;
    } else {
        v153 = sub_14135f690(v96);
        v154 = (struct s_141638630_33 *)v2->f0x10_64;
        if (v154 != NULL) {
            v155 = v154->f0x0_32;
            v154->f0x0_32 = v155 - 1;
            if (v155 == 1) {
                v156 = *(ptr_u *)&g_14251f348;
                VCALL(v156, 12)(v156, v154) /* likely */;
            }
        }
        v2->f0x10_64 = v153;
    }
    v2->f0x4c_8 = v2->f0x4c_8 & 0xf7;
    v157 = (struct s_14135f720_0 *)local_b8;
    v158 = (struct s_14135f720_0 *)local_e8;
    v2->f0x48_32 = 0;
    if (v157 != NULL) {
        sub_14135f720(v157);
    }
    if (v158 != NULL) {
        sub_14135f720(v158);
    }
    if (!v149) {
        sub_14135f720(v96);
    }
    return;
}
