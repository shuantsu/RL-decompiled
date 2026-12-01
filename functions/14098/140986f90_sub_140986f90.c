/* sub_140986f90 @ 0x140986f90
 * 2910 bytes, 117 blocks, 715 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140987021 (indirect)
 *   0x140987037 (indirect)
 *   0x1409870a4 sub_140324c10
 *   0x1409870c9 sub_1403c4d50
 *   0x1409870f2 sub_140324c10
 *   0x140987115 memcpy (import)
 *   0x140987157 sub_140324c10
 *   0x14098717a memcpy (import)
 *   0x1409871a9 sub_140324c10
 *   0x1409871cc memcpy (import)
 *   0x1409871dc sub_1403c4d50
 *   0x140987208 sub_140396550
 *   0x140987221 sub_140324820
 *   0x14098723e sub_140324820
 *   0x1409872c3 (indirect)
 *   0x1409872dc (indirect)
 *   0x140987302 sub_1402d7bd0
 *   0x140987323 sub_140324c10
 *   0x14098736d sub_140969b60
 *   0x1409873e4 (indirect)
 *   0x1409873fa (indirect)
 *   0x140987420 sub_1402d7bd0
 *   0x140987441 sub_140324c10
 *   0x140987496 (indirect)
 *   0x1409874a9 (indirect)
 *   0x1409874c8 sub_140969b60
 *   0x1409874de (indirect)
 *   0x1409874ec (indirect)
 *   0x14098750b sub_140969b60
 *   0x1409875cd (indirect)
 *   0x1409875de (indirect)
 *   0x140987609 (indirect)
 *   0x140987615 (indirect)
 *   0x14098763c (indirect)
 *   0x140987648 (indirect)
 *   0x140987665 (indirect)
 *   0x14098767e (indirect)
 *   0x14098778e (indirect)
 *   0x1409877a1 (indirect)
 *   0x1409877b4 (indirect)
 *   0x1409877bb (indirect)
 *   0x1409877f0 (indirect)
 *   0x140987834 (indirect)
 *   0x140987847 (indirect)
 *   0x14098785a (indirect)
 *   0x140987861 (indirect)
 *   0x140987893 (indirect)
 *   0x14098790c sub_1402d7bd0
 *   0x14098792e sub_140324c10
 *   0x14098796d (indirect)
 *   0x1409879a2 (indirect)
 *   0x140987aa9 sub_140396550
 * structure: 57 ifs, 0 switches, 3 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cef780 u"%d OnContactNotify(): Actors %d %d has been deleted!"
 *   0x141cef7f0 u"OnContactNotify(): Actors (%s) and (%s) are not in the same ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1760 g_1423c1760 read 8
 * interface:
 *   signature: i64@rax sub_140986f90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140986f90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140986f90_32 * */
    uint64_t f0x8_64; /* struct s_140986f90_32 * */
    uint64_t f0x10_64; /* pointer */
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_1) == 50, "");

struct s_140986f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140986f90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_32) == 16, "");

struct s_140986f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140986f90_35 * */
    uint8_t _pad_0x68[72];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_33) == 180, "");

struct s_140986f90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140986f90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_34) == 16, "");

struct s_140986f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140986f90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_35) == 152, "");

struct s_140986f90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_36) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140986f90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_37) == 128, "");

struct s_140986f90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_38) == 16, "");

struct s_140986f90_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_39) == 96, "");

struct s_140986f90_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_40) == 8, "");

struct s_140986f90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_41) == 16, "");

struct s_140986f90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_42) == 16, "");

struct s_140986f90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_43) == 16, "");

struct s_140986f90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_44) == 16, "");

struct s_140986f90_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_45) == 12, "");

struct s_140986f90_46 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140986f90_46) == 12, "");

// 0x140986f90 sub_140986f90 (2910 bytes)
// likely: the result (heuristic)
uint64_t sub_140986f90(uint64_t a1, struct s_140986f90_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v16, v17, v18, v29, v30, v40, v48, v50, v63, v70, v72, v73, v74, v76, v77, v80, v82,
        v83, v84, v89, v90, v91, v109, v111, v112, v113, v115, v116, v117, v119, v121, v123, v124;
    struct s_140986f90_32 *v3, *v4, *v11, *v12;
    struct s_140986f90_33 *v5, *v6, *v19;
    struct s_140986f90_34 *v7;
    struct s_140986f90_37 *v8;
    bool v9, v41, v67;
    float v10, v22, v23, v24, v25, v56, v57, v58, v68, v94, v95, v96, v99, v100, v101, v102, v103;
    int32_t v13, v14, v15, v26, v27, v28, v61, v86, v87, v88, v110, v114, v120, v122;
    struct s_140986f90_35 *v20, *v105, *v106;
    struct s_140986f90_38 *v21;
    struct s_140986f90_39 *v31;
    uint32_t v32, v35, v36, v37, v38, v39, v42, v46, v47, v52, v53, v55, v59, v62, v64, v65, v66, v108,
        v118;
    void *v33, *v43, *v44, *v45, *v60, *v69, *v71, *v78, *v79, *v81, *v92, *v97;
    struct s_140986f90_40 *v34;
    struct s_140986f90_41 *v49;
    struct s_140986f90_42 *v51;
    int8_t v54;
    struct s_140986f90_44 *v75;
    struct s_140986f90_43 *v85;
    struct s_140986f90_45 *v93;
    struct s_140986f90_46 *v98;
    struct s_140986f90_36 *v104, *v107;
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_110[2];
    uint8_t local_e8[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x30_8;
    if (v1 != 0 || a2->f0x31_8 != v1) {
        v2 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"%d OnContactNotify(): Actors %d %d has been deleted!", *(uint64_u *)&g_1423c1760, v1, a2->f0x31_8) /* likely */;
    } else {
        v3 = (struct s_140986f90_32 *)a2->f0x0_64;
        local_138 = (uint64_t)v3;
        v4 = (struct s_140986f90_32 *)a2->f0x8_64;
        local_148 = (uint64_t)v4;
        v5 = (struct s_140986f90_33 *)v3->f0x8_64;
        v6 = (struct s_140986f90_33 *)v4->f0x8_64;
        v7 = (struct s_140986f90_34 *)VCALL(v3, 1)(v3) /* likely */;
        local_160 = (uint64_t)v7;
        if ((uint64_t)v7 == VCALL(v4, 1)(v4) /* likely */) {
            v8 = (struct s_140986f90_37 *)v7->f0x8_64;
            v9 = v5 == NULL;
            if (v9 || (v5->f0xb0_32 & 0x200) == 0) {
                if (v6 == NULL || (v6->f0xb0_32 & 0x200) == 0 || v9) {
                    v10 = 1.0f;
                    goto L_b54;
                }
                v11 = v4;
                v12 = v3;
                v10 = -1.0f;
            } else {
                if (v6 == NULL) {
                    v10 = 1.0f;
                    goto L_b54;
                }
                v11 = v3;
                v12 = v4;
                v10 = 1.0f;
            }
            if (v11 != NULL && v12 != NULL) {
                v2 = VCALL(v12, 29)(v12) /* likely */;
                if ((uint8_t)v2 == 0) {
                    return v2;
                }
                v2 = VCALL(v12, 91)(v12, 128) /* likely */;
                if ((uint8_t)v2 != 0) {
                    return v2;
                }
                v13 = v8->f0x78_32;
                v14 = v13 + 1;
                v8->f0x78_32 = v14;
                v15 = v8->f0x7c_32;
                if (v14 > v15) {
                    v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 48);
                    v8->f0x7c_32 = v16;
                    v17 = v8->f0x70_64;
                    if (v17 != 0 || (int32_t)v16 >= 1) {
                        v8->f0x70_64 = sub_140324c10(v17, (uint32_t)(v16 * 3) << 4, 8) /* likely */;
                    }
                }
                v18 = (int64_t)v13 * 48 + v8->f0x70_64;
                if (v18 != 0) {
                    *(uint64_u *)v18 = 0;
                    *(uint32_u *)(v18 + 28) = 0;
                    *(uint64_u *)(v18 + 8) = 0;
                    *(uint64_u *)(v18 + 16) = 0;
                    *(uint32_u *)(v18 + 24) = 0xffffffff;
                    *(uint64_u *)(v18 + 32) = 0;
                    *(uint64_u *)(v18 + 40) = 0;
                }
                sub_140969b60(v12, v18 + 8);
                v19 = (struct s_140986f90_33 *)v11->f0x8_64;
                if (v19 != NULL) {
                    v20 = (struct s_140986f90_35 *)v19->f0x60_64;
                    if (v20 != NULL) {
                        *(uint64_u *)v18 = v20->f0x90_64;
                        v21 = (struct s_140986f90_38 *)(v18 + 32);
                        goto L_b71;
                    }
                }
                *(uint64_u *)v18 = 0;
                v21 = (struct s_140986f90_38 *)(v18 + 32);
                goto L_b71;
            }
        L_b54:
            v22 = a2->f0x20_f32;
            v23 = a2->f0x18_f32;
            v24 = a2->f0x1c_f32;
            v25 = v22 * v22;
            if (0.0001f > v24 * v24 + v23 * v23 + v25) {
                if ((uint8_t)VCALL(v3, 27)(v3, 2, v25) /* likely */ == 0) {
                    v2 = VCALL(v4, 27)(v4, 2) /* likely */;
                    if ((uint8_t)v2 == 0) {
                        return v2;
                    }
                }
            }
            v26 = v8->f0x68_32;
            v27 = v26 + 1;
            v8->f0x68_32 = v27;
            v28 = v8->f0x6c_32;
            if (v27 > v28) {
                v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 96);
                v8->f0x6c_32 = v29;
                v30 = v8->f0x60_64;
                if (v30 != 0 || (int32_t)v29 >= 1) {
                    v8->f0x60_64 = sub_140324c10(v30, (uint32_t)(v29 * 3) << 5, 8) /* likely */;
                }
            }
            v31 = (struct s_140986f90_39 *)((int64_t)v26 * 96 + v8->f0x60_64);
            if (v31 != NULL) {
                *(uint64_u *)v31 = 0;
                *(uint64_u *)((void *)v31 + 8) = 0;
                *(uint64_u *)((void *)v31 + 16) = 0;
                *(uint32_u *)((void *)v31 + 24) = 0xffffffff;
                *(uint64_u *)((void *)v31 + 32) = 0;
                *(uint64_u *)((void *)v31 + 40) = 0;
                *(uint32_u *)((void *)v31 + 48) = 0xffffffff;
                *(uint64_u *)((void *)v31 + 56) = 0;
                *(uint64_u *)((void *)v31 + 64) = 0;
            }
            if ((uint16_t)VCALL(v3, 22)(v3) /* likely */ == 2) {
                v32 = 1;
            } else if ((uint16_t)VCALL(v3, 22)(v3) /* likely */ != 4) {
                v32 = 0;
            } else {
                v32 = 1;
            }
            v31->f0x0_32 = v32;
            v33 = (void *)v31 + 8;
            sub_140969b60(v3, v33);
            v34 = (struct s_140986f90_40 *)local_148;
            if ((uint16_t)VCALL(v34, 22)(v34, v33) /* likely */ == 2) {
                v35 = 1;
            } else if ((uint16_t)VCALL(v34, 22)(v34) /* likely */ != 4) {
                v35 = 0;
            } else {
                v35 = 1;
            }
            v31->f0x4_32 = v35;
            sub_140969b60(v34, (void *)v31 + 32);
            v36 = a2->f0x28_32;
            v37 = a2->f0x2c_32;
            v31->f0x54_32 = a2->f0x24_32;
            v31->f0x58_32 = v36;
            v31->f0x5c_32 = v37;
            v38 = a2->f0x1c_32;
            v39 = a2->f0x20_32;
            v31->f0x48_32 = a2->f0x18_32;
            v31->f0x4c_32 = v38;
            v31->f0x50_32 = v39;
            v21 = (void *)v31 + 56;
        L_b71:
            v40 = a2->f0x10_64;
            v41 = v40 == 0;
            if (v41) {
                v42 = 0;
            } else {
                v42 = *(uint32_u *)v40;
            }
            v43 = (void *)(v41 ? v40 : v40 + 4);
            for (;;) {
                *(uint32_u *)&local_e8[4] = v42 - 1;
                if (v42 == 0) {
                    return v42;
                }
                v44 = (void *)(((uint64_t)*(uint32_u *)(v43 + 4) << 32) | *(uint32_u *)v43);
                local_140 = (uint64_t)v44;
                v45 = (void *)(((uint64_t)*(uint32_u *)(v43 + 12) << 32) | *(uint32_u *)(v43 + 8));
                local_158 = (uint64_t)v45;
                v46 = *(uint32_u *)(v43 + 16);
                *(uint16_u *)local_110 = (uint16_t)(v46 >> 16);
                if ((uint32_t)VCALL(v44, 23)(v44) /* likely */ == 4) {
                    local_174 = 1;
                } else {
                    v47 = (uint32_t)VCALL(v45, 23)(v45) /* likely */;
                    local_174 = 0;
                    if (v47 == 4) {
                        local_174 = 1;
                    }
                }
                v48 = *(uint64_u *)(v7->f0x0_64 + 640);
                v49 = (struct s_140986f90_41 *)((fn_t)v48)(v7, (uint16_t)VCALL(v44, 20)(v44) /* likely */) /* likely */;
                local_180 = 0;
                if (v49 != NULL) {
                    local_180 = v49->f0x8_64;
                }
                v50 = *(uint64_u *)(v7->f0x0_64 + 640);
                v51 = (struct s_140986f90_42 *)((fn_t)v50)(v7, (uint16_t)VCALL(v45, 20)(v45) /* likely */) /* likely */;
                local_188 = 0;
                if (v51 != NULL) {
                    local_188 = v51->f0x8_64;
                }
                local_150 = (uint32_t)VCALL(v44, 23)(v44) /* likely */;
                v52 = (uint32_t)VCALL(v45, 23)(v45) /* likely */;
                shadow_1 = v52;
                v43 = v43 + 20;
                v53 = (uint16_t)v46;
                v54 = *(uint8_t *)local_110;
                v55 = v52;
                for (;;) {
                    local_14c = v53 - 1;
                    if (v53 == 0) break;
                    v56 = *(float_u *)v43;
                    v57 = *(float_u *)(v43 + 4);
                    v58 = *(float_u *)(v43 + 8);
                    v59 = *(uint32_u *)(v43 + 12);
                    v43 = v43 + 16;
                    for (;;) {
                        local_178 = v59 - 1;
                        if (v59 == 0) break;
                        v60 = v43 + 12;
                        v61 = *(uint32_u *)v60;
                        v62 = (uint32_t)v61 | 0x80000000;
                        shadow_3 = v62;
                        v63 = (v54 > -1 ? (uint32_t)4 : 8) + (uint64_t)v60;
                        if ((v54 & 4) == 0) {
                            *(uint32_u *)local_e8 = 0xffffffff;
                            v64 = 0xffffffff;
                            v65 = 0xffffffff;
                        } else {
                            v66 = *(uint32_u *)v63;
                            v67 = v61 > -1;
                            if (v67) {
                                v65 = v66 >> 16;
                            } else {
                                v65 = *(uint32_u *)(v63 + 4);
                            }
                            *(uint32_u *)local_e8 = v65;
                            v64 = v67 ? (uint32_t)(uint16_t)v66 : v66;
                            v63 = (v67 ? v63 : v63 + 4) + 4;
                        }
                        local_170 = *(uint32_u *)v43;
                        local_16c = *(uint32_u *)(v43 + 4);
                        local_168 = *(uint32_u *)(v43 + 8);
                        if (local_150 != 7) {
                            if (v55 != 7) {
                                v68 = as_f32(v62);
                            } else {
                                v69 = (void *)VCALL(v45, 40)(v45, (uint32_t)v61, v43) /* likely */;
                                v70 = VCALL(v69, 12)(v69) /* likely */;
                                v71 = *(ptr_u *)v69;
                                v72 = *(uint64_u *)(v71 + 32);
                                v73 = VTCALL(v71, 3)(v69) /* likely */;
                                v74 = ((fn_t)v72)(v69) /* likely */;
                                v7 = (struct s_140986f90_34 *)local_160;
                                if (v65 < ((uint32_t)v73 * (uint32_t)v74) << 1) {
                                    v75 = (struct s_140986f90_44 *)VCALL(v7, 80)(v7, *(uint8_t *)(((uint32_t)*(uint64_u *)local_e8 & 1) + v70 + ((uint64_t)v65 >> 1 << 2) + 2) & 0x7f) /* likely */;
                                    v68 = as_f32(shadow_3);
                                    v54 = *(uint8_t *)local_110;
                                    v76 = local_180;
                                    v55 = shadow_1;
                                    if (v75 == NULL) {
                                        v77 = local_188;
                                        goto L_b105;
                                    }
                                    v77 = v75->f0x8_64;
                                    local_188 = v77;
                                    goto L_b105;
                                }
                                v68 = as_f32(shadow_3);
                                v54 = *(uint8_t *)local_110;
                                v55 = shadow_1;
                            }
                            v77 = local_188;
                            v76 = local_180;
                        } else {
                            v78 = (void *)local_140;
                            v79 = (void *)VCALL(v78, 40)(v78, (uint32_t)v61, v43) /* likely */;
                            v80 = VCALL(v79, 12)(v79) /* likely */;
                            v81 = *(ptr_u *)v79;
                            v82 = *(uint64_u *)(v81 + 32);
                            v83 = VTCALL(v81, 3)(v79) /* likely */;
                            v84 = ((fn_t)v82)(v79) /* likely */;
                            v7 = (struct s_140986f90_34 *)local_160;
                            if (v64 >= ((uint32_t)v83 * (uint32_t)v84) << 1) {
                                v68 = as_f32(shadow_3);
                                v54 = *(uint8_t *)local_110;
                                v55 = shadow_1;
                                v77 = local_188;
                                v76 = local_180;
                            } else {
                                v85 = (struct s_140986f90_43 *)VCALL(v7, 80)(v7, *(uint8_t *)((v64 & 1) + v80 + ((uint64_t)v64 >> 1 << 2) + 2) & 0x7f) /* likely */;
                                v68 = as_f32(shadow_3);
                                v54 = *(uint8_t *)local_110;
                                v77 = local_188;
                                v55 = shadow_1;
                                if (v85 == NULL) {
                                    v76 = local_180;
                                } else {
                                    v76 = v85->f0x8_64;
                                    local_180 = v76;
                                }
                            }
                        }
                    L_b105:
                        if (local_174 != 0) {
                            v43 = (void *)v63;
                            v59 = local_178;
                            v45 = (void *)local_158;
                            continue;
                        }
                        v86 = v21->f0x8_32;
                        v87 = v86 + 1;
                        v21->f0x8_32 = v87;
                        v88 = v21->f0xc_32;
                        if (v87 > v88) {
                            v89 = sub_1402d7bd0((uint32_t)v87, (uint32_t)v88, 72);
                            v21->f0xc_32 = v89;
                            v90 = v21->f0x0_64;
                            if (v90 != 0 || (int32_t)v89 >= 1) {
                                v21->f0x0_64 = sub_140324c10(v90, (uint32_t)(v89 * 9) << 3, 8) /* likely */;
                            }
                        }
                        v91 = v21->f0x0_64 + (int64_t)v86 * 72;
                        if (v91 == 0) {
                            v59 = local_178;
                            v54 = *(uint8_t *)local_110;
                            v55 = shadow_1;
                        } else {
                            v92 = (void *)local_148;
                            v93 = (struct s_140986f90_45 *)VCALL(v92, 77)(v92, &local_198, &local_170) /* likely */;
                            v94 = v93->f0x0_f32 * 50.0f;
                            v95 = v93->f0x4_f32 * 50.0f;
                            v96 = v93->f0x8_f32 * 50.0f;
                            v97 = (void *)local_138;
                            v98 = (struct s_140986f90_46 *)VCALL(v97, 77)(v97, &local_1a8, &local_170) /* likely */;
                            v99 = v98->f0x0_f32 * 50.0f;
                            v100 = v98->f0x4_f32 * 50.0f;
                            v101 = v98->f0x8_f32 * 50.0f;
                            v102 = as_f32(local_16c) * 50.0f;
                            v103 = as_f32(local_168) * 50.0f;
                            *(float_u *)v91 = as_f32(local_170) * 50.0f;
                            *(float_u *)(v91 + 4) = v102;
                            *(float_u *)(v91 + 8) = v103;
                            *(float_u *)(v91 + 12) = v56 * v10;
                            *(float_u *)(v91 + 16) = v57 * v10;
                            *(float_u *)(v91 + 20) = v58 * v10;
                            *(float_u *)(v91 + 24) = v68 * -50.0f;
                            *(float_u *)(v91 + 28) = v99;
                            *(float_u *)(v91 + 32) = v100;
                            *(float_u *)(v91 + 36) = v101;
                            *(float_u *)(v91 + 40) = v94;
                            *(float_u *)(v91 + 44) = v95;
                            *(float_u *)(v91 + 48) = v96;
                            *(uint64_u *)(v91 + 56) = v76;
                            *(uint64_u *)(v91 + 64) = v77;
                            v59 = local_178;
                            v54 = *(uint8_t *)local_110;
                            v55 = shadow_1;
                        }
                        v43 = (void *)v63;
                        v45 = (void *)local_158;
                    }
                    v53 = local_14c;
                }
                v42 = *(uint32_u *)&local_e8[4];
            }
        }
        if (v5 == NULL) {
            v104 = NULL;
        } else {
            v105 = (struct s_140986f90_35 *)v5->f0x60_64;
            if (v105 == NULL) {
                v104 = NULL;
            } else {
                v104 = (struct s_140986f90_36 *)v105->f0x90_64;
            }
        }
        if (v6 != NULL) {
            v106 = (struct s_140986f90_35 *)v6->f0x60_64;
            if (v106 != NULL) {
                v107 = (struct s_140986f90_36 *)v106->f0x90_64;
                if (v107 != NULL) {
                    if (v107->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v107 + 72, &local_198);
                        v108 = *(uint32_u *)local_190;
                        goto L_b18;
                    }
                    local_198 = 0;
                    *(uint32_u *)local_190 = 16;
                    *(uint32_u *)&local_190[4] = 16;
                    v109 = sub_140324c10(0, 32, 8) /* likely */;
                    local_198 = v109;
                    v110 = *(uint32_u *)local_190;
                    if (v110 == 0) {
                        v108 = v110;
                        goto L_b18;
                    }
                    v111 = v110;
                    v112 = (uint64_t)u"<uninitialized>";
                    memcpy(v109, v112, v111 << 1) /* likely */;
                    v108 = *(uint32_u *)local_190;
                    goto L_b18;
                }
            }
        }
        local_198 = 0;
        *(uint32_u *)local_190 = 5;
        *(uint32_u *)&local_190[4] = 5;
        v113 = sub_140324c10(0, 10, 8) /* likely */;
        local_198 = v113;
        v114 = *(uint32_u *)local_190;
        if (v114 == 0) {
            v108 = v114;
        } else {
            v115 = v114;
            v116 = (uint64_t)u"None";
            memcpy(v113, v116, v115 << 1) /* likely */;
            v108 = *(uint32_u *)local_190;
        }
    L_b18:
        v117 = v108 != 0 ? local_198 : (uint64_t)&g_141a682c0;
        if (v104 != NULL) {
            if (v104->f0x38_32 != -1) {
                sub_1403c4d50((void *)v104 + 72, &local_1a8);
                v118 = *(uint32_u *)local_1a0;
            } else {
                local_1a8 = 0;
                *(uint32_u *)local_1a0 = 16;
                *(uint32_u *)&local_1a0[4] = 16;
                v119 = sub_140324c10(0, 32, 8) /* likely */;
                local_1a8 = v119;
                v120 = *(uint32_u *)local_1a0;
                if (v120 == 0) {
                    v118 = v120;
                } else {
                    memcpy(v119, u"<uninitialized>", (int64_t)v120 << 1) /* likely */;
                    v118 = *(uint32_u *)local_1a0;
                }
            }
        } else {
            local_1a8 = 0;
            *(uint32_u *)local_1a0 = 5;
            *(uint32_u *)&local_1a0[4] = 5;
            v121 = sub_140324c10(0, 10, 8) /* likely */;
            local_1a8 = v121;
            v122 = *(uint32_u *)local_1a0;
            if (v122 == 0) {
                v118 = v122;
            } else {
                memcpy(v121, u"None", (int64_t)v122 << 1) /* likely */;
                v118 = *(uint32_u *)local_1a0;
            }
        }
        v2 = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"OnContactNotify(): Actors (%s) and (%s) are not in the same physics scene!", v118 != 0 ? local_1a8 : (uint64_t)&g_141a682c0, v117) /* likely */;
        *(uint64_u *)local_1a0 = 0;
        v123 = local_1a8;
        if (v123 != 0) {
            v2 = sub_140324820(v123) /* likely */;
            local_1a8 = 0;
        }
        *(uint64_u *)local_190 = 0;
        v124 = local_198;
        if (v124 != 0) {
            v2 = sub_140324820(v124) /* likely */;
        }
    }
    return v2;
}
