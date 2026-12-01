/* sub_140864a10 @ 0x140864a10
 * 3446 bytes, 213 blocks, 865 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cec50
 * calls:
 *   0x140864a31 (indirect)
 *   0x140864a5c sub_140874bd0
 *   0x140864aad sub_1403a6150
 *   0x140864b2a (indirect)
 *   0x140864b3f sub_1403a9ae0
 *   0x140864b63 sub_14080aef0
 *   0x140864b6f sub_14080ccd0
 *   0x140864bc6 sub_1405b6500
 *   0x140864bd2 sub_1405ba910
 *   0x140864c06 sub_140877290
 *   0x140864c17 sub_1406ce4c0
 *   0x140864c62 sub_1403a9ae0
 *   0x140864c75 (indirect)
 *   0x140864c8e sub_140877290
 *   0x140864c9b sub_1406ce4c0
 *   0x140864ccf sub_1403c4d50
 *   0x140864d0e sub_140324c10
 *   0x140864d31 memcpy (import)
 *   0x140864d41 sub_1403c4d50
 *   0x140864d64 sub_140893880
 *   0x140864d7d sub_140324820
 *   0x140864d9c sub_140324820
 *   0x140864dfa sub_140877290
 *   0x140864e0b sub_1406ce4c0
 *   0x140864e63 sub_1405b61e0
 *   0x140864e6f sub_1405ba710
 *   0x140864ea6 sub_140877290
 *   0x140864eb7 sub_1406ce4c0
 *   0x140864efa (indirect)
 *   0x140864f09 sub_140877290
 *   0x140864f16 sub_1406ce4c0
 *   0x140864f91 sub_140324c10
 *   0x140864fb2 memcpy (import)
 *   0x140864fc1 sub_1403c4d50
 *   0x140864fe5 sub_140893880
 *   0x140864ffa sub_140324820
 *   0x140865031 sub_140324c10
 *   0x140865052 memcpy (import)
 *   0x140865061 sub_1403c4d50
 *   0x14086509c sub_140324c10
 *   0x1408650bd memcpy (import)
 *   0x1408650cc sub_1403c4d50
 *   0x1408650eb sub_140893760
 *   0x140865100 sub_140324820
 *   0x140865116 sub_140324820
 *   0x140865132 sub_1405b61e0
 *   0x14086513e sub_1405ba710
 *   0x140865174 (indirect)
 *   0x14086518e (indirect)
 *   0x1408651ab sub_140324820
 *   0x1408651e8 sub_140324c10
 *   0x14086520b memcpy (import)
 *   0x14086523e sub_140324c10
 *   0x140865261 memcpy (import)
 *   0x140865271 sub_1403c4d50
 *   0x14086528c sub_1403c4d50
 *   0x1408652ca sub_140324c10
 *   0x1408652eb memcpy (import)
 *   0x1408652fa sub_1403c4d50
 *   0x14086531e sub_140893880
 *   0x140865333 sub_140324820
 *   0x140865349 sub_140324820
 *   0x140865365 sub_140324820
 *   0x14086539f sub_140324c10
 *   0x1408653c0 memcpy (import)
 *   0x1408653cf sub_1403c4d50
 *   0x14086540a sub_140324c10
 *   0x14086542d memcpy (import)
 *   0x14086545d sub_140324c10
 *   0x140865480 memcpy (import)
 *   0x140865490 sub_1403c4d50
 *   0x1408654b1 sub_140893880
 *   0x1408654ca sub_140324820
 *   0x1408654e5 sub_140324820
 *   0x140865517 sub_140324c10
 *   0x14086553a memcpy (import)
 *   0x14086554a sub_1403c4d50
 *   0x140865585 sub_140324c10
 *   0x1408655a8 memcpy (import)
 *   0x1408655d8 sub_140324c10
 *   0x1408655fb memcpy (import)
 *   0x14086560b sub_1403c4d50
 *   0x140865630 sub_1403963c0
 *   0x140865649 sub_140324820
 *   0x140865666 sub_140324820
 *   0x14086569b sub_140877290
 *   0x1408656a8 sub_1406ce4c0
 *   0x140865702 sub_140324c10
 *   0x140865725 memcpy (import)
 *   0x140865735 sub_1403c4d50
 *   0x140865757 sub_140893880
 *   0x14086576c sub_140324820
 * structure: 120 ifs, 0 switches, 13 loops, 22 gotos, 17 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141caf748 u"Targets"
 *   0x141caf7b0 u"Object %s has a function named %s, but it either has a retur..."
 *   0x141caf890 u"Object %s has a function named %s, but the parameter is not ..."
 *   0x141caf980 u"Object '%s' rejected Kismet action '%s' : %s"
 *   0x141cafa00 u"--> Calling handler %s on actor %s"
 *   0x141cafa98 u"Obj %s has no handler for %s"
 *   0x141cafad8 u"Obj %s has no handler for %s"
 *   0x141cafb20 u"Unable to determine action name for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ff530 g_1424ff530 read|arg 8
 *   0x1424ff538 g_1424ff538 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c810a8 slot 99, class_141cb9c80 slot 99, class_141cb9fd0 slot 99, class_141cc0728 slot 99, class_141cc1118 slot 99, class_141cc21c8 slot 99, class_141cc2868 slot 99, class_141cc2f08 slot 99, … (16 in all)
 * vtable slots:
 *   slot 99 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 99 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 99 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 99 of 0x141cc0728 vtable_141cc0728 [code]
 *   slot 99 of 0x141cc1118 vtable_141cc1118 [code]
 *   slot 99 of 0x141cc21c8 vtable_141cc21c8 [code]
 *   slot 99 of 0x141cc2868 vtable_141cc2868 [code]
 *   slot 99 of 0x141cc2f08 vtable_141cc2f08 [code]
 *   slot 99 of 0x141cc3258 vtable_141cc3258 [code]
 *   slot 99 of 0x141cc7498 vtable_141cc7498 [code]
 *   slot 99 of 0x141e377d8 vtable_141e377d8 [code]
 *   slot 99 of 0x141e74f68 vtable_141e74f68 [code]
 *   slot 99 of 0x141ee1478 vtable_141ee1478 [code]
 *   slot 99 of 0x141ee17c8 vtable_141ee17c8 [code]
 *   slot 99 of 0x141ee1b18 vtable_141ee1b18 [code]
 *   slot 99 of 0x141ee21e8 vtable_141ee21e8 [code]
 * interface:
 *   signature: void sub_140864a10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140864a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140864a10_35 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[140];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[36];
    uint64_t f0x140_64;
    uint8_t f0x148_8;
    uint8_t _pad_0x149[7];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_0) == 348, "");

struct s_140864a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140864a10_34 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct s_140864a10_32 * */
    uint8_t _pad_0x288[24];
    uint64_t f0x2a0_64; /* struct s_140864a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_32) == 680, "");

struct s_140864a10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64; /* struct s_140864a10_37 * */
    uint8_t _pad_0x118[45];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_33) == 326, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140864a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140864a10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_34) == 136, "");

struct s_140864a10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140864a10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_35) == 136, "");

struct s_140864a10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_36) == 12, "");

struct s_140864a10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140864a10_38 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_37) == 208, "");

struct s_140864a10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_38) == 492, "");

struct s_140864a10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140864a10_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_39) == 136, "");

struct s_140864a10_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864a10_40) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140864a10 sub_140864a10 (3446 bytes)
// likely: that there is no result (heuristic)
void sub_140864a10(struct s_140864a10_0 *a1)
{
    uint64_t v1, v3, v6, v8, v10, v12, v14, v24, v27, v29, v31, v32, v40, v42, v43, v45, v47, v49, v52,
        v54, v56, v58, v59, v62, v64, v68, v70, v72, v74, v76, v78, v79, v80, v82, v85, v87, v90, v92,
        v94, v95, v97, v99, v101, v103, v105, v106;
    struct s_140864a10_0 *v2, *v23, *v39, *v48, *v63, *v81;
    struct s_140864a10_35 *v4, *v25, *v35, *v41, *v50, *v83;
    uint32_t v5, v9, v28, v44, v51, v55, v67, v75, v84, v89, v96, v100;
    int32_t v7, v11, v13, v15, v30, v46, v53, v57, v69, v71, v77, v86, v91, v93, v98, v102, v104, v107;
    struct s_140864a10_32 *v16, *v20;
    struct s_140864a10_33 *v17;
    void *v18, *v21, *v34, *v36, *v37, *v60;
    struct s_140864a10_34 *v19, *v22, *v38, *v61;
    struct s_140864a10_36 *v26;
    struct s_140864a10_37 *v33;
    struct s_140864a10_39 *v65, *v66;
    struct s_140864a10_40 *v73;
    bool v88;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    VCALL(a1, 103)(a1) /* likely */;
    if ((a1->f0x148_8 & 1) == 0) {
        return;
    }
    if (a1->f0x140_64 == 0) {
        v1 = *(uint64_u *)sub_140874bd0(&shadow_0, a1);
        a1->f0x140_64 = v1;
        if (v1 == 0) {
            v2 = (struct s_140864a10_0 *)sub_140877290(a1);
            if (v2 == NULL) {
                v3 = sub_1406ce4c0();
                if (v3 == 0) {
                    v2 = a1;
                } else {
                    v4 = (struct s_140864a10_35 *)a1->f0x50_64;
                    while (v4 != NULL) {
                        if ((uint64_t)v4 == v3) {
                            v2 = a1;
                            goto L_b205;
                        }
                        v4 = (struct s_140864a10_35 *)v4->f0x80_64;
                    }
                    v2 = NULL;
                }
            }
        L_b205:
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_118);
                v5 = *(uint32_u *)local_110;
            } else {
                local_118 = 0;
                *(uint32_u *)local_110 = 16;
                *(uint32_u *)&local_110[4] = 16;
                v6 = sub_140324c10(0, 32, 8) /* likely */;
                local_118 = v6;
                v7 = *(uint32_u *)local_110;
                if (v7 == 0) {
                    v5 = v7;
                } else {
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                    v5 = *(uint32_u *)local_110;
                }
            }
            sub_140893880(v2, u"Unable to determine action name for %s", v5 != 0 ? local_118 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_110 = 0;
            v8 = local_118;
            if (v8 == 0) {
                return;
            }
            sub_140324820(v8) /* likely */;
            return;
        }
    }
    shadow_0 = 0;
    if ((int32_t)a1->f0x118_32 >= 1) {
        v9 = *(uint32_u *)&g_1424ff538;
        v10 = 0;
        v11 = 0;
        do {
            if (((uint8_t)v9 & 1) == 0) {
                *(uint32_u *)&g_1424ff538 = v9 | 1;
                sub_1403a6150(&g_1424ff530, u"Targets", 1);
                v9 = *(uint32_u *)&g_1424ff538;
            }
            v12 = a1->f0x110_64 + v10;
            if ((*(uint8_t *)(v12 + 56) & 4) == 0) goto continue_b9;
            if (*(uint64_u *)(v12 + 48) == *(uint64_u *)&g_1424ff530) {
                shadow_0 = 1;
                goto L_b12;
            }
        continue_b9:
            v13 = v11 + 1;
            v10 = v10 + 88;
            v11 = v13;
        } while (v11 < (int32_t)a1->f0x118_32);
    }
L_b12:
    shadow_1 = 0;
    if ((int32_t)a1->f0x158_32 < 1) {
        return;
    }
    shadow_2 = 0;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + a1->f0x150_64);
        if (v16 == NULL) goto continue_b195;
        if ((uint32_t)VCALL(v16, 14)(v16) /* likely */ != 0) goto continue_b195;
        v17 = (struct s_140864a10_33 *)sub_1403a9ae0(v16, a1->f0x140_64, 0);
        if (v17 == NULL) {
            v18 = *(ptr_u *)&g_1424fe9f8;
            if (v18 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v18 = *(ptr_u *)&g_1424fe9f8;
                if (v18 == NULL) goto L_b24;
            }
            v19 = (struct s_140864a10_34 *)v16->f0x50_64;
            if (v19 != NULL) {
                while (v19 != v18) {
                    v19 = (struct s_140864a10_34 *)v19->f0x80_64;
                    if (v19 == NULL) goto L_b25;
                }
            L_b24:
                v20 = (struct s_140864a10_32 *)v16->f0x2a0_64;
                if (v20 != NULL) goto L_b39;
            }
        L_b25:
            v21 = *(ptr_u *)&g_1424f7dd8;
            if (v21 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v21 = *(ptr_u *)&g_1424f7dd8;
                if (v21 == NULL) goto L_b38;
            }
            v22 = (struct s_140864a10_34 *)v16->f0x50_64;
            if (v22 == NULL) goto L_b31;
            while (v22 != v21) {
                v22 = (struct s_140864a10_34 *)v22->f0x80_64;
                if (v22 == NULL) goto L_b31;
            }
        L_b38:
            v20 = (struct s_140864a10_32 *)v16->f0x280_64;
            if (v20 == NULL) goto L_b31;
        L_b39:
            v17 = (struct s_140864a10_33 *)sub_1403a9ae0(v20, a1->f0x140_64, 0);
            if (v17 == NULL) {
                v16 = v20;
                goto L_b31;
            }
            v16 = v20;
        }
        if ((uint32_t)VCALL(v16, 14)(v16) /* likely */ == 0) {
            if (v17->f0x145_8 != 1) {
                v23 = (struct s_140864a10_0 *)sub_140877290(a1);
                if (v23 == NULL) {
                    v24 = sub_1406ce4c0();
                    if (v24 == 0) {
                        v23 = a1;
                    } else {
                        v25 = (struct s_140864a10_35 *)a1->f0x50_64;
                        while (v25 != NULL) {
                            if ((uint64_t)v25 == v24) {
                                v23 = a1;
                                goto L_b50;
                            }
                            v25 = (struct s_140864a10_35 *)v25->f0x80_64;
                        }
                        v23 = NULL;
                    }
                }
            L_b50:
                v26 = (struct s_140864a10_36 *)sub_1403c4d50((void *)a1 + 320, &local_68);
                if (v26->f0x8_32 == 0) {
                    v27 = (uint64_t)&g_141a682c0;
                } else {
                    v27 = v26->f0x0_64;
                }
                if (v16->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v16 + 72, &local_d8);
                    v28 = *(uint32_u *)local_d0;
                } else {
                    local_d8 = 0;
                    *(uint32_u *)local_d0 = 16;
                    *(uint32_u *)&local_d0[4] = 16;
                    v29 = sub_140324c10(0, 32, 8) /* likely */;
                    local_d8 = v29;
                    v30 = *(uint32_u *)local_d0;
                    if (v30 == 0) {
                        v28 = v30;
                    } else {
                        memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                        v28 = *(uint32_u *)local_d0;
                    }
                }
                sub_140893880(v23, u"Object %s has a function named %s, but it either has a return value or doesn't have exactly one parameter", v28 != 0 ? local_d8 : (uint64_t)&g_141a682c0, v27) /* likely */;
                *(uint64_u *)local_d0 = 0;
                v31 = local_d8;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    local_d8 = 0;
                }
                local_60 = 0;
                v32 = local_68;
                if (v32 == 0) {
                    v15 = shadow_1;
                    v14 = shadow_2;
                    goto continue_b195;
                }
                sub_140324820(v32) /* likely */;
                local_68 = 0;
                v15 = shadow_1;
                v14 = shadow_2;
                goto continue_b195;
            }
            v33 = (struct s_140864a10_37 *)v17->f0x110_64;
            if (v33 == NULL) {
                v34 = (void *)a1 + 80;
            } else if ((*(uint32_u *)(v33->f0x50_64 + 488) & 0x10000) == 0) {
                v34 = (void *)a1 + 80;
            } else {
                v35 = (struct s_140864a10_35 *)a1->f0x50_64;
                v36 = (void *)v33->f0xc8_64;
                if (v35 != NULL) {
                    while (v35 != v36) {
                        v35 = (struct s_140864a10_35 *)v35->f0x80_64;
                        if (v35 == NULL) {
                            v34 = (void *)a1 + 80;
                            goto L_b69;
                        }
                    }
                    local_78 = 0;
                    *(uint64_u *)local_70 = 0;
                    if (shadow_0 != 0) {
                        v37 = *(ptr_u *)&g_1424f7ea8;
                        if (v37 == NULL) {
                            *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                            sub_1405ba710();
                            v37 = *(ptr_u *)&g_1424f7ea8;
                            if (v37 == NULL) goto L_b90;
                        }
                        v38 = (struct s_140864a10_34 *)v16->f0x50_64;
                        if (v38 == NULL) goto L_b83;
                        while (v38 != v37) {
                            v38 = (struct s_140864a10_34 *)v38->f0x80_64;
                            if (v38 == NULL) goto L_b83;
                        }
                    L_b90:
                        if ((uint32_t)VCALL(v16, 85)(v16, a1, &local_78) /* likely */ == 0) {
                            v39 = (struct s_140864a10_0 *)sub_140877290(a1);
                            if (v39 == NULL) {
                                v40 = sub_1406ce4c0();
                                if (v40 == 0) {
                                    v39 = a1;
                                } else {
                                    v41 = (struct s_140864a10_35 *)a1->f0x50_64;
                                    while (v41 != NULL) {
                                        if ((uint64_t)v41 == v40) {
                                            v39 = a1;
                                            goto L_b99;
                                        }
                                        v41 = (struct s_140864a10_35 *)v41->f0x80_64;
                                    }
                                    v39 = NULL;
                                }
                            }
                        L_b99:
                            v42 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                            if (a1->f0x80_32 == 0) {
                                v43 = (uint64_t)&g_141a682c0;
                            } else {
                                v43 = a1->f0x78_64;
                            }
                            if (v16->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v16 + 72, &local_c8);
                                v44 = *(uint32_u *)local_c0;
                            } else {
                                local_c8 = 0;
                                *(uint32_u *)local_c0 = 16;
                                *(uint32_u *)&local_c0[4] = 16;
                                v45 = sub_140324c10(0, 32, 8) /* likely */;
                                local_c8 = v45;
                                v46 = *(uint32_u *)local_c0;
                                if (v46 == 0) {
                                    v44 = v46;
                                } else {
                                    memcpy(v45, u"<uninitialized>", (int64_t)v46 << 1) /* likely */;
                                    v44 = *(uint32_u *)local_c0;
                                }
                            }
                            sub_140893880(v39, u"Object '%s' rejected Kismet action '%s' : %s", v44 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v43, v42) /* likely */;
                            *(uint64_u *)local_c0 = 0;
                            v47 = local_c8;
                            if (v47 != 0) {
                                sub_140324820(v47) /* likely */;
                                local_c8 = 0;
                            }
                            goto L_b133;
                        }
                    }
                L_b83:
                    v48 = (struct s_140864a10_0 *)sub_140877290(a1);
                    if (v48 == NULL) {
                        v49 = sub_1406ce4c0();
                        if (v49 == 0) {
                            v48 = a1;
                        } else {
                            v50 = (struct s_140864a10_35 *)a1->f0x50_64;
                            while (v50 != NULL) {
                                if ((uint64_t)v50 == v49) {
                                    v48 = a1;
                                    goto L_b111;
                                }
                                v50 = (struct s_140864a10_35 *)v50->f0x80_64;
                            }
                            v48 = NULL;
                        }
                    }
                L_b111:
                    if (v16->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v16 + 72, &local_a8);
                        v51 = *(uint32_u *)local_a0;
                    } else {
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = 16;
                        *(uint32_u *)&local_a0[4] = 16;
                        v52 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a8 = v52;
                        v53 = *(uint32_u *)local_a0;
                        if (v53 == 0) {
                            v51 = v53;
                        } else {
                            memcpy(v52, u"<uninitialized>", (int64_t)v53 << 1) /* likely */;
                            v51 = *(uint32_u *)local_a0;
                        }
                    }
                    v54 = v51 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
                    if (v17->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v17 + 72, &local_b8);
                        v55 = *(uint32_u *)local_b0;
                    } else {
                        local_b8 = 0;
                        *(uint32_u *)local_b0 = 16;
                        *(uint32_u *)&local_b0[4] = 16;
                        v56 = sub_140324c10(0, 32, 8) /* likely */;
                        local_b8 = v56;
                        v57 = *(uint32_u *)local_b0;
                        if (v57 == 0) {
                            v55 = v57;
                        } else {
                            memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                            v55 = *(uint32_u *)local_b0;
                        }
                    }
                    sub_140893760(v48, u"--> Calling handler %s on actor %s", v55 != 0 ? local_b8 : (uint64_t)&g_141a682c0, v54) /* likely */;
                    *(uint64_u *)local_b0 = 0;
                    v58 = local_b8;
                    if (v58 != 0) {
                        sub_140324820(v58) /* likely */;
                        local_b8 = 0;
                    }
                    *(uint64_u *)local_a0 = 0;
                    v59 = local_a8;
                    if (v59 != 0) {
                        sub_140324820(v59) /* likely */;
                        local_a8 = 0;
                    }
                    v60 = *(ptr_u *)&g_1424f7ea8;
                    if (v60 == NULL) {
                        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                        sub_1405ba710();
                        v60 = *(ptr_u *)&g_1424f7ea8;
                        if (v60 == NULL) {
                            VCALL(a1, 105)(a1, v16) /* likely */;
                            goto L_b132;
                        }
                    }
                    v61 = (struct s_140864a10_34 *)v16->f0x50_64;
                    if (v61 != NULL) {
                        while (v61 != v60) {
                            v61 = (struct s_140864a10_34 *)v61->f0x80_64;
                            if (v61 == NULL) goto L_b132;
                        }
                        VCALL(a1, 105)(a1, v16) /* likely */;
                    }
                L_b132:
                    shadow_3 = (uint64_t)a1;
                    VCALL(v16, 67)(v16, v17, &shadow_3, 0) /* likely */;
                L_b133:
                    *(uint64_u *)local_70 = 0;
                    v62 = local_78;
                    if (v62 == 0) {
                        v15 = shadow_1;
                        v14 = shadow_2;
                        goto continue_b195;
                    }
                    sub_140324820(v62) /* likely */;
                    local_78 = 0;
                    v15 = shadow_1;
                    v14 = shadow_2;
                    goto continue_b195;
                }
                v34 = (void *)a1 + 80;
            }
        L_b69:
            v63 = (struct s_140864a10_0 *)sub_140877290(a1);
            if (v63 == NULL) {
                v64 = sub_1406ce4c0();
                if (v64 == 0) {
                    v63 = a1;
                } else {
                    v65 = *(ptr_u *)v34;
                    if (v65 == NULL) {
                        v63 = NULL;
                    } else {
                        while ((uint64_t)v65 != v64) {
                            v65 = (struct s_140864a10_39 *)v65->f0x80_64;
                            if (v65 == NULL) {
                                v34 = (void *)a1 + 80;
                                v63 = NULL;
                                goto L_b137;
                            }
                        }
                        v34 = (void *)a1 + 80;
                        v63 = a1;
                    }
                }
            }
        L_b137:
            v66 = *(ptr_u *)v34;
            if (v66 != NULL) {
                if (v66->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v66 + 72, &local_108);
                    v67 = *(uint32_u *)local_100;
                } else {
                    local_108 = 0;
                    *(uint32_u *)local_100 = 16;
                    *(uint32_u *)&local_100[4] = 16;
                    v68 = sub_140324c10(0, 32, 8) /* likely */;
                    local_108 = v68;
                    v69 = *(uint32_u *)local_100;
                    if (v69 == 0) {
                        v67 = v69;
                    } else {
                        memcpy(v68, u"<uninitialized>", (int64_t)v69 << 1) /* likely */;
                        v67 = *(uint32_u *)local_100;
                    }
                }
            } else {
                local_108 = (uint64_t)v66;
                *(uint32_u *)local_100 = 5;
                *(uint32_u *)&local_100[4] = 5;
                v70 = sub_140324c10(v66, 10, 8) /* likely */;
                local_108 = v70;
                v71 = *(uint32_u *)local_100;
                if (v71 == 0) {
                    v67 = v71;
                } else {
                    memcpy(v70, u"None", (int64_t)v71 << 1) /* likely */;
                    v67 = *(uint32_u *)local_100;
                }
            }
            v72 = v67 != 0 ? local_108 : (uint64_t)&g_141a682c0;
            v73 = (struct s_140864a10_40 *)sub_1403c4d50((void *)a1 + 320, &local_58);
            if (v73->f0x8_32 == 0) {
                v74 = (uint64_t)&g_141a682c0;
            } else {
                v74 = v73->f0x0_64;
            }
            if (v16->f0x38_32 != -1) {
                sub_1403c4d50((void *)v16 + 72, &local_98);
                v75 = *(uint32_u *)local_90;
            } else {
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v76 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v76;
                v77 = *(uint32_u *)local_90;
                if (v77 == 0) {
                    v75 = v77;
                } else {
                    memcpy(v76, u"<uninitialized>", (int64_t)v77 << 1) /* likely */;
                    v75 = *(uint32_u *)local_90;
                }
            }
            sub_140893880(v63, u"Object %s has a function named %s, but the parameter is not of the correct type (should be of class %s or a base class)", v75 != 0 ? local_98 : (uint64_t)&g_141a682c0, v74, v72) /* likely */;
            *(uint64_u *)local_90 = 0;
            v78 = local_98;
            if (v78 != 0) {
                sub_140324820(v78) /* likely */;
                local_98 = 0;
            }
            local_50 = 0;
            v79 = local_58;
            if (v79 != 0) {
                sub_140324820(v79) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_100 = 0;
            v80 = local_108;
            if (v80 == 0) {
                v15 = shadow_1;
                v14 = shadow_2;
                goto continue_b195;
            }
            sub_140324820(v80) /* likely */;
            local_108 = 0;
            v15 = shadow_1;
            v14 = shadow_2;
            goto continue_b195;
        }
    L_b31:
        v81 = (struct s_140864a10_0 *)sub_140877290(a1);
        if (v81 == NULL) {
            v82 = sub_1406ce4c0();
            if (v82 == 0) {
                v81 = a1;
            } else {
                v83 = (struct s_140864a10_35 *)a1->f0x50_64;
                while (v83 != NULL) {
                    if ((uint64_t)v83 == v82) {
                        v81 = a1;
                        goto L_b160;
                    }
                    v83 = (struct s_140864a10_35 *)v83->f0x80_64;
                }
                v81 = NULL;
            }
        }
    L_b160:
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_88);
            v84 = *(uint32_u *)local_80;
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 16;
            *(uint32_u *)&local_80[4] = 16;
            v85 = sub_140324c10(0, 32, 8) /* likely */;
            local_88 = v85;
            v86 = *(uint32_u *)local_80;
            if (v86 == 0) {
                v84 = v86;
            } else {
                memcpy(v85, u"<uninitialized>", (int64_t)v86 << 1) /* likely */;
                v84 = *(uint32_u *)local_80;
            }
        }
        v87 = v84 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        v88 = v16 != NULL;
        if (v88) {
            if (v16->f0x38_32 != -1) {
                sub_1403c4d50((void *)v16 + 72, &local_f8);
                v89 = *(uint32_u *)local_f0;
            } else {
                local_f8 = 0;
                *(uint32_u *)local_f0 = 16;
                *(uint32_u *)&local_f0[4] = 16;
                v90 = sub_140324c10(0, 32, 8) /* likely */;
                local_f8 = v90;
                v91 = *(uint32_u *)local_f0;
                if (v91 == 0) {
                    v89 = v91;
                } else {
                    memcpy(v90, u"<uninitialized>", (int64_t)v91 << 1) /* likely */;
                    v89 = *(uint32_u *)local_f0;
                }
            }
        } else {
            local_f8 = 0;
            *(uint32_u *)local_f0 = 5;
            *(uint32_u *)&local_f0[4] = 5;
            v92 = sub_140324c10(0, 10, 8) /* likely */;
            local_f8 = v92;
            v93 = *(uint32_u *)local_f0;
            if (v93 == 0) {
                v89 = v93;
            } else {
                memcpy(v92, u"None", (int64_t)v93 << 1) /* likely */;
                v89 = *(uint32_u *)local_f0;
            }
        }
        sub_140893880(v81, u"Obj %s has no handler for %s", v89 != 0 ? local_f8 : (uint64_t)&g_141a682c0, v87) /* likely */;
        *(uint64_u *)local_f0 = 0;
        v94 = local_f8;
        if (v94 != 0) {
            sub_140324820(v94) /* likely */;
            local_f8 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v95 = local_88;
        if (v95 != 0) {
            sub_140324820(v95) /* likely */;
            local_88 = 0;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_118);
            v96 = *(uint32_u *)local_110;
        } else {
            local_118 = 0;
            *(uint32_u *)local_110 = 16;
            *(uint32_u *)&local_110[4] = 16;
            v97 = sub_140324c10(0, 32, 8) /* likely */;
            local_118 = v97;
            v98 = *(uint32_u *)local_110;
            if (v98 == 0) {
                v96 = v98;
            } else {
                memcpy(v97, u"<uninitialized>", (int64_t)v98 << 1) /* likely */;
                v96 = *(uint32_u *)local_110;
            }
        }
        v99 = v96 != 0 ? local_118 : (uint64_t)&g_141a682c0;
        if (v88) {
            if (v16->f0x38_32 != -1) {
                sub_1403c4d50((void *)v16 + 72, &local_e8);
                v100 = *(uint32_u *)local_e0;
            } else {
                local_e8 = 0;
                *(uint32_u *)local_e0 = 16;
                *(uint32_u *)&local_e0[4] = 16;
                v101 = sub_140324c10(0, 32, 8) /* likely */;
                local_e8 = v101;
                v102 = *(uint32_u *)local_e0;
                if (v102 == 0) {
                    v100 = v102;
                } else {
                    memcpy(v101, u"<uninitialized>", (int64_t)v102 << 1) /* likely */;
                    v100 = *(uint32_u *)local_e0;
                }
            }
        } else {
            local_e8 = 0;
            *(uint32_u *)local_e0 = 5;
            *(uint32_u *)&local_e0[4] = 5;
            v103 = sub_140324c10(0, 10, 8) /* likely */;
            local_e8 = v103;
            v104 = *(uint32_u *)local_e0;
            if (v104 == 0) {
                v100 = v104;
            } else {
                memcpy(v103, u"None", (int64_t)v104 << 1) /* likely */;
                v100 = *(uint32_u *)local_e0;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Obj %s has no handler for %s", v100 != 0 ? local_e8 : (uint64_t)&g_141a682c0, v99) /* likely */;
        *(uint64_u *)local_e0 = 0;
        v105 = local_e8;
        if (v105 != 0) {
            sub_140324820(v105) /* likely */;
            local_e8 = 0;
        }
        *(uint64_u *)local_110 = 0;
        v106 = local_118;
        if (v106 == 0) {
            v15 = shadow_1;
            v14 = shadow_2;
        } else {
            sub_140324820(v106) /* likely */;
            local_118 = 0;
            v15 = shadow_1;
            v14 = shadow_2;
        }
    continue_b195:
        v107 = v15 + 1;
        shadow_1 = v107;
        v14 = v14 + 8;
        shadow_2 = v14;
        v15 = v107;
    } while (v15 < (int32_t)a1->f0x158_32);
    return;
}
