/* class_141caac48::vf110 @ 0x140885e60
 * name: class_141caac48::vf110 (vtable); C name class_141caac48__vf110
 * 3145 bytes, 182 blocks, 787 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140885e86 (indirect)
 *   0x140885eb7 sub_140324c10
 *   0x140885f4c memmove (import)
 *   0x140885f6c sub_1402d7bd0
 *   0x140885fa6 sub_140324c10
 *   0x140885fbd (indirect)
 *   0x140885fd8 sub_14038f5c0
 *   0x140886045 class_141b5e8a8::class_141b5e8a8
 *   0x14088606c sub_1403ad9a0
 *   0x140886078 sub_1403ae6f0
 *   0x14088608b sub_1406ce680
 *   0x140886099 sub_14033a060
 *   0x1408860ea sub_14038f5c0
 *   0x14088615b class_141b5e8a8::class_141b5e8a8
 *   0x14088616c sub_1406ce4c0
 *   0x14088617b sub_1406ce6c0
 *   0x140886189 sub_14033a060
 *   0x1408861c5 sub_1406ce280
 *   0x1408861f5 sub_1406ce4c0
 *   0x14088626e sub_1402d7bd0
 *   0x140886297 sub_140324c10
 *   0x1408862cc sub_1402d7bd0
 *   0x1408862ed sub_140324c10
 *   0x140886305 (indirect)
 *   0x140886331 sub_1402d7bd0
 *   0x14088635a sub_140324c10
 *   0x140886371 sub_1406ce680
 *   0x1408863f3 sub_140877290
 *   0x140886400 sub_1406ce4c0
 *   0x14088644e sub_1403ab3f0
 *   0x140886471 sub_140893760
 *   0x140886487 sub_140324820
 *   0x1408864e7 sub_140324820
 *   0x140886504 sub_140324820
 *   0x14088653d memmove (import)
 *   0x140886554 sub_1402d7bd0
 *   0x140886578 sub_140324c10
 *   0x1408865c4 sub_140877290
 *   0x1408865d1 sub_1406ce4c0
 *   0x140886627 sub_1403ab3f0
 *   0x14088664a sub_140893760
 *   0x14088665f sub_140324820
 *   0x1408866b5 sub_140324820
 *   0x1408866cb sub_140324820
 *   0x140886706 memmove (import)
 *   0x14088671d sub_1402d7bd0
 *   0x140886741 sub_140324c10
 *   0x1408867e8 sub_1406ce680
 *   0x1408868b1 memmove (import)
 *   0x1408868c7 sub_1402d7bd0
 *   0x1408868ee sub_140324c10
 *   0x140886910 sub_14038f5c0
 *   0x140886984 class_141b5e8a8::class_141b5e8a8
 *   0x140886991 sub_1406ce4c0
 *   0x1408869a0 sub_1406ce6c0
 *   0x1408869ae sub_14033a060
 *   0x1408869e7 sub_140865d90
 *   0x1408869f4 sub_140865af0
 *   0x140886a02 sub_140871e40
 *   0x140886a8f sub_140324820
 * structure: 105 ifs, 0 switches, 19 loops, 18 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cae120 u"Op %s culling variable link %s"
 *   0x141cae160 u"Op %s culling variable link %s"
 *   0x141caed0a u"SequenceEvent"
 *   0x141caf24a u"SeqVar_External"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424ff040 g_1424ff040 read|write 8
 *   0x1424ff408 g_1424ff408 read|write 8
 * class: class_141caac48 (slot 110, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 110 of 0x141caac48 vtable_141caac48 [code]
 *   slot 110 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 110 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf110(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf112 at 0x140866d2c, through class_141caac48::vf110
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x148_64, f0x150_32, f0x154_32, f0x168_64, f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32 */

struct s_140885e60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140885e60_33 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_32) == 288, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140885e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140885e60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_33) == 136, "");

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140885e60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140885e60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_34) == 136, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140885e60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140885e60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_35) == 88, "");

struct s_140885e60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140885e60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_36) == 136, "");

struct s_140885e60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140885e60_38 * */
    uint8_t _pad_0x58[184];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_37) == 284, "");

struct s_140885e60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140885e60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_38) == 136, "");

struct s_140885e60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140885e60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_39) == 88, "");

struct s_140885e60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140885e60_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_40) == 136, "");

struct s_140885e60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885e60_41) == 216, "");

// 0x140885e60 class_141caac48__vf110 (3145 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf110(struct class_141caac48 *this)
{
    uint64_t v1, v2, v3, v12, v17, v20, v22, v30, v31, v33, v35, v40, v41, v42, v44, v46, v47, v49, v50,
        v51, v53, v57, v60, v62, v63, v65, v68, v69, v70, v72, v74, v76, v78, v80, v82, v83, v84, v87,
        v88, v89, v91, v93, v95, v97, v100, v101, v105, v109, v112, v115, v116, v120, v123, v127, v130,
        v131, v135, v142;
    int32_t v4, v24, v26, v27, v28, v29, v34, v36, v37, v38, v54, v75, v77, v94, v96, v98, v99, v102,
        v103, v104, v107, v111, v113, v117, v122, v126, v132, v139, v140, v141;
    uint32_t v5, v106, v128;
    void *v6, *v7, *v9, *v14, *v25, *v32, *v39, *v43, *v45, *v55, *v71, *v73, *v90, *v92, *v118, *v119,
        *v121, *v124, *v129, *v133;
    struct s_140885e60_32 *v8, *v52;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v11;
    struct s_140885e60_33 *v13, *v19, *v21, *v23, *v48;
    struct class_141b5e8a8 *v15;
    struct class_141b5e8a8 *v16;
    struct s_14033a060_1 *v18;
    int64_t v56, v66, v67, v85, v86, v125;
    struct s_140885e60_35 *v58, *v59;
    struct s_140885e60_36 *v61;
    struct s_1403ab3f0_0 *v64;
    struct class_141caac48 *v79;
    struct s_140885e60_34 *v81;
    struct s_140885e60_37 *v108;
    struct s_140885e60_38 *v110;
    struct s_140885e60_39 *v114;
    struct class_141b5e8a8 *v134;
    struct s_14033a060_1 *v136;
    struct s_140885e60_40 *v137;
    struct s_140885e60_41 *v138;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    this->vt->vf111_DumpTempAllocsToFile(this) /* likely */;
    this->f0x170_32 = 0;
    if (this->f0x174_32 != 0) {
        this->f0x174_32 = 0;
        v1 = this->f0x168_64;
        if (v1 != 0) {
            this->f0x168_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint32_u *)shadow_2 = 0;
    if ((int32_t)this->f0x150_32 >= 1) {
        local_98 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            v7 = (void *)this->f0x148_64;
            v8 = *(ptr_u *)(v7 + (v3 << 3));
            local_b8 = (uint64_t)v8;
            if (v8 != NULL) {
                VCALL(v8, 94)(v8, v2, v3, v7) /* likely */;
                v9 = *(ptr_u *)&g_1424ff408;
                if (v9 == NULL) {
                    v10 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_58 = (uint64_t)v10;
                    if (v10 == NULL) {
                        v11 = NULL;
                    } else {
                        v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v10, 0, 384, 1, 0, u"SequenceEvent", u"Engine", u"Engine", 0x408408400004000, class_141cccf48__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424ff408 = v11;
                    v12 = *(uint64_u *)&g_142471e78;
                    if (v12 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v12 = *(uint64_u *)&g_142471e78;
                        v11 = *(ptr_u *)&g_1424ff408;
                    }
                    sub_14033a060(sub_1406ce680(), v11, v12);
                    v9 = *(ptr_u *)&g_1424ff408;
                    v8 = (struct s_140885e60_32 *)local_b8;
                    if (v9 == NULL) goto L_b57;
                }
                v13 = (struct s_140885e60_33 *)v8->f0x50_64;
                while (v13 != NULL) {
                    if (v13 == v9) goto L_b57;
                    v13 = (struct s_140885e60_33 *)v13->f0x80_64;
                }
                v14 = *(ptr_u *)&g_1424ff040;
                if (v14 == NULL) {
                    v15 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                    local_60 = (uint64_t)v15;
                    if (v15 == NULL) {
                        v16 = NULL;
                    } else {
                        v16 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v15, 0, 248, 0, 0, u"SeqVar_External", u"Engine", u"Engine", 0x408408400004000, class_141cd0ff8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                    }
                    *(ptr_u *)&g_1424ff040 = v16;
                    v17 = sub_1406ce4c0();
                    v18 = *(ptr_u *)&g_1424ff040;
                    sub_14033a060(sub_1406ce6c0(), v18, v17);
                    v14 = *(ptr_u *)&g_1424ff040;
                    v8 = (struct s_140885e60_32 *)local_b8;
                    if (v14 == NULL) goto L_b52;
                }
                v19 = (struct s_140885e60_33 *)v8->f0x50_64;
                while (v19 != NULL) {
                    if (v19 == v14) goto L_b52;
                    v19 = (struct s_140885e60_33 *)v19->f0x80_64;
                }
                v20 = sub_1406ce280();
                if (v20 != 0) {
                    v21 = (struct s_140885e60_33 *)v8->f0x50_64;
                    while (v21 != NULL) {
                        if ((uint64_t)v21 == v20) goto L_b52;
                        v21 = (struct s_140885e60_33 *)v21->f0x80_64;
                    }
                    v22 = sub_1406ce4c0();
                    if (v22 != 0) {
                        v23 = (struct s_140885e60_33 *)v8->f0x50_64;
                        if (v23 == NULL) goto L_b64;
                        while ((uint64_t)v23 != v22) {
                            v23 = (struct s_140885e60_33 *)v23->f0x80_64;
                            if (v23 == NULL) goto L_b64;
                        }
                    }
                    v24 = this->f0x170_32;
                    if (v24 >= 1) {
                        v25 = (void *)this->f0x168_64;
                        v26 = 0;
                        do {
                            if (*(uint64_u *)v25 == (uint64_t)v8) goto L_b64;
                            v27 = v26 + 1;
                            v25 = v25 + 8;
                            v26 = v27;
                        } while (v26 < v24);
                    }
                    v28 = v24 + 1;
                    this->f0x170_32 = v28;
                    v29 = this->f0x174_32;
                    if (v28 > v29) {
                        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
                        this->f0x174_32 = v30;
                        v31 = this->f0x168_64;
                        if (v31 != 0 || (int32_t)v30 >= 1) {
                            this->f0x168_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
                        }
                    }
                    v32 = (void *)this->f0x168_64;
                    v33 = v24;
                    *(ptr_u *)(v32 + (v33 << 3)) = v8;
                    goto L_b64;
                }
            L_b52:
                v34 = v4 + 1;
                *(uint32_u *)local_a0 = v34;
                if (v34 > (int32_t)v5) {
                    v35 = sub_1402d7bd0((uint32_t)v34, v5, 8);
                    *(uint32_u *)&local_a0[4] = v35;
                    if (v6 != NULL || (int32_t)v35 >= 1) {
                        v6 = (void *)sub_140324c10(v6, (uint32_t)(v35 << 3), 8) /* likely */;
                        local_a8 = (uint64_t)v6;
                    }
                }
                *(ptr_u *)(v6 + ((int64_t)v4 << 3)) = v8;
                goto L_b64;
            L_b57:
                if ((uint32_t)VCALL(v8, 107)(v8) /* likely */ == 0) {
                    v36 = this->f0x180_32;
                    v37 = v36 + 1;
                    this->f0x180_32 = v37;
                    v38 = this->f0x184_32;
                    if (v37 <= v38) {
                        v39 = (void *)this->f0x178_64;
                        v40 = v36;
                        *(ptr_u *)(v39 + (v40 << 3)) = v8;
                    } else {
                        v41 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
                        this->f0x184_32 = v41;
                        v42 = this->f0x178_64;
                        if (v42 != 0 || (int32_t)v41 >= 1) {
                            this->f0x178_64 = sub_140324c10(v42, (uint32_t)(v41 << 3), 8) /* likely */;
                            v43 = (void *)this->f0x178_64;
                            v44 = v36;
                            *(ptr_u *)(v43 + (v44 << 3)) = v8;
                        } else {
                            v45 = (void *)this->f0x178_64;
                            v46 = v36;
                            *(ptr_u *)(v45 + (v46 << 3)) = v8;
                        }
                    }
                }
            L_b64:
                v47 = sub_1406ce680();
                if (v47 != 0) {
                    v48 = (struct s_140885e60_33 *)v8->f0x50_64;
                    if (v48 == NULL) goto continue_b135;
                    while ((uint64_t)v48 != v47) {
                        v48 = (struct s_140885e60_33 *)v48->f0x80_64;
                        if (v48 == NULL) goto continue_b135;
                    }
                }
                local_b0 = 0;
                local_88 = (uint64_t)&v8->f0x118_32;
                if ((int32_t)v8->f0x118_32 < 1) {
                    v6 = (void *)local_a8;
                } else {
                    v49 = 0;
                    v50 = 0;
                    v51 = 0;
                    v52 = v8;
                    do {
                        *(uint32_u *)shadow_3 = v49;
                        v53 = v8->f0x110_64 + v50;
                        v54 = *(uint32_u *)(v53 + 16);
                        if (v54 != 0) {
                            if (v54 >= 1) {
                                v55 = *(ptr_u *)(v53 + 8);
                                v56 = 0;
                                do {
                                    if (*(uint64_u *)v55 != 0) {
                                        v57 = v50;
                                        this = (struct class_141caac48 *)shadow_0;
                                        goto continue_b132;
                                    }
                                    v56 = v56 + 1;
                                    v55 = v55 + 8;
                                } while (v56 < v54);
                            }
                            v58 = (struct s_140885e60_35 *)shadow_0;
                            v59 = (struct s_140885e60_35 *)sub_140877290(v58);
                            if (v59 == NULL) {
                                v60 = sub_1406ce4c0();
                                if (v60 == 0) {
                                    v59 = v58;
                                } else {
                                    v61 = (struct s_140885e60_36 *)v58->f0x50_64;
                                    if (v61 == NULL) {
                                        v59 = NULL;
                                    } else {
                                        while ((uint64_t)v61 != v60) {
                                            v61 = (struct s_140885e60_36 *)v61->f0x80_64;
                                            if (v61 == NULL) {
                                                v59 = NULL;
                                                goto L_b110;
                                            }
                                        }
                                        v59 = v58;
                                    }
                                }
                            }
                        L_b110:
                            local_b8 = (uint64_t)v52;
                            v62 = v8->f0x110_64 + v50;
                            if (*(uint32_u *)(v62 + 32) == 0) {
                                v63 = (uint64_t)&g_141a682c0;
                            } else {
                                v63 = *(uint64_u *)(v62 + 24);
                            }
                            v64 = (struct s_1403ab3f0_0 *)local_b8;
                            sub_1403ab3f0(v64, &local_70, 0);
                            sub_140893760(v59, u"Op %s culling variable link %s", *(uint32_u *)local_68 != 0 ? local_70 : (uint64_t)&g_141a682c0, v63) /* likely */;
                            *(uint64_u *)local_68 = 0;
                            v65 = local_70;
                            if (v65 != 0) {
                                sub_140324820(v65) /* likely */;
                                local_70 = 0;
                            }
                            v66 = local_b0;
                            shadow_1 = (uint32_t)v49 - 1;
                            local_b0 = v66 - 1;
                            v57 = v50 - 88;
                            local_90 = v57;
                            v67 = (int32_t)(v49 + 1);
                            if (v66 < v67) {
                                local_b8 = (uint64_t)v64;
                                v68 = v66 * 88;
                                v69 = v67 - v66;
                                do {
                                    v70 = v8->f0x110_64 + v68;
                                    *(uint64_u *)(v70 + 32) = 0;
                                    v71 = (void *)(v70 + 24);
                                    v72 = *(uint64_u *)v71;
                                    if (v72 != 0) {
                                        sub_140324820(v72) /* likely */;
                                        *(uint64_u *)v71 = 0;
                                    }
                                    *(uint64_u *)(v70 + 16) = 0;
                                    v73 = (void *)(v70 + 8);
                                    v74 = *(uint64_u *)v73;
                                    if (v74 != 0) {
                                        sub_140324820(v74) /* likely */;
                                        *(uint64_u *)v73 = 0;
                                    }
                                    v68 = v68 + 88;
                                    v69 = v69 - 1;
                                } while (v69 != 0);
                                v57 = local_90;
                            }
                            v75 = ~*(uint32_u *)shadow_3 + v8->f0x118_32;
                            if (v75 != 0) {
                                v76 = v8->f0x110_64;
                                memmove(v76 + v50, v67 * 88 + v76, (int64_t)v75 * 88) /* likely */;
                            }
                            v8->f0x118_32 = v8->f0x118_32 - 1;
                            v77 = (uint32_t)sub_1402d7bd0(v8->f0x118_32, v8->f0x11c_32, 88);
                            if ((uint32_t)v77 == v8->f0x11c_32) {
                                v49 = shadow_1;
                                v51 = local_b0;
                                v52 = (struct s_140885e60_32 *)local_b8;
                                this = (struct class_141caac48 *)shadow_0;
                            } else {
                                v8->f0x11c_32 = v77;
                                v78 = v8->f0x110_64;
                                if (v78 != 0 || v77 >= 1) {
                                    v8->f0x110_64 = sub_140324c10(v78, (uint32_t)(v77 * 88), 8) /* likely */;
                                    v49 = shadow_1;
                                    v51 = local_b0;
                                    v52 = (struct s_140885e60_32 *)local_b8;
                                    this = (struct class_141caac48 *)shadow_0;
                                } else {
                                    v49 = shadow_1;
                                    v51 = local_b0;
                                    v52 = (struct s_140885e60_32 *)local_b8;
                                    this = (struct class_141caac48 *)shadow_0;
                                }
                            }
                        } else {
                            this = (struct class_141caac48 *)shadow_0;
                            v79 = (struct class_141caac48 *)sub_140877290(this);
                            if (v79 == NULL) {
                                v80 = sub_1406ce4c0();
                                if (v80 == 0) {
                                    v79 = this;
                                } else {
                                    v81 = (struct s_140885e60_34 *)this->f0x50_64;
                                    if (v81 == NULL) {
                                        v79 = NULL;
                                    } else {
                                        while ((uint64_t)v81 != v80) {
                                            v81 = (struct s_140885e60_34 *)v81->f0x80_64;
                                            if (v81 == NULL) {
                                                v79 = NULL;
                                                goto L_b79;
                                            }
                                        }
                                        v79 = this;
                                    }
                                }
                            }
                        L_b79:
                            v82 = v8->f0x110_64 + v50;
                            if (*(uint32_u *)(v82 + 32) == 0) {
                                v83 = (uint64_t)&g_141a682c0;
                            } else {
                                v83 = *(uint64_u *)(v82 + 24);
                            }
                            sub_1403ab3f0(local_b8, &local_80, 0);
                            sub_140893760(v79, u"Op %s culling variable link %s", *(uint32_u *)local_78 != 0 ? local_80 : (uint64_t)&g_141a682c0, v83) /* likely */;
                            *(uint64_u *)local_78 = 0;
                            v84 = local_80;
                            if (v84 != 0) {
                                sub_140324820(v84) /* likely */;
                                local_80 = 0;
                            }
                            v85 = local_b0;
                            shadow_1 = (uint32_t)v49 - 1;
                            local_b0 = v85 - 1;
                            v57 = v50 - 88;
                            local_90 = v57;
                            v86 = (int32_t)(v49 + 1);
                            if (v85 < v86) {
                                v87 = v85 * 88;
                                v88 = v86 - v85;
                                do {
                                    v89 = v8->f0x110_64 + v87;
                                    *(uint64_u *)(v89 + 32) = 0;
                                    v90 = (void *)(v89 + 24);
                                    v91 = *(uint64_u *)v90;
                                    if (v91 != 0) {
                                        sub_140324820(v91) /* likely */;
                                        *(uint64_u *)v90 = 0;
                                    }
                                    *(uint64_u *)(v89 + 16) = 0;
                                    v92 = (void *)(v89 + 8);
                                    v93 = *(uint64_u *)v92;
                                    if (v93 != 0) {
                                        sub_140324820(v93) /* likely */;
                                        *(uint64_u *)v92 = 0;
                                    }
                                    v87 = v87 + 88;
                                    v88 = v88 - 1;
                                } while (v88 != 0);
                                v57 = local_90;
                            }
                            v94 = ~*(uint32_u *)shadow_3 + v8->f0x118_32;
                            if (v94 != 0) {
                                v95 = v8->f0x110_64;
                                memmove(v95 + v50, v86 * 88 + v95, (int64_t)v94 * 88) /* likely */;
                            }
                            v8->f0x118_32 = v8->f0x118_32 - 1;
                            v96 = (uint32_t)sub_1402d7bd0(v8->f0x118_32, v8->f0x11c_32, 88);
                            if ((uint32_t)v96 != v8->f0x11c_32) {
                                v8->f0x11c_32 = v96;
                                v97 = v8->f0x110_64;
                                if (v97 != 0 || v96 >= 1) {
                                    v8->f0x110_64 = sub_140324c10(v97, (uint32_t)(v96 * 88), 8) /* likely */;
                                }
                            }
                            v49 = shadow_1;
                            v51 = local_b0;
                            v52 = (struct s_140885e60_32 *)local_b8;
                        }
                    continue_b132:
                        v98 = (uint32_t)v49 + 1;
                        v51 = v51 + 1;
                        local_b0 = v51;
                        v49 = (uint32_t)v98;
                        v50 = v57 + 88;
                    } while (v98 < *(int32_u *)local_88);
                    v6 = (void *)local_a8;
                }
            } else {
                *(uint32_u *)shadow_2 = (uint32_t)v2 - 1;
                local_98 = v3 - 1;
                v99 = this->f0x150_32 + ~(uint32_t)v2;
                if (v99 != 0) {
                    memmove(v7 + ((int64_t)(int32_t)v2 << 3), v7 + ((int64_t)(int32_t)((uint32_t)v2 + 1) << 3), (int64_t)v99 << 3, v7) /* likely */;
                }
                this->f0x150_32 = this->f0x150_32 - 1;
                v100 = sub_1402d7bd0(this->f0x150_32, this->f0x154_32, 8);
                if ((uint32_t)v100 == this->f0x154_32) goto continue_b135;
                this->f0x154_32 = v100;
                v101 = this->f0x148_64;
                if (v101 != 0 || (int32_t)v100 >= 1) {
                    this->f0x148_64 = sub_140324c10(v101, (uint32_t)(v100 << 3), 8) /* likely */;
                }
            }
        continue_b135:
            v102 = *(uint32_u *)shadow_2 + 1;
            *(uint32_u *)shadow_2 = v102;
            v3 = local_98 + 1;
            local_98 = v3;
            v103 = this->f0x150_32;
            v104 = *(uint32_u *)local_a0;
            v2 = (uint32_t)v102;
            v4 = v104;
            v5 = *(uint32_u *)&local_a0[4];
        } while (v102 < v103);
        if (v104 >= 1) {
            shadow_1 = 0;
            if (v103 >= 1) {
                local_98 = 0;
                v105 = 0;
                v106 = v104;
                v107 = 0;
                do {
                    v108 = *(ptr_u *)(v105 + this->f0x148_64);
                    local_88 = (uint64_t)v108;
                    if (v108 == NULL) goto continue_b178;
                    v109 = sub_1406ce680();
                    if (v109 != 0) {
                        v110 = (struct s_140885e60_38 *)v108->f0x50_64;
                        if (v110 == NULL) goto continue_b178;
                        while ((uint64_t)v110 != v109) {
                            v110 = (struct s_140885e60_38 *)v110->f0x80_64;
                            if (v110 == NULL) goto continue_b178;
                        }
                    }
                    v111 = v108->f0x118_32;
                    if (v111 < 1) goto continue_b178;
                    if ((int32_t)v106 < 1) goto continue_b178;
                    *(ptr_u *)shadow_2 = v6;
                    v112 = v106;
                    *(uint64_u *)shadow_3 = v112;
                    v113 = v111;
                    do {
                        v114 = *(ptr_u *)v6;
                        if (v113 < 1) {
                            v115 = v112;
                            goto continue_b176;
                        }
                        v116 = 0;
                        v117 = 0;
                        do {
                            v118 = (void *)(v108->f0x110_64 + v116);
                            v119 = v118 + 8;
                            v120 = *(uint64_u *)v119;
                            v121 = v118 + 16;
                            v122 = *(uint32_u *)v121;
                            v123 = v120 + ((int64_t)v122 << 3);
                            if (v120 >= v123) goto continue_b174;
                            v124 = (void *)v120;
                            while (*(uint64_u *)v124 != (uint64_t)v114) {
                                v124 = v124 + 8;
                                if ((uint64_t)v124 >= v123) goto continue_b174;
                            }
                            v125 = (uint64_t)v124 - v120;
                            v126 = ~(uint32_t)((uint64_t)v125 >> 3) + v122;
                            if (v126 != 0) {
                                v127 = *(uint64_u *)v119;
                                memmove(v127 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v125 >> 3) << 3), v127 + ((int64_t)(int32_t)((v125 >> 3) + 1) << 3), (int64_t)v126 << 3, v127) /* likely */;
                            }
                            v128 = *(uint32_u *)v121 - 1;
                            *(uint32_u *)v121 = v128;
                            v129 = v118 + 20;
                            v130 = sub_1402d7bd0(v128, *(uint32_u *)v129, 8);
                            if ((uint32_t)v130 != *(uint32_u *)v129) {
                                *(uint32_u *)v129 = v130;
                                v131 = *(uint64_u *)v119;
                                if (v131 != 0 || (int32_t)v130 >= 1) {
                                    *(uint64_u *)v119 = sub_140324c10(v131, (uint32_t)(v130 << 3), 8) /* likely */;
                                }
                            }
                            v132 = *(uint32_u *)v121;
                            v133 = *(ptr_u *)&g_1424ff040;
                            if (v133 == NULL) {
                                v134 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
                                local_60 = (uint64_t)v134;
                                if (v134 != NULL) {
                                    v134 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v134, 0, 248, 0, 0, u"SeqVar_External", u"Engine", u"Engine", 0x408408400004000, class_141cd0ff8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
                                }
                                *(ptr_u *)&g_1424ff040 = v134;
                                v135 = sub_1406ce4c0();
                                v136 = *(ptr_u *)&g_1424ff040;
                                sub_14033a060(sub_1406ce6c0(), v136, v135);
                                v133 = *(ptr_u *)&g_1424ff040;
                                v108 = (struct s_140885e60_37 *)local_88;
                                if (v133 == NULL) {
                                    sub_140865af0(v118, v114);
                                    goto L_b171;
                                }
                            }
                            v137 = (struct s_140885e60_40 *)v114->f0x50_64;
                            if (v137 == NULL) {
                                sub_140865d90(v118, v114);
                            } else {
                                while (v137 != v133) {
                                    v137 = (struct s_140885e60_40 *)v137->f0x80_64;
                                    if (v137 == NULL) {
                                        sub_140865d90(v118, v114);
                                        goto L_b171;
                                    }
                                }
                                sub_140865af0(v118, v114);
                            }
                        L_b171:
                            if (v132 >= *(int32_u *)v121) goto continue_b174;
                            v138 = (struct s_140885e60_41 *)sub_140871e40(v114);
                            if (v138 != NULL) {
                                v138->f0xd0_64 = *(uint64_u *)(*(uint64_u *)v119 + ((int64_t)*(int32_u *)v121 << 3) - 8);
                            }
                        continue_b174:
                            v139 = v117 + 1;
                            v140 = v108->f0x118_32;
                            v116 = v116 + 88;
                            v117 = v139;
                        } while (v117 < v140);
                        v6 = *(ptr_u *)shadow_2;
                        v115 = *(uint64_u *)shadow_3;
                        v113 = v140;
                    continue_b176:
                        v6 = v6 + 8;
                        *(ptr_u *)shadow_2 = v6;
                        v112 = v115 - 1;
                        *(uint64_u *)shadow_3 = v112;
                    } while (v115 != 1);
                    v107 = shadow_1;
                    this = (struct class_141caac48 *)shadow_0;
                    v106 = *(uint32_u *)local_a0;
                continue_b178:
                    v141 = v107 + 1;
                    shadow_1 = v141;
                    v105 = local_98 + 8;
                    local_98 = v105;
                    v6 = (void *)local_a8;
                    v107 = v141;
                } while (v107 < (int32_t)this->f0x150_32);
            }
        }
    }
    v142 = local_a8;
    if (v142 != 0) {
        sub_140324820(v142) /* likely */;
    }
    return;
}
