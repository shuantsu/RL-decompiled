/* sub_1407ac0d0 @ 0x1407ac0d0
 * 2709 bytes, 78 blocks, 582 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ac100 sub_14080a340
 *   0x1407ac120 sub_1403963c0
 *   0x1407ac1b8 atexit
 *   0x1407ac20b sub_140324c10
 *   0x1407ac337 sub_140784fb0
 *   0x1407ac37e sub_1407d48c0
 *   0x1407ac3a0 sub_1407d2e60
 *   0x1407ac3da sub_140521460
 *   0x1407ac40f atexit
 *   0x1407ac440 sub_140324c10
 *   0x1407ac464 sub_14078dd00
 *   0x1407ac4b4 (indirect)
 *   0x1407ac50a (indirect)
 *   0x1407ac523 sub_1407d2e60
 *   0x1407ac573 sub_1407fbf00
 *   0x1407ac5b2 memcpy (import)
 *   0x1407ac5d1 sub_1402d7bd0
 *   0x1407ac601 sub_140324c10
 *   0x1407ac6a5 memcpy (import)
 *   0x1407ac6c4 sub_1402d7bd0
 *   0x1407ac6fc sub_140324c10
 *   0x1407ac958 sub_1407c6f20
 * structure: 40 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141ca0690 u"Could not get scout object for EdgeSpanCreation!!"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fe278 g_1424fe278 read|write|arg 8
 *   0x1424fe280 g_1424fe280 read|write 4,8
 *   0x1424fe284 g_1424fe284 read|write 4
 *   0x1424fe288 g_1424fe288 read|write 4
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: void sub_1407ac0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ac0d0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_2) == 12, "");

struct s_1407ac0d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_1) == 12, "");

struct s_1407ac0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_0) == 924, "");

struct s_1407ac0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* pointer */
    uint32_t f0x520_32;
    uint8_t _pad_0x524[36];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_32) == 1364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ac0d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_33) == 44, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ac0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140521460_0 * */
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_34) == 944, "");

struct s_1407ac0d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ac0d0_36 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_35) == 134, "");

struct s_1407ac0d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_36) == 248, "");

struct s_1407fbf00_3; /* likely: accessed elsewhere (types.h) */

struct s_1407ac0d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_37) == 12, "");

struct s_1407ac0d0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_38) == 56, "");

struct s_1407ac0d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_39) == 704, "");

struct s_1407ac0d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ac0d0_40) == 704, "");

// 0x1407ac0d0 sub_1407ac0d0 (2709 bytes)
// likely: that there is no result (heuristic)
void sub_1407ac0d0(struct s_1407ac0d0_0 *a1, struct s_1407ac0d0_1 *a2, struct s_1407ac0d0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_1407ac0d0_32 *v1;
    uint32_t v2, v25, v31, v35, v36, v38, v39, v42, v45, v47, v48, v52, v55, v57, v58, v78, v80, v87,
        v88, v89, v103, v111;
    uint64_t v3, v7, v20, v26, v33, v37, v40, v46, v49, v50, v56, v59, v60, v79, v82, v83, v86, v92, v94,
        v101, v102, v104, v109;
    float v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v95, v96, v97, v98, v100, v106, v107, v108, v110;
    int32_t v6, v19, v21, v27, v30, v32, v43, v44, v51, v53, v54, v61, v81, v84, v112;
    struct s_1407ac0d0_33 *v22;
    struct s_1407ac0d0_34 *v23;
    struct s_140521460_0 *v24, *v29;
    uint16_t v28;
    struct s_1407ac0d0_35 *v34;
    struct s_1407ac0d0_36 *v41;
    int64_t v85;
    struct s_1407ac0d0_37 *v90;
    struct s_1407ac0d0_38 *v91;
    void *v93, *v99;
    struct s_1407ac0d0_40 *v105;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint32_t local_d8;
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1407ac0d0_32 *)sub_14080a340();
    *(ptr_u *)local_108 = v1;
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Could not get scout object for EdgeSpanCreation!!") /* likely */;
        return;
    }
    v2 = *(uint32_u *)&g_1424fe288;
    local_e8 = 0;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fe288 = v2 | 1;
        *(uint64_u *)&g_1424fe278 = 0;
        *(uint64_u *)&g_1424fe280 = 0;
        atexit(sub_141a107d0);
    }
    v3 = v1->f0x518_64 + (int64_t)(int32_t)v1->f0x520_32 * 24;
    v4 = *(float_u *)(v3 - 16);
    v5 = *(float_u *)(v3 - 12);
    v6 = *(uint32_u *)&g_1424fe284;
    *(uint32_u *)&g_1424fe280 = 0;
    if (v6 <= -1 && v6 != 0) {
        v7 = *(uint64_u *)&g_1424fe278;
        *(uint32_u *)&g_1424fe284 = 0;
        if (v7 != 0) {
            *(uint64_u *)&g_1424fe278 = sub_140324c10(v7, 0, 8) /* likely */;
        }
    }
    v8 = a2->f0x0_f32;
    v9 = a3->f0x0_f32;
    v10 = a3->f0x4_f32;
    v11 = a2->f0x4_f32;
    v12 = a3->f0x8_f32;
    v13 = f32_min_x86(v8 - v4, v9 - v4);
    v14 = f32_min_x86(v11 - v4, v10 - v4);
    v15 = f32_min_x86(a2->f0x8_f32 - v5, v12 - v5);
    v16 = f32_max_x86(v4 + v8, v4 + v9);
    v17 = f32_max_x86(v4 + v11, v4 + v10);
    v18 = f32_max_x86(v5 + a2->f0x8_f32, v5 + v12);
    *(float_u *)local_f8 = (v16 - v13) * 0.5f;
    local_f0 = as_u32((v18 - v15) * 0.5f);
    *(float_u *)local_118 = (v16 + v13) * 0.5f;
    local_110 = as_u32((v18 + v15) * 0.5f);
    *(float_u *)&local_f8[4] = (v17 - v14) * 0.5f;
    *(float_u *)&local_118[4] = (v17 + v14) * 0.5f;
    sub_140784fb0(local_118, local_f8, &g_1424fe278, 0, 0, 0);
    v19 = *(uint32_u *)&g_1424fe280 - 1;
    if (v19 >= 0) {
        v20 = (int64_t)v19 << 3;
        *(uint64_u *)local_118 = v20;
        v21 = v19;
        do {
            v22 = *(ptr_u *)(v20 + *(uint64_u *)&g_1424fe278);
            v23 = (struct s_1407ac0d0_34 *)sub_1407d48c0(v22->f0x0_64);
            if (v23->f0x3a8_64 == v22->f0x0_64) goto continue_b49;
            v24 = (struct s_140521460_0 *)v23->f0x398_64;
            if ((int32_t)sub_1407d2e60(v22) < 1) {
                v25 = 1;
            } else {
                v26 = 0;
                v27 = 0;
                for (;;) {
                    v28 = *(uint16_u *)(v26 + v22->f0x20_64);
                    if (v28 <= 0xfffd) {
                        if (v24 != NULL) {
                            v29 = v24;
                        } else {
                            v29 = (struct s_140521460_0 *)v22->f0x0_64;
                        }
                        v30 = v22->f0x28_32;
                        if (v27 >= v30) {
                            v31 = *(uint32_u *)&g_1424fe830;
                            if (((uint8_t)v31 & 1) == 0) {
                                *(uint32_u *)&g_1424fe830 = v31 | 1;
                                *(uint64_u *)&g_1424fe820 = 0;
                                *(uint64_u *)&g_1424fe828 = 0;
                                atexit(sub_141a103e0);
                            }
                            v32 = *(uint32_u *)&g_1424fe82c;
                            *(uint32_u *)&g_1424fe828 = 0;
                            if (v32 <= -1 && v32 != 0) {
                                v33 = *(uint64_u *)&g_1424fe820;
                                *(uint32_u *)&g_1424fe82c = 0;
                                if (v33 != 0) {
                                    *(uint64_u *)&g_1424fe820 = sub_140324c10(v33, 0, 8) /* likely */;
                                }
                            }
                            sub_14078dd00(v22->f0x0_64 + 288, v22->f0x8_16, &g_1424fe820, 0);
                            v34 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v27 - v30) << 3));
                        } else {
                            v34 = (struct s_1407ac0d0_35 *)sub_140521460(v29, v28);
                        }
                        v35 = v34->f0x10_32;
                        v36 = (v35 >> 3) & 1;
                        if (((uint8_t)v35 & 4) != 0) {
                            if (v36 == 0) goto continue_b38;
                            v37 = VCALL(v34, 12)(v34) /* likely */;
                        } else if (v36 != 0) {
                            v37 = VCALL(v34, 12)(v34) /* likely */;
                        } else {
                            v37 = (uint64_t)v34->f0x82_16 * 176 + *(uint64_u *)(v34->f0x8_64 + 240);
                        }
                        if (v37 == 0) goto continue_b38;
                        v38 = v34->f0x10_32;
                        v39 = (v38 >> 3) & 1;
                        if (((uint8_t)v38 & 4) != 0) {
                            if (v39 == 0) goto continue_b38;
                            v40 = VCALL(v34, 13)(v34) /* likely */;
                        } else if (v39 != 0) {
                            v40 = VCALL(v34, 13)(v34) /* likely */;
                        } else {
                            v41 = (struct s_1407ac0d0_36 *)v34->f0x8_64;
                            v40 = (uint64_t)v34->f0x84_16 * 176 + v41->f0xf0_64;
                            if (*(uint64_u *)v40 == 0) {
                                *(ptr_u *)v40 = v41;
                                *(uint16_u *)(v40 + 8) = v34->f0x84_16;
                            }
                        }
                        if (v40 == 0) goto continue_b38;
                    }
                    v42 = *(uint32_u *)&g_1424fe280;
                    v20 = *(uint64_u *)local_118;
                    v43 = v42 - v21 - 1;
                    v44 = v43 > 0 ? 1 : v43;
                    if (v44 == 0) {
                        v45 = v42;
                    } else {
                        v46 = *(uint64_u *)&g_1424fe278;
                        memcpy(v46 + v20, v46 + ((int64_t)(int32_t)(v42 - v44) << 3), (int64_t)v44 << 3) /* likely */;
                        v45 = *(uint32_u *)&g_1424fe280;
                    }
                    v47 = *(uint32_u *)&g_1424fe284;
                    v48 = v45 - 1;
                    *(uint32_u *)&g_1424fe280 = v48;
                    v49 = sub_1402d7bd0(v48, v47, 8);
                    if ((uint32_t)v49 == *(uint32_u *)&g_1424fe284) {
                        v25 = 1;
                        break;
                    }
                    v50 = *(uint64_u *)&g_1424fe278;
                    *(uint32_u *)&g_1424fe284 = v49;
                    if (v50 == 0 && (int32_t)v49 < 1) {
                        v25 = 1;
                        break;
                    }
                    *(uint64_u *)&g_1424fe278 = sub_140324c10(v50, (uint32_t)(v49 << 3), 8) /* likely */;
                    v25 = 1;
                    break;
                continue_b38:
                    v51 = v27 + 1;
                    if (v51 >= (int32_t)sub_1407d2e60(v22)) {
                        v25 = 1;
                        v20 = *(uint64_u *)local_118;
                        break;
                    }
                    v26 = v26 + 2;
                    v27 = v51;
                }
            }
            if (a5 == 0) goto continue_b49;
            if ((uint32_t)sub_1407fbf00(v22->f0x0_64, v22, shadow_1, shadow_2, 0xffff, 0, 0, v25) == 0) goto continue_b49;
            v52 = *(uint32_u *)&g_1424fe280;
            v53 = v52 - v21 - 1;
            v54 = v53 > 0 ? v25 : (uint32_t)v53;
            if (v54 == 0) {
                v55 = v52;
            } else {
                v56 = *(uint64_u *)&g_1424fe278;
                memcpy(v56 + v20, v56 + ((int64_t)(int32_t)(v52 - v54) << 3), (int64_t)v54 << 3) /* likely */;
                v55 = *(uint32_u *)&g_1424fe280;
            }
            v57 = *(uint32_u *)&g_1424fe284;
            v58 = v55 - 1;
            *(uint32_u *)&g_1424fe280 = v58;
            v59 = sub_1402d7bd0(v58, v57, 8);
            if ((uint32_t)v59 == *(uint32_u *)&g_1424fe284) goto continue_b49;
            v60 = *(uint64_u *)&g_1424fe278;
            *(uint32_u *)&g_1424fe284 = v59;
            if (v60 != 0 || (int32_t)v59 >= 1) {
                *(uint64_u *)&g_1424fe278 = sub_140324c10(v60, (uint32_t)(v59 << 3), 8) /* likely */;
            }
        continue_b49:
            v20 = v20 - 8;
            v61 = v21 - 1;
            *(uint64_u *)local_118 = v20;
            v21 = v61;
        } while (v21 > -1);
        a1 = (struct s_1407ac0d0_0 *)shadow_0;
        a2 = (struct s_1407ac0d0_1 *)shadow_1;
        a3 = (struct s_1407ac0d0_2 *)shadow_2;
        v1 = *(ptr_u *)local_108;
    }
    *(uint32_u *)local_118 = 0;
    if (a1->f0x2bc_32 != 0) {
        v62 = a2->f0x4_f32;
        v63 = a2->f0x0_f32;
        v64 = a2->f0x8_f32;
        v65 = a1->f0x360_f32;
        v66 = a1->f0x364_f32;
        v67 = a1->f0x374_f32;
        v68 = a1->f0x380_f32;
        v69 = a1->f0x384_f32;
        v70 = a1->f0x390_f32;
        v71 = v64 * a1->f0x388_f32;
        v72 = a3->f0x0_f32;
        v73 = v62 * a1->f0x378_f32 + a1->f0x368_f32 * v63;
        *(float_u *)local_d0 = v62 * a1->f0x370_f32 + v65 * v63 + v64 * v68 + v70;
        v74 = a3->f0x8_f32;
        *(float_u *)&local_d0[4] = v62 * v67 + v66 * v63 + v64 * v69 + a1->f0x394_f32;
        local_c8 = as_u32(v73 + v71 + a1->f0x398_f32);
        v75 = a3->f0x4_f32;
        v76 = v75 * a1->f0x378_f32 + v72 * a1->f0x368_f32 + v74 * a1->f0x388_f32;
        *(float_u *)local_e0 = v75 * a1->f0x370_f32 + v72 * v65 + v74 * v68 + v70;
        v77 = v75 * v67 + v72 * v66 + v74 * v69 + a1->f0x394_f32;
        local_d8 = as_u32(v76 + a1->f0x398_f32);
        *(float_u *)&local_e0[4] = v77;
    } else {
        v78 = a2->f0x8_32;
        *(uint64_u *)local_d0 = a2->f0x0_64;
        v79 = a3->f0x0_64;
        local_c8 = v78;
        v80 = a3->f0x8_32;
        *(uint64_u *)local_e0 = v79;
        local_d8 = v80;
    }
    v81 = v1->f0x520_32 - 1;
    if (v81 >= 0) {
        v82 = shadow_3;
        v83 = (int64_t)v81 * 24;
        v84 = v81;
        v85 = v81;
        do {
            v86 = v83 + v1->f0x518_64;
            v87 = *(uint32_u *)(v86 + 12);
            v88 = *(uint32_u *)(v86 + 8);
            *(uint32_u *)local_108 = v88;
            *(uint32_u *)&local_108[4] = v88;
            local_100 = v87;
            if (v84 < (int32_t)v1->f0x550_32) {
                v89 = *(uint32_u *)(v1->f0x548_64 + (v85 << 2));
            } else {
                v89 = 0xff8000ff;
            }
            sub_1407c6f20(local_d0, local_e0, local_108, &g_1424fe278, v82, local_118, 1, a1, v89) /* likely */;
            v85 = v85 - 1;
            v83 = v83 - 24;
            v84 = v84 - 1;
        } while (v85 > -1);
    }
    v90 = (struct s_1407ac0d0_37 *)shadow_3;
    if ((int32_t)v90->f0x8_32 < 1) {
        return;
    }
    v91 = (void *)a1 + 800;
    v92 = 0;
    do {
        *(uint64_u *)local_108 = v90->f0x0_64;
        *(ptr_u *)local_f8 = (void *)v91 + 56;
        v93 = *(ptr_u *)local_108;
        if (*(uint32_u *)(shadow_0 + 700) != 0) {
            v94 = v92 + (uint64_t)v93;
            v95 = *(float_u *)v94;
            v96 = *(float_u *)(v94 + 4);
            v97 = *(float_u *)(v94 + 8);
            v98 = v96 * v91->f0x10_f32;
            v99 = *(ptr_u *)local_f8;
            v100 = v95 * v91->f0x0_f32;
            *(ptr_u *)local_f8 = v99;
            v93 = *(ptr_u *)local_108;
            v101 = ((uint64_t)as_u32(v95 * v91->f0x4_f32 + v96 * v91->f0x14_f32 + v97 * v91->f0x24_f32 + v91->f0x34_f32) << 32) | as_u32(v100 + v98 + v97 * v91->f0x20_f32 + v91->f0x30_f32);
            *(float_u *)local_118 = v96 * v91->f0x18_f32 + v95 * v91->f0x8_f32 + v97 * v91->f0x28_f32 + *(float_u *)v99;
        } else {
            v102 = v92 + (uint64_t)v93;
            v101 = *(uint64_u *)v102;
            *(uint32_u *)local_118 = *(uint32_u *)(v102 + 8);
        }
        v103 = *(uint32_u *)local_118;
        v104 = v92 + (uint64_t)v93;
        *(uint64_u *)v104 = v101;
        *(uint32_u *)(v104 + 8) = v103;
        v105 = (struct s_1407ac0d0_40 *)shadow_0;
        if (v105->f0x2bc_32 != 0) {
            v106 = *(float_u *)(v104 + 12);
            v107 = *(float_u *)(v104 + 16);
            v108 = *(float_u *)(v104 + 20);
            v109 = ((uint64_t)as_u32(v106 * v91->f0x4_f32 + v107 * v91->f0x14_f32 + v108 * v91->f0x24_f32 + v91->f0x34_f32) << 32) | as_u32(v107 * v91->f0x10_f32 + v106 * v91->f0x0_f32 + v108 * v91->f0x20_f32 + v91->f0x30_f32);
            v110 = v107 * v91->f0x18_f32 + v106 * v91->f0x8_f32 + v108 * v91->f0x28_f32 + *(float_u *)*(uint64_u *)local_f8;
        } else {
            v109 = *(uint64_u *)(v104 + 12);
            v110 = *(float_u *)(v104 + 20);
            v91 = (void *)v105 + 800;
        }
        v111 = local_e8;
        *(uint64_u *)(v104 + 12) = v109;
        v112 = v111 + 1;
        *(float_u *)(v104 + 20) = v110;
        v90 = (struct s_1407ac0d0_37 *)shadow_3;
        local_e8 = (uint32_t)v112;
        v92 = v92 + 32;
    } while (v112 < (int32_t)v90->f0x8_32);
    return;
}
