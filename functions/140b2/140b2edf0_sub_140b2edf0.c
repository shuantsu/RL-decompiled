/* sub_140b2edf0 @ 0x140b2edf0
 * 2048 bytes, 87 blocks, 476 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2ee29 atexit
 *   0x140b2ee56 atexit
 *   0x140b2ee88 sub_1403a6150
 *   0x140b2eeb0 sub_1402d7bd0
 *   0x140b2eedb sub_140324c10
 *   0x140b2ef0f sub_1403a6150
 *   0x140b2ef37 sub_1402d7bd0
 *   0x140b2ef62 sub_140324c10
 *   0x140b2ef96 sub_1403a6150
 *   0x140b2efbe sub_1402d7bd0
 *   0x140b2efe9 sub_140324c10
 *   0x140b2f01d sub_1403a6150
 *   0x140b2f045 sub_1402d7bd0
 *   0x140b2f070 sub_140324c10
 *   0x140b2f0a4 sub_1403a6150
 *   0x140b2f0cc sub_1402d7bd0
 *   0x140b2f0f7 sub_140324c10
 *   0x140b2f12b sub_1403a6150
 *   0x140b2f153 sub_1402d7bd0
 *   0x140b2f17e sub_140324c10
 *   0x140b2f1b2 sub_1403a6150
 *   0x140b2f1da sub_1402d7bd0
 *   0x140b2f205 sub_140324c10
 *   0x140b2f239 sub_1403a6150
 *   0x140b2f261 sub_1402d7bd0
 *   0x140b2f28c sub_140324c10
 *   0x140b2f2c0 sub_1403a6150
 *   0x140b2f2e8 sub_1402d7bd0
 *   0x140b2f313 sub_140324c10
 *   0x140b2f347 sub_1403a6150
 *   0x140b2f36f sub_1402d7bd0
 *   0x140b2f39a sub_140324c10
 *   0x140b2f3ce sub_1403a6150
 *   0x140b2f3f6 sub_1402d7bd0
 *   0x140b2f421 sub_140324c10
 *   0x140b2f455 sub_1403a6150
 *   0x140b2f47d sub_1402d7bd0
 *   0x140b2f4a8 sub_140324c10
 *   0x140b2f4dc sub_1403a6150
 *   0x140b2f504 sub_1402d7bd0
 *   0x140b2f52f sub_140324c10
 *   0x140b2f57f sub_1406ca6c0
 * structure: 39 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d457c8 u"bSpawnModule"
 *   0x141d457e8 u"bUpdateModule"
 *   0x141d45808 u"bFinalUpdateModule"
 *   0x141d45830 u"bCurvesAsColor"
 *   0x141d45850 u"b3DDrawMode"
 *   0x141d45868 u"bSupported3DDrawMode"
 *   0x141d45898 u"bEditable"
 *   0x141d458b0 u"ModuleEditorColor"
 *   0x141d458d8 u"IdenticalIgnoreProperties"
 *   0x141d45910 u"LODValidity"
 *   0x141d45928 u"SpawnRate"
 *   0x141d45940 u"ParticleBurstMethod"
 *   0x141d45968 u"BurstList"
 * globals:
 *   0x142509200 g_142509200 read|write 8
 *   0x142509208 g_142509208 read|write 4,8
 *   0x14250920c g_14250920c read|write 4
 *   0x142509210 g_142509210 read|write 4
 *   0x142509218 g_142509218 read|write 8
 *   0x142509220 g_142509220 read|write 4,8
 *   0x142509224 g_142509224 read|write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 96, class_141be1bf8 slot 96, class_141be1f50 slot 96, class_141be22a8 slot 96, class_141d31118 slot 96, class_141d31470 slot 96, class_141d317c8 slot 96, class_141d31b20 slot 96, … (122 in all)
 * vtable slots:
 *   slot 96 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 96 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 96 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 96 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 96 of 0x141d31118 vtable_141d31118 [code]
 *   slot 96 of 0x141d31470 vtable_141d31470 [code]
 *   slot 96 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 96 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 96 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 96 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 96 of 0x141d32538 vtable_141d32538 [code]
 *   slot 96 of 0x141d32890 vtable_141d32890 [code]
 *   slot 96 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 96 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 96 of 0x141d33298 vtable_141d33298 [code]
 *   slot 96 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i32@rax sub_140b2edf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2edf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b2edf0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_0) == 88, "");

struct s_140b2edf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_32) == 8, "");

struct s_140b2edf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_33) == 8, "");

struct s_140b2edf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_34) == 8, "");

struct s_140b2edf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_35) == 8, "");

struct s_140b2edf0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_36) == 8, "");

struct s_140b2edf0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_37) == 8, "");

struct s_140b2edf0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_38) == 8, "");

struct s_140b2edf0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_39) == 8, "");

struct s_140b2edf0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_40) == 8, "");

struct s_140b2edf0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_41) == 8, "");

struct s_140b2edf0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_42) == 8, "");

struct s_140b2edf0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_43) == 8, "");

struct s_140b2edf0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_44) == 8, "");

struct s_140b2edf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b2edf0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2edf0_45) == 136, "");

// 0x140b2edf0 sub_140b2edf0 (2048 bytes)
// likely: the result (heuristic)
int32_t sub_140b2edf0(struct s_140b2edf0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    int32_t v4, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78,
        v79, v80, v85, v86, v89, v92, v93;
    struct s_140b2edf0_32 *v5;
    void *v9, *v15, *v21, *v27, *v33, *v39, *v45, *v51, *v57, *v63, *v69, *v75, *v81, *v84, *v91;
    uint64_t v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v83, v87, v90;
    struct s_140b2edf0_33 *v11;
    struct s_140b2edf0_34 *v17;
    struct s_140b2edf0_35 *v23;
    struct s_140b2edf0_36 *v29;
    struct s_140b2edf0_37 *v35;
    struct s_140b2edf0_38 *v41;
    struct s_140b2edf0_39 *v47;
    struct s_140b2edf0_40 *v53;
    struct s_140b2edf0_41 *v59;
    struct s_140b2edf0_42 *v65;
    struct s_140b2edf0_43 *v71;
    struct s_140b2edf0_44 *v77;
    struct s_140b2edf0_45 *v88;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)&g_142509210;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142509210 = v1 | 1;
        *(uint64_u *)&g_142509200 = 0;
        *(uint64_u *)&g_142509208 = 0;
        atexit(sub_141a200b0);
        v2 = *(uint32_u *)&g_142509210;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142509210 = v2 | 2;
        *(uint64_u *)&g_142509218 = 0;
        *(uint64_u *)&g_142509220 = 0;
        atexit(sub_141a200e0);
    }
    v3 = *(uint32_u *)&g_142509208;
    if (v3 != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_140b2edf0_32 *)sub_1403a6150(shadow_2, u"bSpawnModule", 1);
        v6 = *(uint32_u *)&g_142509208;
        v7 = *(uint32_u *)&g_14250920c;
        v8 = v6 + 1;
        *(uint32_u *)&g_142509208 = v8;
        if (v8 <= v7) {
            v9 = *(ptr_u *)&g_142509200;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
            v9 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v10;
            if (v9 != NULL || (int32_t)v10 >= 1) {
                v9 = (void *)sub_140324c10(v9, (uint32_t)(v10 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v9;
            }
        }
        *(uint64_u *)(v9 + ((int64_t)v6 << 3)) = v5->f0x0_64;
        v11 = (struct s_140b2edf0_33 *)sub_1403a6150(shadow_2, u"bUpdateModule", 1);
        v12 = *(uint32_u *)&g_142509208;
        v13 = *(uint32_u *)&g_14250920c;
        v14 = v12 + 1;
        *(uint32_u *)&g_142509208 = v14;
        if (v14 <= v13) {
            v15 = *(ptr_u *)&g_142509200;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 8);
            v15 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v16;
            if (v15 != NULL || (int32_t)v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v15;
            }
        }
        *(uint64_u *)(v15 + ((int64_t)v12 << 3)) = v11->f0x0_64;
        v17 = (struct s_140b2edf0_34 *)sub_1403a6150(shadow_2, u"bFinalUpdateModule", 1);
        v18 = *(uint32_u *)&g_142509208;
        v19 = *(uint32_u *)&g_14250920c;
        v20 = v18 + 1;
        *(uint32_u *)&g_142509208 = v20;
        if (v20 <= v19) {
            v21 = *(ptr_u *)&g_142509200;
        } else {
            v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
            v21 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v22;
            if (v21 != NULL || (int32_t)v22 >= 1) {
                v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v21;
            }
        }
        *(uint64_u *)(v21 + ((int64_t)v18 << 3)) = v17->f0x0_64;
        v23 = (struct s_140b2edf0_35 *)sub_1403a6150(shadow_2, u"bCurvesAsColor", 1);
        v24 = *(uint32_u *)&g_142509208;
        v25 = *(uint32_u *)&g_14250920c;
        v26 = v24 + 1;
        *(uint32_u *)&g_142509208 = v26;
        if (v26 <= v25) {
            v27 = *(ptr_u *)&g_142509200;
        } else {
            v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
            v27 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v28;
            if (v27 != NULL || (int32_t)v28 >= 1) {
                v27 = (void *)sub_140324c10(v27, (uint32_t)(v28 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v27;
            }
        }
        *(uint64_u *)(v27 + ((int64_t)v24 << 3)) = v23->f0x0_64;
        v29 = (struct s_140b2edf0_36 *)sub_1403a6150(shadow_2, u"b3DDrawMode", 1);
        v30 = *(uint32_u *)&g_142509208;
        v31 = *(uint32_u *)&g_14250920c;
        v32 = v30 + 1;
        *(uint32_u *)&g_142509208 = v32;
        if (v32 <= v31) {
            v33 = *(ptr_u *)&g_142509200;
        } else {
            v34 = sub_1402d7bd0((uint32_t)v32, (uint32_t)v31, 8);
            v33 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v34;
            if (v33 != NULL || (int32_t)v34 >= 1) {
                v33 = (void *)sub_140324c10(v33, (uint32_t)(v34 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v33;
            }
        }
        *(uint64_u *)(v33 + ((int64_t)v30 << 3)) = v29->f0x0_64;
        v35 = (struct s_140b2edf0_37 *)sub_1403a6150(shadow_2, u"bSupported3DDrawMode", 1);
        v36 = *(uint32_u *)&g_142509208;
        v37 = *(uint32_u *)&g_14250920c;
        v38 = v36 + 1;
        *(uint32_u *)&g_142509208 = v38;
        if (v38 <= v37) {
            v39 = *(ptr_u *)&g_142509200;
        } else {
            v40 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 8);
            v39 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v40;
            if (v39 != NULL || (int32_t)v40 >= 1) {
                v39 = (void *)sub_140324c10(v39, (uint32_t)(v40 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v39;
            }
        }
        *(uint64_u *)(v39 + ((int64_t)v36 << 3)) = v35->f0x0_64;
        v41 = (struct s_140b2edf0_38 *)sub_1403a6150(shadow_2, u"bEditable", 1);
        v42 = *(uint32_u *)&g_142509208;
        v43 = *(uint32_u *)&g_14250920c;
        v44 = v42 + 1;
        *(uint32_u *)&g_142509208 = v44;
        if (v44 <= v43) {
            v45 = *(ptr_u *)&g_142509200;
        } else {
            v46 = sub_1402d7bd0((uint32_t)v44, (uint32_t)v43, 8);
            v45 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v46;
            if (v45 != NULL || (int32_t)v46 >= 1) {
                v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v45;
            }
        }
        *(uint64_u *)(v45 + ((int64_t)v42 << 3)) = v41->f0x0_64;
        v47 = (struct s_140b2edf0_39 *)sub_1403a6150(shadow_2, u"ModuleEditorColor", 1);
        v48 = *(uint32_u *)&g_142509208;
        v49 = *(uint32_u *)&g_14250920c;
        v50 = v48 + 1;
        *(uint32_u *)&g_142509208 = v50;
        if (v50 <= v49) {
            v51 = *(ptr_u *)&g_142509200;
        } else {
            v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v49, 8);
            v51 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v52;
            if (v51 != NULL || (int32_t)v52 >= 1) {
                v51 = (void *)sub_140324c10(v51, (uint32_t)(v52 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v51;
            }
        }
        *(uint64_u *)(v51 + ((int64_t)v48 << 3)) = v47->f0x0_64;
        v53 = (struct s_140b2edf0_40 *)sub_1403a6150(shadow_2, u"IdenticalIgnoreProperties", 1);
        v54 = *(uint32_u *)&g_142509208;
        v55 = *(uint32_u *)&g_14250920c;
        v56 = v54 + 1;
        *(uint32_u *)&g_142509208 = v56;
        if (v56 <= v55) {
            v57 = *(ptr_u *)&g_142509200;
        } else {
            v58 = sub_1402d7bd0((uint32_t)v56, (uint32_t)v55, 8);
            v57 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v58;
            if (v57 != NULL || (int32_t)v58 >= 1) {
                v57 = (void *)sub_140324c10(v57, (uint32_t)(v58 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v57;
            }
        }
        *(uint64_u *)(v57 + ((int64_t)v54 << 3)) = v53->f0x0_64;
        v59 = (struct s_140b2edf0_41 *)sub_1403a6150(shadow_2, u"LODValidity", 1);
        v60 = *(uint32_u *)&g_142509208;
        v61 = *(uint32_u *)&g_14250920c;
        v62 = v60 + 1;
        *(uint32_u *)&g_142509208 = v62;
        if (v62 <= v61) {
            v63 = *(ptr_u *)&g_142509200;
        } else {
            v64 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v61, 8);
            v63 = *(ptr_u *)&g_142509200;
            *(uint32_u *)&g_14250920c = v64;
            if (v63 != NULL || (int32_t)v64 >= 1) {
                v63 = (void *)sub_140324c10(v63, (uint32_t)(v64 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509200 = v63;
            }
        }
        *(uint64_u *)(v63 + ((int64_t)v60 << 3)) = v59->f0x0_64;
        v65 = (struct s_140b2edf0_42 *)sub_1403a6150(shadow_2, u"SpawnRate", 1);
        v66 = *(uint32_u *)&g_142509220;
        v67 = *(uint32_u *)&g_142509224;
        v68 = v66 + 1;
        *(uint32_u *)&g_142509220 = v68;
        if (v68 <= v67) {
            v69 = *(ptr_u *)&g_142509218;
        } else {
            v70 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v67, 8);
            v69 = *(ptr_u *)&g_142509218;
            *(uint32_u *)&g_142509224 = v70;
            if (v69 != NULL || (int32_t)v70 >= 1) {
                v69 = (void *)sub_140324c10(v69, (uint32_t)(v70 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509218 = v69;
            }
        }
        *(uint64_u *)(v69 + ((int64_t)v66 << 3)) = v65->f0x0_64;
        v71 = (struct s_140b2edf0_43 *)sub_1403a6150(shadow_2, u"ParticleBurstMethod", 1);
        v72 = *(uint32_u *)&g_142509220;
        v73 = *(uint32_u *)&g_142509224;
        v74 = v72 + 1;
        *(uint32_u *)&g_142509220 = v74;
        if (v74 <= v73) {
            v75 = *(ptr_u *)&g_142509218;
        } else {
            v76 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v73, 8);
            v75 = *(ptr_u *)&g_142509218;
            *(uint32_u *)&g_142509224 = v76;
            if (v75 != NULL || (int32_t)v76 >= 1) {
                v75 = (void *)sub_140324c10(v75, (uint32_t)(v76 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509218 = v75;
            }
        }
        *(uint64_u *)(v75 + ((int64_t)v72 << 3)) = v71->f0x0_64;
        v77 = (struct s_140b2edf0_44 *)sub_1403a6150(shadow_2, u"BurstList", 1);
        v78 = *(uint32_u *)&g_142509220;
        v79 = *(uint32_u *)&g_142509224;
        v80 = v78 + 1;
        *(uint32_u *)&g_142509220 = v80;
        if (v80 <= v79) {
            v81 = *(ptr_u *)&g_142509218;
        } else {
            v82 = sub_1402d7bd0((uint32_t)v80, (uint32_t)v79, 8);
            v81 = *(ptr_u *)&g_142509218;
            *(uint32_u *)&g_142509224 = v82;
            if (v81 != NULL || (int32_t)v82 >= 1) {
                v81 = (void *)sub_140324c10(v81, (uint32_t)(v82 << 3), 8) /* likely */;
                *(ptr_u *)&g_142509218 = v81;
            }
        }
        *(uint64_u *)(v81 + ((int64_t)v78 << 3)) = v77->f0x0_64;
        v4 = *(uint32_u *)&g_142509208;
    }
    if (v4 >= 1) {
        v83 = *(uint64_u *)a2;
        v84 = *(ptr_u *)&g_142509200;
        v85 = 0;
        do {
            if (*(uint64_u *)v84 == v83) {
                return 0;
            }
            v86 = v85 + 1;
            v84 = v84 + 8;
            v85 = v86;
        } while (v85 < v4);
    }
    v87 = sub_1406ca6c0();
    if (v87 != 0) {
        v88 = (struct s_140b2edf0_45 *)a1->f0x50_64;
        if (v88 == NULL) {
            return 1;
        }
        while ((uint64_t)v88 != v87) {
            v88 = (struct s_140b2edf0_45 *)v88->f0x80_64;
            if (v88 == NULL) {
                return 1;
            }
        }
    }
    v89 = *(uint32_u *)&g_142509220;
    if (v89 < 1) {
        return 1;
    }
    v90 = *(uint64_u *)a2;
    v91 = *(ptr_u *)&g_142509218;
    v92 = 0;
    do {
        if (*(uint64_u *)v91 == v90) {
            return 0;
        }
        v93 = v92 + 1;
        v91 = v91 + 8;
        v92 = v93;
    } while (v92 < v89);
    return 1;
}
