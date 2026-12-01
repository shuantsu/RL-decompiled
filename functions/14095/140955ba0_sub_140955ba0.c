/* sub_140955ba0 @ 0x140955ba0
 * 2374 bytes, 123 blocks, 596 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140955bdc (indirect)
 *   0x140955c10 QueryPerformanceCounter (import)
 *   0x140955c3a sub_14094ac30
 *   0x140955c7a (indirect)
 *   0x140955d22 memmove (import)
 *   0x140955de2 memmove (import)
 *   0x140955e42 sub_1409c1710
 *   0x140955e77 (indirect)
 *   0x140955e97 (indirect)
 *   0x140955f93 sub_14030d470
 *   0x140955fe9 sub_1406b8c00
 *   0x140955ff5 sub_1406bc870
 *   0x14095602f sub_1406e1110
 *   0x140956052 (indirect)
 *   0x140956153 sub_14030d470
 *   0x1409561a6 sub_1405bdc60
 *   0x14095625a sub_14043c8f0
 *   0x140956286 sub_1405bdc60
 *   0x1409562a6 sub_1403a9c70
 *   0x1409562b7 (indirect)
 *   0x140956385 (indirect)
 *   0x140956392 sub_14030d350
 *   0x14095639a sub_14072dc00
 *   0x140956419 GetOutermost
 *   0x140956442 sub_1403a6150
 *   0x14095646a sub_1403a9c70
 *   0x14095647d (indirect)
 * structure: 74 ifs, 0 switches, 17 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424fbb00 g_1424fbb00 read 8
 *   0x1424fc5d8 g_1424fc5d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140955ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140955ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140955ba0_32 * */
    uint8_t _pad_0x70[92];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_1) == 208, "");

struct s_140955ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140955ba0_43 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[128];
    uint64_t f0x128_64; /* struct s_140955ba0_38 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_140955ba0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_0) == 408, "");

struct s_140955ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[132];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_32) == 252, "");

struct s_140955ba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140955ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_33) == 112, "");

struct s_140955ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_34) == 372, "");

struct s_140955ba0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_140955ba0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_35) == 216, "");

struct s_140955ba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45320];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[56];
    uint64_t f0xb148_64;
    uint32_t f0xb150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_36) == 45396, "");

struct s_140955ba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[60];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_37) == 176, "");

struct s_140955ba0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* struct s_140955ba0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_38) == 216, "");

struct s_140955ba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140955ba0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140955ba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140955ba0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_40) == 136, "");

struct s_140955ba0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45320];
    uint64_t f0xb108_64; /* pointer */
    uint8_t _pad_0xb110[56];
    uint64_t f0xb148_64;
    uint32_t f0xb150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_41) == 45396, "");

struct s_140955ba0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[60];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_42) == 176, "");

struct s_140955ba0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_43) == 104, "");

struct s_140955ba0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1608];
    uint64_t f0x648_64; /* struct s_140955ba0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_44) == 1616, "");

struct s_140955ba0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_140955ba0_45 * */
    uint8_t _pad_0x2b0[24];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_45) == 716, "");

struct s_140955ba0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_46) == 8, "");

struct s_140955ba0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_47) == 144, "");

struct s_140955ba0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_48) == 1228, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140955ba0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_49) == 1900, "");

struct s_140955ba0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_50) == 128, "");

struct s_140955ba0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140955ba0_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_51) == 128, "");

struct s_140955ba0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_52) == 8, "");

struct s_140955ba0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_53) == 60, "");

struct s_140955ba0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955ba0_54) == 8, "");

// 0x140955ba0 sub_140955ba0 (2374 bytes)
// likely: that there is no result (heuristic)
void sub_140955ba0(struct s_140955ba0_0 *a1, struct s_140955ba0_1 *a2)
{
    struct s_140955ba0_32 *v1;
    void *v2, *v13, *v23, *v42, *v44, *v49, *v63, *v65, *v80, *v100;
    uint64_t v3, v15, v25, v27, v29, v40, v47, v61, v70, v78, v84, v95, v99, v101;
    int32_t v4, v7, v8, v11, v14, v17, v18, v21, v24, v26, v28, v32, v43, v53, v64, v68, v75, v77, v82,
        v85, v86, v87, v92, v93, v102;
    struct s_140955ba0_33 *v5;
    struct s_140955ba0_34 *v6, *v16;
    int64_t v9, v19;
    uint32_t v10, v12, v20, v22, v33, v34, v35, v36, v37, v38, v39, v41, v45, v54, v55, v56, v57, v58,
        v59, v60, v62, v66, v73, v76, v83, v94;
    struct s_140955ba0_35 *v30;
    struct s_140955ba0_36 *v31;
    struct s_140955ba0_37 *v46;
    struct s_140955ba0_39 *v48;
    struct s_140955ba0_40 *v50;
    struct s_140955ba0_38 *v51;
    struct s_140955ba0_41 *v52;
    struct s_140955ba0_42 *v67;
    struct s_140955ba0_45 *v69, *v71, *v72;
    struct s_140955ba0_46 *v74;
    struct s_140955ba0_47 *v79;
    struct s_140955ba0_48 *v81;
    bool v88, v91;
    struct class_141c4b790 *v89;
    struct s_140955ba0_49 *v90;
    struct s_140955ba0_52 *v96;
    struct s_140955ba0_53 *v97;
    struct s_140955ba0_54 *v98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_6c[8];
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140955ba0_32 *)a2->f0x68_64;
    v2 = *(ptr_u *)&g_1423b8df0;
    local_88 = (uint64_t)v1;
    local_80 = (uint64_t)v1;
    VCALL(v2, 5)(v2, 53, v1) /* likely */;
    if (a1->f0xa0_64 != 0) {
        return;
    }
    QueryPerformanceCounter(&shadow_2) /* likely */;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        sub_14094ac30(a1, 1, v1);
        shadow_2 = 0;
        if ((int32_t)v1->f0xf8_32 >= 1) {
            shadow_3 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v1->f0xf0_64);
                if (v5 == NULL) goto continue_b30;
                VCALL(v5, 93)(v5) /* likely */;
                v6 = (struct s_140955ba0_34 *)v5->f0x68_64;
                if (v6 == NULL) goto continue_b30;
                v7 = v6->f0x150_32;
                if (v7 != 0) {
                    v8 = 0;
                    v9 = 0;
                    v10 = *(uint64_u *)v6->f0x148_64 != (uint64_t)v5;
                    v11 = 0;
                    do {
                        v9 = v9 + 1;
                        v12 = v8 + 1;
                        if (v9 < v7) {
                            v13 = (void *)(v6->f0x148_64 + (v9 << 3));
                            while (v10 == (*(uint64_u *)v13 != (uint64_t)v5)) {
                                v12 = v12 + 1;
                                v9 = v9 + 1;
                                if (v9 >= v7) break;
                                v13 = v13 + 8;
                            }
                        }
                        v14 = v12 - v8;
                        if (v10 == 0) goto continue_b16;
                        if (v11 != v8) {
                            v15 = v6->f0x148_64;
                            memmove(v15 + ((int64_t)v11 << 3), v15 + ((int64_t)v8 << 3), (int64_t)v14 << 3) /* likely */;
                        }
                        v11 = v11 + v14;
                    continue_b16:
                        v8 = v12;
                        v10 = v10 ^ 1;
                    } while (v9 < v7);
                    v4 = shadow_2;
                    v3 = shadow_3;
                    v1 = (struct s_140955ba0_32 *)local_88;
                    v6->f0x150_32 = v11;
                }
                v16 = (struct s_140955ba0_34 *)v5->f0x68_64;
                v17 = v16->f0x170_32;
                if (v17 == 0) goto continue_b30;
                v18 = 0;
                v19 = 0;
                v20 = *(uint64_u *)v16->f0x168_64 != (uint64_t)v5;
                v21 = 0;
                do {
                    v19 = v19 + 1;
                    v22 = v18 + 1;
                    if (v19 < v17) {
                        v23 = (void *)(v16->f0x168_64 + (v19 << 3));
                        while (v20 == (*(uint64_u *)v23 != (uint64_t)v5)) {
                            v22 = v22 + 1;
                            v19 = v19 + 1;
                            if (v19 >= v17) break;
                            v23 = v23 + 8;
                        }
                    }
                    v24 = v22 - v18;
                    if (v20 == 0) goto continue_b28;
                    if (v21 != v18) {
                        v25 = v16->f0x168_64;
                        memmove(v25 + ((int64_t)v21 << 3), v25 + ((int64_t)v18 << 3), (int64_t)v24 << 3) /* likely */;
                    }
                    v21 = v21 + v24;
                continue_b28:
                    v18 = v22;
                    v20 = v20 ^ 1;
                } while (v19 < v17);
                v4 = shadow_2;
                v3 = shadow_3;
                v1 = (struct s_140955ba0_32 *)local_88;
                v16->f0x170_32 = v21;
            continue_b30:
                v26 = v4 + 1;
                v3 = v3 + 8;
                shadow_2 = v26;
                shadow_3 = v3;
                v4 = v26;
            } while (v4 < (int32_t)v1->f0xf8_32);
            a1 = (struct s_140955ba0_0 *)shadow_0;
        }
        sub_1409c1710(v1, 0);
        if ((int32_t)v1->f0x68_32 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(uint64_u *)(v27 + v1->f0x60_64);
                if (v29 == 0) goto continue_b67;
                VCALL(v29, 209)(v29) /* likely */;
                v30 = (struct s_140955ba0_35 *)a1->f0x190_64;
                if (v30 != NULL) {
                    VCALL(v30, 91)(v30, v29) /* likely */;
                    v31 = (struct s_140955ba0_36 *)v30->f0xd0_64;
                    if (v31 != NULL) {
                        v32 = v31->f0xb150_32;
                        if (v32 != 0) {
                            v33 = ((uint32_t)v29 << 8) ^ (0x9e3779b9 - (uint32_t)v29);
                            v34 = -(uint32_t)(v29 + v33) ^ (v33 >> 13);
                            v35 = ((uint32_t)v29 - v34 - v33) ^ (v34 >> 12);
                            v36 = (v33 - v35 - v34) ^ (v35 << 16);
                            v37 = (v34 - v36 - v35) ^ (v36 >> 5);
                            v38 = (v35 - v37 - v36) ^ (v37 >> 3);
                            v39 = (v38 << 10) ^ (v36 - v38 - v37);
                            v40 = v31->f0xb148_64;
                            v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)v31 + 0xb140 : 0) | v40) + ((((int32_t)(v37 - v39 - v38) ^ ((uint64_t)v39 >> 15)) & ((int64_t)v32 - 1)) << 2));
                            if (v41 != -1) {
                                v42 = (void *)v31->f0xb108_64;
                                v43 = v41;
                                for (;;) {
                                    v44 = v42 + (int64_t)v43 * 24;
                                    if (*(uint64_u *)v44 == v29) break;
                                    v45 = *(uint32_u *)(v44 + 16);
                                    if (v45 == -1) goto L_b46;
                                    v43 = v45;
                                }
                                if (v44 != NULL) {
                                    v46 = *(ptr_u *)(v44 + 8);
                                    if (v46 != NULL) {
                                        sub_14030d470((void *)v31 + 0xb108, v29);
                                        v46->f0x68_32 = v46->f0x68_32 | 8;
                                        v46->f0xa8_64 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b46:
                shadow_0 = 0;
                v47 = shadow_0;
                if (v47 != 0) {
                    v48 = *(ptr_u *)&g_1424fb810;
                    if (v48 == NULL) goto continue_b67;
                    v49 = *(ptr_u *)&g_1424fb838;
                    if (v49 == NULL) {
                        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
                        sub_1406bc870();
                        v49 = *(ptr_u *)&g_1424fb838;
                        if (v49 == NULL) goto L_b55;
                    }
                    v50 = (struct s_140955ba0_40 *)v48->f0x50_64;
                    if (v50 == NULL) goto continue_b67;
                    while (v50 != v49) {
                        v50 = (struct s_140955ba0_40 *)v50->f0x80_64;
                        if (v50 == NULL) goto continue_b67;
                    }
                L_b55:
                    v51 = (struct s_140955ba0_38 *)sub_1406e1110(v48, v47);
                } else {
                    v51 = (struct s_140955ba0_38 *)a1->f0x128_64;
                }
                if (v51 == NULL) goto continue_b67;
                VCALL(v51, 91)(v51, v29) /* likely */;
                v52 = (struct s_140955ba0_41 *)v51->f0xd0_64;
                if (v52 == NULL) goto continue_b67;
                v53 = v52->f0xb150_32;
                if (v53 == 0) goto continue_b67;
                v54 = ((uint32_t)v29 << 8) ^ (0x9e3779b9 - (uint32_t)v29);
                v55 = -(uint32_t)(v29 + v54) ^ (v54 >> 13);
                v56 = ((uint32_t)v29 - v55 - v54) ^ (v55 >> 12);
                v57 = (v54 - v56 - v55) ^ (v56 << 16);
                v58 = (v55 - v57 - v56) ^ (v57 >> 5);
                v59 = (v56 - v58 - v57) ^ (v58 >> 3);
                v60 = (v59 << 10) ^ (v57 - v59 - v58);
                v61 = v52->f0xb148_64;
                v62 = *(uint32_u *)(((v61 == 0 ? (uint64_t)v52 + 0xb140 : 0) | v61) + ((((int32_t)(v58 - v60 - v59) ^ ((uint64_t)v60 >> 15)) & ((int64_t)v53 - 1)) << 2));
                if (v62 == -1) goto continue_b67;
                v63 = (void *)v52->f0xb108_64;
                v64 = v62;
                for (;;) {
                    v65 = v63 + (int64_t)v64 * 24;
                    if (*(uint64_u *)v65 == v29) break;
                    v66 = *(uint32_u *)(v65 + 16);
                    if (v66 == -1) goto continue_b67;
                    v64 = v66;
                }
                if (v65 == NULL) goto continue_b67;
                v67 = *(ptr_u *)(v65 + 8);
                if (v67 != NULL) {
                    sub_14030d470((void *)v52 + 0xb108, v29);
                    v67->f0xa8_64 = 0;
                    v67->f0x68_32 = v67->f0x68_32 | 8;
                }
            continue_b67:
                v68 = v28 + 1;
                v27 = v27 + 8;
                v28 = v68;
            } while (v28 < (int32_t)v1->f0x68_32);
        }
        v69 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608);
        while (v69 != NULL) {
            if ((uint32_t)sub_1405bdc60(v69, v1) == 0) {
                v69->f0x2c8_32 = v69->f0x2c8_32 | 0x2000000;
            } else {
                v70 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1608;
                v71 = *(ptr_u *)v70;
                if (v71 != v69) {
                    if (v71 == NULL) goto continue_14095620c;
                    do {
                        v72 = (struct s_140955ba0_45 *)v71->f0x2a8_64;
                        if (v72 == v69) {
                            v71->f0x2a8_64 = v69->f0x2a8_64;
                            break;
                        }
                        v71 = v72;
                    } while (v71 != NULL);
                } else {
                    *(uint64_u *)v70 = v69->f0x2a8_64;
                }
            }
        continue_14095620c:
            v69 = (struct s_140955ba0_45 *)v69->f0x2a8_64;
        }
        local_70 = 0xffffffff;
        local_58 = (uint64_t)&shadow_0;
        *(uint64_u *)local_6c = 0;
        local_50 = (uint64_t)&shadow_0;
        local_64 = 0;
        local_60 = 0;
        sub_14043c8f0(&local_70);
        v73 = *(uint32_u *)&local_6c[4];
        v74 = (struct s_140955ba0_46 *)local_60;
        v75 = *(uint32_u *)local_6c;
        v76 = v73;
        v77 = local_70;
        while (v76 == 0) {
            if ((uint32_t)sub_1405bdc60(v74, v1) != 0) {
                v78 = *(uint64_u *)(v74->f0x0_64 + 536);
                ((fn_t)v78)(v74, sub_1403a9c70(v74, *(uint64_u *)&g_1424fbb00, 0), 0, 0) /* likely */;
            }
            v79 = *(ptr_u *)&g_1424ffc98;
            v80 = (void *)v79->f0x78_64;
            v81 = *(ptr_u *)(v80 + ((int64_t)v75 << 3));
            v82 = v81->f0x68_32;
            if (v76 != 0) break;
            v83 = *(uint32_u *)&g_1423c1738;
            v74 = NULL;
            v84 = v77;
            while (v74 == NULL) {
                for (;;) {
                    if (v81->f0x4c8_32 == 0 || v83 != 0) {
                        v85 = v77 + 1;
                        v84 = v84 + 1;
                        if (v85 < v82) {
                            v77 = v85;
                            goto L_b95;
                        }
                        v77 = v85;
                    }
                    v86 = v75 + 1;
                    if (v86 >= (int32_t)v79->f0x80_32) {
                        v76 = 1;
                        v75 = 0;
                        v77 = 0;
                        goto break_b98;
                    }
                    v81 = *(ptr_u *)(v80 + ((int64_t)v86 << 3));
                    v87 = v81->f0x68_32;
                    if (v81->f0x4c8_32 != 0 && v83 == 0) {
                        v82 = v87;
                        v75 = v86;
                        break;
                    }
                    v88 = (uint64_t)v81 != v79->f0x88_64;
                    if (v88 >= v87) {
                        v77 = v88;
                        v84 = v88;
                        v82 = v87;
                        v75 = v86;
                        break;
                    }
                    v84 = v88;
                    v77 = v88;
                    v82 = v87;
                    v75 = v86;
                L_b95:
                    v74 = *(ptr_u *)(v81->f0x60_64 + (v84 << 3));
                    if (v74 != NULL) goto break_b98;
                }
            }
        break_b98:;
        }
        a2 = (struct s_140955ba0_1 *)shadow_1;
    }
    v89 = *(ptr_u *)&g_1424fb470;
    v89->vt->vf12__purecall(v89, v1) /* likely */;
    sub_14030d350((void *)a1 + 120, &local_80);
    sub_14072dc00(v1);
    v90 = *(ptr_u *)&g_1424fb810;
    v91 = v90 == NULL;
    if (v91) {
        a2->f0xcc_32 = a2->f0xcc_32 & 0xfffffffe;
        return;
    }
    v92 = 0xffffffff;
    for (;;) {
        v93 = v92 + 1;
        if (v93 < 0 || v93 >= (int32_t)v90->f0x768_32) break;
        if (*(uint64_u *)(v90->f0x760_64 + ((int64_t)v92 << 3) + 8) == 0) {
            v92 = v93;
        } else {
            break;
        }
    }
    if (v91) {
        a2->f0xcc_32 = a2->f0xcc_32 & 0xfffffffe;
        return;
    }
    v94 = v93;
    for (;;) {
        if ((int32_t)v94 < 0) break;
        if ((int32_t)v94 >= (int32_t)v90->f0x768_32) break;
        v95 = v90->f0x760_64 + ((int64_t)(int32_t)v94 << 3);
        if (*(uint64_u *)(*(uint64_u *)v95 + 120) != 0) {
            v96 = *(ptr_u *)(*(uint64_u *)v95 + 120);
            v97 = (struct s_140955ba0_53 *)GetOutermost(v1);
            if (v97->f0x38_32 == -1) {
                v98 = (struct s_140955ba0_54 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
            } else {
                v98 = (void *)v97 + 72;
            }
            v99 = *(uint64_u *)&g_1424fc5d8;
            local_80 = v98->f0x0_64;
            v100 = (void *)v96->f0x0_64;
            local_78 = 0;
            v101 = *(uint64_u *)(v100 + 536);
            ((fn_t)v101)(v96, sub_1403a9c70(v96, v99, 0), &local_80, 0) /* likely */;
        }
        for (;;) {
            v102 = v94 + 1;
            if (v102 < 0 || v102 >= (int32_t)v90->f0x768_32) {
                v94 = v102;
                break;
            }
            if (*(uint64_u *)(v90->f0x760_64 + ((uint64_t)v94 << 3) + 8) != 0) {
                v94 = v102;
                break;
            }
            v94 = v102;
        }
    }
    a2 = (struct s_140955ba0_1 *)shadow_1;
    a2->f0xcc_32 = a2->f0xcc_32 & 0xfffffffe;
    return;
}
