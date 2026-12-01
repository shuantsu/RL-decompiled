/* sub_14077d010 @ 0x14077d010
 * 2442 bytes, 141 blocks, 575 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077d066 atexit
 *   0x14077d093 atexit
 *   0x14077d0c0 atexit
 *   0x14077d0f3 sub_140324c10
 *   0x14077d12d sub_140324c10
 *   0x14077d167 sub_140324c10
 *   0x14077d186 sub_1407d2e60
 *   0x14077d1bb sub_1407d0620
 *   0x14077d1d9 (indirect)
 *   0x14077d1ee sub_1407fd780
 *   0x14077d28d sub_1407d3150
 *   0x14077d298 sub_1407d3190
 *   0x14077d2a3 sub_1407d3150
 *   0x14077d2ae sub_1407d3190
 *   0x14077d2f9 (indirect)
 *   0x14077d317 (indirect)
 *   0x14077d427 sub_1407d3150
 *   0x14077d432 sub_1407d3190
 *   0x14077d43d sub_1407d3150
 *   0x14077d448 sub_1407d3190
 *   0x14077d49f (indirect)
 *   0x14077d4ce sub_1402d7bd0
 *   0x14077d4fa sub_140324c10
 *   0x14077d549 (indirect)
 *   0x14077d5a6 sub_1402d7bd0
 *   0x14077d5ce sub_140324c10
 *   0x14077d60b sub_1402d7bd0
 *   0x14077d633 sub_140324c10
 *   0x14077d738 (indirect)
 *   0x14077d7c4 (indirect)
 *   0x14077d8bb sub_1407d3190
 * structure: 71 ifs, 0 switches, 5 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fdf28 g_1424fdf28 read|write 8
 *   0x1424fdf30 g_1424fdf30 read|write 4,8
 *   0x1424fdf34 g_1424fdf34 read|write 4
 *   0x1424fdf38 g_1424fdf38 read|write 4
 *   0x1424fdf40 g_1424fdf40 read|write 8
 *   0x1424fdf48 g_1424fdf48 read|write 4,8
 *   0x1424fdf4c g_1424fdf4c read|write 4
 *   0x1424fdf50 g_1424fdf50 read|write 8
 *   0x1424fdf58 g_1424fdf58 read|write 4,8
 *   0x1424fdf5c g_1424fdf5c read|write 4
 * interface:
 *   signature: i64@rax sub_14077d010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

struct s_14077d010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[104];
    uint64_t f0xd8_64; /* struct s_14077d010_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_0) == 224, "");

struct s_14077d010_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[7];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[46];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_3) == 134, "");

struct s_14077d010_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[7];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_32) == 134, "");

struct s_14077d010_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_33) == 12, "");

struct s_14077d010_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_34) == 12, "");

struct s_14077d010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint8_t f0x44_8;
    uint8_t _pad_0x45[7];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[53];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_35) == 134, "");

struct s_14077d010_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64; /* struct s_14077d010_36 * */
    uint64_t f0x60_64; /* struct s_14077d010_36 * */
    uint64_t f0x68_64; /* struct s_14077d010_3 * */
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_36) == 129, "");

struct s_14077d010_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_37) == 12, "");

struct s_14077d010_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14077d010_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_38) == 104, "");

struct s_14077d010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14077d010_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_39) == 232, "");

struct s_14077d010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[11];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d010_40) == 124, "");

// 0x14077d010 sub_14077d010 (2442 bytes)
// likely: the result (heuristic)
uint64_t sub_14077d010(struct s_14077d010_0 *a1, struct s_1407d0620_0 *a2, void *a3, struct s_14077d010_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v11, v14, v16, v18, v36, v66, v74, v76, v77, v78, v80, v81, v82, v83;
    int32_t v3, v5, v7, v9, v32, v45, v46, v47, v48, v51, v52, v53, v56, v57, v58, v63, v67, v84, v93,
        v94;
    uint64_t v4, v6, v8, v19, v20, v21, v22, v31, v33, v37, v38, v39, v40, v44, v50, v55, v60, v62, v65,
        v68, v70, v72, v73, v86, v88, v89;
    struct s_14077d010_39 *v10;
    struct s_14077d010_32 *v12;
    void *v13, *v49, *v54, *v59, *v61, *v64, *v75;
    uint8_t v15, v17, v35, v90;
    uint16_t v23, v24, v42, v43;
    struct s_14077d010_33 *v25;
    struct s_14077d010_34 *v26;
    float v27, v28, v29, v30;
    struct s_14077d010_35 *v34;
    bool v41;
    struct s_14077d010_36 *v69, *v85, *v87, *v91;
    struct s_14077d010_37 *v71;
    struct s_14077d010_38 *v79;
    struct s_14077d010_40 *v92;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424fdf38;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_1424fdf38 = v1 | 1;
        *(uint64_u *)&g_1424fdf28 = 0;
        *(uint64_u *)&g_1424fdf30 = 0;
        atexit(sub_141a0fce0);
        v2 = *(uint32_u *)&g_1424fdf38;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_1424fdf38 = v2 | 2;
        *(uint64_u *)&g_1424fdf40 = 0;
        *(uint64_u *)&g_1424fdf48 = 0;
        atexit(sub_141a0fc80);
        v2 = *(uint32_u *)&g_1424fdf38;
    }
    if (((uint8_t)v2 & 4) == 0) {
        *(uint32_u *)&g_1424fdf38 = v2 | 4;
        *(uint64_u *)&g_1424fdf50 = 0;
        *(uint64_u *)&g_1424fdf58 = 0;
        atexit(sub_141a0fcb0);
    }
    v3 = *(uint32_u *)&g_1424fdf34;
    *(uint32_u *)&g_1424fdf30 = 0;
    if (v3 <= -1 && v3 != 0) {
        v4 = *(uint64_u *)&g_1424fdf28;
        *(uint32_u *)&g_1424fdf34 = 0;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fdf28 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = *(uint32_u *)&g_1424fdf4c;
    *(uint32_u *)&g_1424fdf48 = 0;
    if (v5 <= -1 && v5 != 0) {
        v6 = *(uint64_u *)&g_1424fdf40;
        *(uint32_u *)&g_1424fdf4c = 0;
        if (v6 != 0) {
            *(uint64_u *)&g_1424fdf40 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = *(uint32_u *)&g_1424fdf5c;
    *(uint32_u *)&g_1424fdf58 = 0;
    if (v7 <= -1 && v7 != 0) {
        v8 = *(uint64_u *)&g_1424fdf50;
        *(uint32_u *)&g_1424fdf5c = 0;
        if (v8 != 0) {
            *(uint64_u *)&g_1424fdf50 = sub_140324c10(v8, 0, 8) /* likely */;
        }
    }
    v9 = (uint32_t)sub_1407d2e60(a2);
    local_78 = v9;
    local_74 = 0;
    if (v9 < 1) {
        v10 = NULL;
    } else {
        v11 = 0;
        do {
            v12 = (struct s_14077d010_32 *)sub_1407d0620(a2, v11, 0, 0);
            if (v12 == NULL) goto continue_b84;
            v13 = (void *)VCALL(v12, 4)(v12, a2) /* likely */;
            v14 = a5;
            sub_1407fd780(__noarg, v14, v13);
            v15 = v12->f0x44_8;
            if (v15 == 6) goto continue_b84;
            if (a4 == NULL) {
                v16 = v14;
            } else {
                v17 = v12->f0x4c_8;
                if (v17 == 255 || a4->f0x4c_8 != v17) {
                    v16 = v14;
                } else {
                    v18 = (v12->f0x10_32 >> 3) & 1;
                    if (v15 != a4->f0x44_8 || v18 != ((a4->f0x10_32 >> 3) & 1)) {
                        v16 = v14;
                    } else if (v18 != 0) {
                        v19 = sub_1407d3150(v12);
                        v20 = sub_1407d3190(v12);
                        v21 = sub_1407d3150(a4);
                        v22 = sub_1407d3190(a4);
                        if (v19 == v21 && v20 == v22) {
                            a2 = (struct s_1407d0620_0 *)shadow_1;
                            goto continue_b84;
                        }
                        if (v20 != v21) {
                            a2 = (struct s_1407d0620_0 *)shadow_1;
                        } else {
                            a2 = (struct s_1407d0620_0 *)shadow_1;
                            if (v19 == v22) goto continue_b84;
                        }
                        v16 = a5;
                    } else {
                        v23 = a4->f0x82_16;
                        v24 = v12->f0x82_16;
                        if (v24 == v23 && v12->f0x84_16 == a4->f0x84_16) goto continue_b84;
                        if (v24 == a4->f0x84_16 && v12->f0x84_16 == v23) goto continue_b84;
                        v16 = v14;
                    }
                }
            }
            v25 = (struct s_14077d010_33 *)VCALL(v12, 11)(v12, &local_60, 0, 0) /* likely */;
            v26 = (struct s_14077d010_34 *)VCALL(v12, 11)(v12, &local_70, 1, 0) /* likely */;
            v27 = v25->f0x4_f32 - v26->f0x4_f32;
            v28 = v25->f0x0_f32 - v26->f0x0_f32;
            v29 = v25->f0x8_f32 - v26->f0x8_f32;
            v30 = v27 * v27 + v28 * v28 + v29 * v29;
            if (v13 == NULL || v13 == a2) goto continue_b84;
            if (v12->f0x7c_32 != v16) {
                v12->f0x10_32 = v12->f0x10_32 & 0xfffffffc;
                v12->f0x50_64 = 0;
                v12->f0x58_64 = 0;
                v12->f0x60_64 = 0;
                v12->f0x68_64 = 0;
                v12->f0x80_8 = 0;
                v12->f0x7c_32 = v16;
            }
            if (*(int32_u *)&g_1424fdf30 >= 1) {
                v31 = 0;
                v32 = 0;
                do {
                    v33 = v31 << 3;
                    v34 = *(ptr_u *)(*(uint64_u *)&g_1424fdf28 + v33);
                    v35 = v34->f0x4c_8;
                    if (v35 == 255 || v12->f0x4c_8 != v35) goto continue_b60;
                    v36 = (v34->f0x10_32 >> 3) & 1;
                    if (v34->f0x44_8 != v12->f0x44_8 || v36 != ((v12->f0x10_32 >> 3) & 1)) goto continue_b60;
                    if (v36 != 0) {
                        v37 = sub_1407d3150(v34);
                        v38 = sub_1407d3190(v34);
                        v39 = sub_1407d3150(v12);
                        v40 = sub_1407d3190(v12);
                        if (v37 == v39) {
                            if (v38 == v40) {
                                v41 = 1;
                                goto L_b59;
                            }
                        }
                        if (v38 != v39) goto continue_b60;
                        v41 = v37 == v40;
                    } else {
                        v42 = v12->f0x82_16;
                        v43 = v34->f0x82_16;
                        if (v43 == v42) {
                            if (v34->f0x84_16 == v12->f0x84_16) {
                                v41 = 1;
                                goto L_b59;
                            }
                        }
                        if (v43 != v12->f0x84_16) goto continue_b60;
                        v41 = v34->f0x84_16 == v42;
                    }
                L_b59:
                    if (!v41) goto continue_b60;
                    if (v31 == -1) break;
                    a2 = (struct s_1407d0620_0 *)shadow_1;
                    v44 = v31 << 2;
                    if (!(v30 > *(float_u *)(*(uint64_u *)&g_1424fdf40 + v44))) goto continue_b84;
                    if ((uint32_t)VCALL(v12, 6)(v12, shadow_0 + 232, a2, a4) /* likely */ == 0) goto continue_b84;
                    *(ptr_u *)(*(uint64_u *)&g_1424fdf28 + v33) = v12;
                    *(float_u *)(*(uint64_u *)&g_1424fdf40 + v44) = v30;
                    *(ptr_u *)(*(uint64_u *)&g_1424fdf50 + v33) = v13;
                    goto continue_b84;
                continue_b60:
                    v45 = v32 + 1;
                    v31 = v31 + 1;
                    v32 = v45;
                } while (v32 < *(int32_u *)&g_1424fdf30);
                a2 = (struct s_1407d0620_0 *)shadow_1;
            }
            if ((uint32_t)VCALL(v12, 6)(v12, shadow_0 + 232, a2, a4) /* likely */ == 0) goto continue_b84;
            v46 = *(uint32_u *)&g_1424fdf30;
            v47 = *(uint32_u *)&g_1424fdf34;
            v48 = v46 + 1;
            *(uint32_u *)&g_1424fdf30 = v48;
            if (v48 <= v47) {
                v49 = *(ptr_u *)&g_1424fdf28;
            } else {
                v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v47, 8);
                v49 = *(ptr_u *)&g_1424fdf28;
                *(uint32_u *)&g_1424fdf34 = v50;
                if (v49 != NULL || (int32_t)v50 >= 1) {
                    v49 = (void *)sub_140324c10(v49, (uint32_t)(v50 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fdf28 = v49;
                }
            }
            *(ptr_u *)(v49 + ((int64_t)v46 << 3)) = v12;
            v51 = *(uint32_u *)&g_1424fdf48;
            v52 = *(uint32_u *)&g_1424fdf4c;
            v53 = v51 + 1;
            *(uint32_u *)&g_1424fdf48 = v53;
            if (v53 <= v52) {
                v54 = *(ptr_u *)&g_1424fdf40;
            } else {
                v55 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 4);
                v54 = *(ptr_u *)&g_1424fdf40;
                *(uint32_u *)&g_1424fdf4c = v55;
                if (v54 != NULL || (int32_t)v55 >= 1) {
                    v54 = (void *)sub_140324c10(v54, (uint32_t)(v55 << 2), 8) /* likely */;
                    *(ptr_u *)&g_1424fdf40 = v54;
                }
            }
            *(float_u *)(v54 + ((int64_t)v51 << 2)) = v30;
            v56 = *(uint32_u *)&g_1424fdf58;
            v57 = *(uint32_u *)&g_1424fdf5c;
            v58 = v56 + 1;
            *(uint32_u *)&g_1424fdf58 = v58;
            if (v58 <= v57) {
                v59 = *(ptr_u *)&g_1424fdf50;
                *(ptr_u *)(v59 + ((int64_t)v56 << 3)) = v13;
            } else {
                v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v57, 8);
                v61 = *(ptr_u *)&g_1424fdf50;
                *(uint32_u *)&g_1424fdf5c = v60;
                if (v61 != NULL || (int32_t)v60 >= 1) {
                    v62 = sub_140324c10(v61, (uint32_t)(v60 << 3), 8) /* likely */;
                    *(uint64_u *)&g_1424fdf50 = v62;
                    *(ptr_u *)(v62 + ((int64_t)v56 << 3)) = v13;
                } else {
                    *(ptr_u *)(v61 + ((int64_t)v56 << 3)) = v13;
                }
            }
        continue_b84:
            v63 = local_74 + 1;
            local_74 = v63;
            v11 = v63;
        } while ((int32_t)v11 < (int32_t)local_78);
        a1 = (struct s_14077d010_0 *)shadow_0;
        a3 = (void *)shadow_2;
        v10 = (struct s_14077d010_39 *)(uint64_t)(uint32_t)v63;
    }
    if (*(int32_u *)&g_1424fdf30 < 1) {
        return (uint64_t)v10;
    }
    v64 = (void *)a6;
    v65 = 0;
    v66 = a7;
    v67 = 0;
    do {
        v68 = shadow_1;
        v69 = *(ptr_u *)(v65 + *(uint64_u *)&g_1424fdf28);
        v70 = *(uint64_u *)(v65 + *(uint64_u *)&g_1424fdf50);
        if (v68 == a1->f0x68_64) {
            v71 = a3 + 28;
        } else if (a4 != NULL) {
            v71 = (void *)a4 + 112;
        } else {
            v71 = a3 + 28;
        }
        v72 = v71->f0x0_64;
        v73 = v66;
        v74 = v71->f0x8_32;
        v75 = (void *)a1 + 232;
        local_60 = v72;
        local_70 = v72;
        local_78 = v66;
        local_58 = v74;
        local_68 = v74;
        if (v66 != -1) {
            v76 = a8;
            local_74 = 0;
            if (v76 != -1) {
                v77 = v76;
                local_74 = v77;
                goto L_b102;
            }
            v78 = v76;
        } else {
            v10 = (struct s_14077d010_39 *)VCALL(v69, 5)(v69, v75, &local_60, &local_70, v68) /* likely */;
            local_78 = (uint32_t)(uint64_t)v10;
            if ((uint32_t)((uint64_t)v10 - 1) > 0x98967e) goto continue_b139;
            v78 = a8;
            v68 = shadow_1;
            local_74 = 0;
            v73 = (uint32_t)(uint64_t)v10;
        }
        v79 = (struct s_14077d010_38 *)a1->f0xd8_64;
        if (v79 != NULL) {
            for (;;) {
                v10 = (struct s_14077d010_39 *)VCALL(v79, 78)(v79, v69, a4, v68, v70, v75, &local_78, &local_74, &local_70) /* likely */;
                if ((uint32_t)(uint64_t)v10 == 0) goto continue_b139;
                v79 = (struct s_14077d010_38 *)v79->f0x60_64;
                if (v79 == NULL) {
                    v78 = a8;
                    v73 = local_78;
                    break;
                }
                v68 = shadow_1;
            }
        }
        if (v78 != -1) {
            local_74 = v78;
        }
    L_b102:
        v80 = v69->f0x10_32;
        v81 = v80 & 1;
        if (v69->f0x60_64 != 0 || v69->f0x58_64 != 0 || *(uint64_u *)v64 == (uint64_t)v69) {
            v82 = 1;
        } else {
            v82 = 0;
        }
        if (v81 != 0 || v82 != 0) {
            if (a4 == NULL) {
                v83 = 0;
            } else {
                v83 = a4->f0x50_32;
            }
            v84 = v83 + (uint32_t)v73;
            if ((int32_t)v69->f0x50_32 <= v84) {
                v10 = (struct s_14077d010_39 *)(uint64_t)(uint32_t)v84;
                goto continue_b139;
            }
            if (v81 != 0) {
                v69->f0x10_32 = v80 & 0xfffffffe;
                v73 = local_78;
            }
            if (v82 != 0) {
                v85 = (struct s_14077d010_36 *)v69->f0x60_64;
                v86 = v69->f0x58_64;
                if (v85 == NULL) {
                    *(uint64_u *)v64 = v86;
                } else {
                    v85->f0x58_64 = v86;
                }
                v87 = (struct s_14077d010_36 *)v69->f0x58_64;
                if (v87 != NULL) {
                    v87->f0x60_64 = v69->f0x60_64;
                    v69->f0x58_64 = 0;
                }
                v69->f0x60_64 = 0;
                v73 = local_78;
            }
        }
        v88 = local_74;
        if (a4 != NULL) {
            v73 = (uint32_t)v73 + a4->f0x50_32;
        }
        v69->f0x50_32 = v73;
        v69->f0x68_64 = (uint64_t)a4;
        v69->f0x70_64 = local_70;
        v69->f0x78_32 = local_68;
        v69->f0x54_32 = v73 + v88;
        v89 = sub_1407d3190(v69);
        v90 = v89 == v70;
        v69->f0x80_8 = v90;
        v91 = *(ptr_u *)v64;
        if (v91 != NULL) {
            v10 = (struct s_14077d010_39 *)shadow_0;
            v92 = (struct s_14077d010_40 *)v10->f0xe0_64;
            v93 = 0;
            for (;;) {
                if (v92 != NULL && (v92->f0x6c_8 & 2) != 0 && v93 >= (int32_t)v92->f0x78_32) {
                    return (uint64_t)v10;
                }
                if ((int32_t)v69->f0x54_32 <= (int32_t)v91->f0x54_32) break;
                v10 = (struct s_14077d010_39 *)v91->f0x58_64;
                if (v10 != NULL) goto continue_14077d918;
                v91->f0x58_64 = (uint64_t)v69;
                v69->f0x60_64 = (uint64_t)v91;
                v69->f0x10_32 = v69->f0x10_32 | 1;
                goto continue_b139;
            continue_14077d918:
                v93 = v93 + 1;
                v91 = (struct s_14077d010_36 *)v10;
            }
            v69->f0x58_64 = (uint64_t)v91;
            v69->f0x60_64 = v91->f0x60_64;
            v10 = (struct s_14077d010_39 *)v91->f0x60_64;
            if (v10 != NULL) {
                *(ptr_u *)((void *)v10 + 88) = v69;
                v91->f0x60_64 = (uint64_t)v69;
                v69->f0x10_32 = v69->f0x10_32 | 1;
                goto continue_b139;
            }
            *(ptr_u *)v64 = v69;
            v91->f0x60_64 = (uint64_t)v69;
        } else {
            *(ptr_u *)v64 = v69;
            v69->f0x58_64 = 0;
            v69->f0x60_64 = 0;
            v10 = (struct s_14077d010_39 *)((v89 & 0xffffffffffffff00) | v90);
        }
        v69->f0x10_32 = v69->f0x10_32 | 1;
    continue_b139:
        v94 = v67 + 1;
        v65 = v65 + 8;
        a1 = (struct s_14077d010_0 *)shadow_0;
        a3 = (void *)shadow_2;
        v66 = a7;
        v67 = v94;
    } while (v67 < *(int32_u *)&g_1424fdf30);
    return (uint64_t)v10;
}
