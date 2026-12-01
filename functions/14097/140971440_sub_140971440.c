/* sub_140971440 @ 0x140971440
 * 2665 bytes, 106 blocks, 626 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d19d0
 * calls:
 *   0x1409714f3 sub_140324c10
 *   0x14097154c sub_140324c10
 *   0x14097156f memcpy (import)
 *   0x14097157f sub_1403c4d50
 *   0x140971592 sub_140324820
 *   0x1409716ca sub_1403963c0
 *   0x140971708 sub_1403963c0
 *   0x140971751 sub_14096b1b0
 *   0x1409717a3 sub_140324c10
 *   0x1409717c6 memcpy (import)
 *   0x1409717d6 sub_1403c4d50
 *   0x140971839 sub_140324c10
 *   0x14097185c memcpy (import)
 *   0x14097186c sub_1403c4d50
 *   0x1409718ca sub_140324c10
 *   0x1409718ed memcpy (import)
 *   0x1409718fd sub_1403c4d50
 *   0x14097193d sub_1403963c0
 *   0x140971960 sub_140324820
 *   0x140971989 sub_140324820
 *   0x1409719af sub_140324820
 *   0x1409719ee sub_1408de020
 *   0x140971a06 sub_1408da9c0
 *   0x140971a17 sub_14040a3c0
 *   0x140971a49 sub_1409704b0
 *   0x140971ab2 sub_140375a70
 *   0x140971bfe sub_140969ff0
 *   0x140971c69 sub_1408de020
 *   0x140971c91 sub_1408de020
 *   0x140971cd6 sub_140999bc0
 *   0x140971dbe (indirect)
 *   0x140971dd7 (indirect)
 *   0x140971df3 (indirect)
 *   0x140971e41 sub_1403963c0
 *   0x140971e50 sub_140324820
 * structure: 56 ifs, 0 switches, 6 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cf0350 u"UPhysicsAssetInstance::InitInstance : No RBPhysScene: %s"
 *   0x141cf03d0 u"UPhysicsAssetInstance::InitInstance : SkeletalMeshComponent ..."
 *   0x141cf0480 u"UPhysicsAssetInstance::InitInstance : Actor has non-uniform ..."
 *   0x141cf0510 u"UPhysicsAssetInstance::InitInstance : Asset/AssetInstance Bo..."
 *   0x141cf05d0 u"UPhysicsAssetInstance::InitInstance : Asset/AssetInstance Co..."
 *   0x141cf06a8 u"NONE"
 *   0x141cf06b8 u"NONE"
 *   0x141cf06d0 u"UPhysicsAssetInstance::InitInstance : Could not find root ph..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140971440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140971440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[100];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_2) == 228, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x280_64 */

struct s_140971440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140971440_33 * */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[56];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_0) == 249, "");

struct s_140971440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_32) == 10, "");

struct s_140971440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_33) == 184, "");

struct s_140971440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[140];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_34) == 212, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140971440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[68];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_35) == 180, "");

struct s_140971440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_36) == 204, "");

struct s_1409704b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140971440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_140971440_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_37) == 232, "");

struct s_140971440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_38) == 528, "");

struct s_140971440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_39) == 116, "");

struct s_140971440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_40) == 112, "");

struct s_140971440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_41) == 120, "");

struct s_140999bc0_3; /* likely: accessed elsewhere (types.h) */

struct s_140999bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140971440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_42) == 144, "");

struct s_140971440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140971440_43) == 144, "");

// 0x140971440 sub_140971440 (2665 bytes)
// likely: that there is no result (heuristic)
void sub_140971440(struct s_140971440_0 *a1, struct class_141cdf598 *a2, struct s_140971440_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v6, v8, v34, v37, v40, v43, v50, v53, v60, v62, v63, v65, v66, v69, v83, v85, v87, v90,
        v92, v94, v98, v103, v105, v108, v109, v110, v111;
    struct s_140971440_32 *v2;
    struct s_140971440_33 *v3, *v15, *v49;
    uint32_t v4, v5, v9, v23, v24, v25, v26, v30, v31, v33, v36, v39, v41, v42, v45, v46, v47, v48, v51,
        v52, v55, v56, v57, v58, v59, v61, v81, v86, v95, v100;
    int32_t v7, v27, v28, v32, v35, v44, v54, v67, v82, v84, v88, v89, v91, v93, v97, v106, v107;
    struct s_140971440_34 *v10, *v38;
    float v11, v12, v13, v14, v18, v19, v20, v21, v22, v64;
    uint128_t v16, v17, v74, v75, v76, v77, v78, v79, v80;
    void *v29, *v73, *v96, *v99, *v101, *v102, *v104;
    struct s_140971440_35 *v68;
    uint8_t v70;
    struct s_140971440_37 *v71;
    struct s_140971440_38 *v72;
    uint32_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint64_t local_168;
    uint8_t local_160[8];
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    local_138 = a4;
    v1 = a5;
    *(uint64_u *)local_178 = v1;
    local_198 = 0;
    a1->f0x60_64 = a2->f0x90_64;
    local_148 = 0;
    local_140 = 5;
    local_13c = 5;
    local_168 = 8;
    v2 = (struct s_140971440_32 *)sub_140324c10(0, 10, 8) /* likely */;
    local_148 = (uint64_t)v2;
    v2->f0x0_64 = 0x65006e006f004e;
    v2->f0x8_16 = 0;
    v3 = (struct s_140971440_33 *)a1->f0x60_64;
    if (v3 == NULL) {
        v4 = 5;
        v5 = 0;
    } else {
        if (v3->f0x38_32 != -1) {
            sub_1403c4d50((void *)v3 + 72, local_188);
        } else {
            *(uint64_u *)local_188 = 0;
            *(uint32_u *)&local_188[8] = 16;
            *(uint32_u *)&local_188[12] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_188 = v6;
            v7 = *(uint32_u *)&local_188[8];
            if (v7 != 0) {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
            }
        }
        v8 = local_148;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v2 = *(ptr_u *)local_188;
        local_148 = (uint64_t)v2;
        v9 = *(uint32_u *)&local_188[8];
        local_140 = v9;
        local_13c = *(uint32_u *)&local_188[12];
        v4 = v9;
        v5 = 24;
    }
    if (v1 != 0) {
        v10 = (struct s_140971440_34 *)a2->f0x280_64;
        if (v10 != NULL) {
            v11 = a2->f0x238_f32;
            v12 = v11 * a2->f0x244_f32;
            v13 = v11 * a2->f0x240_f32;
            v14 = v11 * a2->f0x23c_f32;
            local_198 = as_u32(v14);
            local_158 = as_u32(v14);
            local_154 = as_u32(v13);
            local_150 = as_u32(v12);
            v15 = (struct s_140971440_33 *)a1->f0x60_64;
            if (v15 == NULL) {
                v16 = (uint128_t)as_u32(v14);
                v17 = (uint128_t)as_u32(v13);
            } else {
                v18 = v15->f0xa8_f32;
                v19 = v18 * v15->f0xb4_f32;
                v20 = v18 * v15->f0xb0_f32;
                v21 = v18 * v15->f0xac_f32 * v14;
                local_198 = as_u32(v21);
                local_158 = as_u32(v21);
                v22 = v13 * v20;
                local_154 = as_u32(v22);
                v12 = v12 * v19;
                local_150 = as_u32(v12);
                v16 = (uint128_t)as_u32(v21);
                v17 = (uint128_t)as_u32(v22);
            }
            if (0.0001f > as_f32((uint32_t)(insert128(v16, as_u32(as_f32((uint32_t)v16) - as_f32((uint32_t)v17)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)(insert128(v17, as_u32(as_f32((uint32_t)v17) - v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v23 = a3->f0x70_32;
                    v24 = a1->f0x78_32;
                    if (v24 != v23) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::InitInstance : Asset/AssetInstance Body Count Mismatch (%d/%d) : %s", v23, v24, v4 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) /* likely */;
                        goto L_b102;
                    }
                    v25 = a3->f0xe0_32;
                    v26 = a1->f0x88_32;
                    if (v26 != v25) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::InitInstance : Asset/AssetInstance Counstraint Count Mismatch (%d/%d) : %s", v25, v26, v4 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) /* likely */;
                        goto L_b102;
                    }
                    a1->f0x68_32 = 0xffffffff;
                    v27 = v10->f0xd0_32;
                    if (v27 < 1) {
                        v28 = v24;
                    } else {
                        v29 = (void *)v10->f0xc8_64;
                        *(ptr_u *)local_188 = v29;
                        v30 = 0;
                        do {
                            v31 = (uint32_t)sub_14096b1b0(a3, *(uint64_u *)(v29 + (uint64_t)v30 * 80));
                            if (v31 != -1) {
                                a1->f0x68_32 = v31;
                                break;
                            }
                            v32 = v30 + 1;
                            v30 = v32;
                            v29 = *(ptr_u *)local_188;
                        } while ((int32_t)v30 < v27);
                        v28 = a1->f0x78_32;
                    }
                    if (a1->f0x68_32 == -1) {
                        if (a3->f0x38_32 != -1) {
                            sub_1403c4d50((void *)a3 + 72, &local_168);
                            v33 = *(uint32_u *)local_160;
                        } else {
                            local_168 = 0;
                            *(uint32_u *)local_160 = 16;
                            *(uint32_u *)&local_160[4] = 16;
                            v34 = sub_140324c10(0, 32, 8) /* likely */;
                            local_168 = v34;
                            v35 = *(uint32_u *)local_160;
                            if (v35 == 0) {
                                v33 = v35;
                            } else {
                                memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                                v33 = *(uint32_u *)local_160;
                            }
                        }
                        v36 = v5 | 0x181;
                        local_198 = v36;
                        v37 = v33 != 0 ? local_168 : (uint64_t)&g_141a682c0;
                        v38 = (struct s_140971440_34 *)a2->f0x280_64;
                        if (v38 == NULL) {
                            v39 = v36;
                            v40 = (uint64_t)u"NONE";
                        } else if (v38->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v38 + 72, local_188);
                            v41 = *(uint32_u *)&local_188[8];
                            v42 = v5 | 0x783;
                            local_198 = v42;
                            v39 = v42;
                            v40 = v41 != 0 ? *(uint64_u *)local_188 : (uint64_t)&g_141a682c0;
                        } else {
                            *(uint64_u *)local_188 = 0;
                            *(uint32_u *)&local_188[8] = 16;
                            *(uint32_u *)&local_188[12] = 16;
                            v43 = sub_140324c10(0, 32, 8) /* likely */;
                            *(uint64_u *)local_188 = v43;
                            v44 = *(uint32_u *)&local_188[8];
                            if (v44 == 0) {
                                v45 = v44;
                                v46 = v5 | 0x783;
                                local_198 = v46;
                                v39 = v46;
                                v40 = v45 != 0 ? *(uint64_u *)local_188 : (uint64_t)&g_141a682c0;
                            } else {
                                memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                                v47 = *(uint32_u *)&local_188[8];
                                v48 = v5 | 0x783;
                                local_198 = v48;
                                v39 = v48;
                                v40 = v47 != 0 ? *(uint64_u *)local_188 : (uint64_t)&g_141a682c0;
                            }
                        }
                        v49 = (struct s_140971440_33 *)a1->f0x60_64;
                        if (v49 == NULL) {
                            v50 = (uint64_t)u"NONE";
                        } else if (v49->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v49 + 72, local_178);
                            v51 = *(uint32_u *)&local_178[8];
                            v52 = v39 | 0x64;
                            local_198 = v52;
                            v50 = v51 != 0 ? *(uint64_u *)local_178 : (uint64_t)&g_141a682c0;
                            v39 = v52;
                        } else {
                            *(uint64_u *)local_178 = 0;
                            *(uint32_u *)&local_178[8] = 16;
                            *(uint32_u *)&local_178[12] = 16;
                            v53 = sub_140324c10(0, 32, 8) /* likely */;
                            *(uint64_u *)local_178 = v53;
                            v54 = *(uint32_u *)&local_178[8];
                            if (v54 == 0) {
                                v55 = v54;
                                v56 = v39 | 0x64;
                                local_198 = v56;
                                v50 = v55 != 0 ? *(uint64_u *)local_178 : (uint64_t)&g_141a682c0;
                                v39 = v56;
                            } else {
                                memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                                v57 = *(uint32_u *)&local_178[8];
                                v58 = v39 | 0x64;
                                local_198 = v58;
                                v50 = v57 != 0 ? *(uint64_u *)local_178 : (uint64_t)&g_141a682c0;
                                v39 = v58;
                            }
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UPhysicsAssetInstance::InitInstance : Could not find root physics body: %s; Skeletal Mesh: %s, Physics Asset: %s.", v50, v40, v37) /* likely */;
                        if (((uint8_t)v39 & 4) != 0) {
                            v59 = v39 & 0xfffffffb;
                            local_198 = v59;
                            *(uint64_u *)&local_178[8] = 0;
                            v60 = *(uint64_u *)local_178;
                            if (v60 == 0) {
                                v39 = v59;
                            } else {
                                sub_140324820(v60) /* likely */;
                                *(uint64_u *)local_178 = 0;
                                v39 = v59;
                            }
                        }
                        if (((uint8_t)v39 & 2) != 0) {
                            v61 = v39 & 0xfffffffd;
                            local_198 = v61;
                            *(uint64_u *)&local_188[8] = 0;
                            v62 = *(uint64_u *)local_188;
                            if (v62 == 0) {
                                v39 = v61;
                            } else {
                                sub_140324820(v62) /* likely */;
                                *(uint64_u *)local_188 = 0;
                                v39 = v61;
                            }
                        }
                        if (((uint8_t)v39 & 1) == 0) goto L_b102;
                        *(uint64_u *)local_160 = 0;
                        v63 = local_168;
                        if (v63 != 0) {
                            sub_140324820(v63) /* likely */;
                        }
                        goto L_b102;
                    }
                    if (v28 < 1) {
                        v64 = as_f32((uint32_t)v16);
                    } else {
                        v65 = *(uint64_u *)local_178;
                        v66 = 0;
                        v67 = 0;
                        do {
                            v68 = *(ptr_u *)(v66 + a1->f0x70_64);
                            v68->f0x68_32 = v67;
                            v69 = sub_1408de020(a2, *(uint64_u *)(*(uint64_u *)(v66 + a3->f0x68_64) + 196));
                            if ((uint32_t)v69 == -1) goto continue_b70;
                            sub_1408da9c0(a2, &local_128, (uint32_t)v69);
                            sub_14040a3c0(&local_128, 1e-8f);
                            if ((a1->f0xf8_8 & 1) != 0) {
                                sub_1409704b0(v68, *(uint64_u *)(v66 + a3->f0x68_64), &local_128, &local_158, local_138, a2, v65);
                            }
                            v70 = v68->f0xb0_32;
                            if ((v70 & 3) == 0) goto continue_b70;
                            if ((v70 & 0x40) != 0) {
                                v71 = (struct s_140971440_37 *)a2->f0x90_64;
                                if (v71 != NULL) {
                                    v72 = (struct s_140971440_38 *)v71->f0xe0_64;
                                    if (v72 != NULL) {
                                        v73 = (void *)v72->f0x208_64;
                                        if (v73 != NULL) {
                                            *(uint128_u *)local_188 = sub_140375a70(0, *(uint128_u *)(v73 + 224), *(uint128_u *)(v73 + 240), *(uint128_u *)(v73 + 256));
                                            v74 = local_128;
                                            *(uint128_u *)local_178 = v74;
                                            v75 = local_118;
                                            local_e8 = v75;
                                            v76 = local_108;
                                            v77 = local_f8;
                                            v78 = *(uint128_u *)local_178;
                                            v79 = *(uint128_u *)local_188;
                                            local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v79), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), __clobbered_xmm3));
                                            v80 = local_e8;
                                            local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 4, 4), v79), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), __clobbered_xmm3));
                                            local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 4, 4), v79), v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), __clobbered_xmm3));
                                            local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 4, 4), v79), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), __clobbered_xmm3));
                                        }
                                    }
                                }
                            }
                            v81 = v68->f0xb0_32;
                            sub_140969ff0(v68, v81 & 1, (v81 >> 1) & 1, &local_128);
                        continue_b70:
                            v82 = v67 + 1;
                            v66 = v66 + 8;
                            v67 = v82;
                        } while (v67 < (int32_t)a1->f0x78_32);
                        v64 = as_f32(local_198);
                    }
                    if ((int32_t)a1->f0x88_32 >= 1) {
                        v83 = 0;
                        v84 = 0;
                        do {
                            *(uint32_u *)(*(uint64_u *)(v83 + a1->f0x80_64) + 112) = v84;
                            v85 = *(uint64_u *)(*(uint64_u *)(v83 + a3->f0xd8_64) + 104);
                            if (v85 == 0) {
                                v86 = 1;
                            } else {
                                v86 = (uint32_t)sub_1408de020(a2, v85) != -1;
                            }
                            v87 = *(uint64_u *)(*(uint64_u *)(v83 + a3->f0xd8_64) + 112);
                            if (v87 != 0) {
                                if ((uint32_t)sub_1408de020(a2, v87) == -1) goto continue_b80;
                            }
                            if (v86 != 0) {
                                sub_140999bc0(*(uint64_u *)(v83 + a1->f0x80_64), a2, a2, *(uint64_u *)(v83 + a3->f0xd8_64), v64, a1->f0x60_64, a2, 0);
                            }
                        continue_b80:
                            v88 = v84 + 1;
                            v83 = v83 + 8;
                            v84 = v88;
                        } while (v84 < (int32_t)a1->f0x88_32);
                    }
                    if ((int32_t)a1->f0x78_32 < 2) goto L_b102;
                    v89 = 1;
                    v90 = 8;
                    do {
                        if (v89 < 1) goto continue_b98;
                        v91 = 0;
                        v92 = 0;
                        do {
                            v93 = a1->f0xd8_32;
                            if (v93 == 0) goto continue_b97;
                            v94 = a1->f0xd0_64;
                            v95 = *(uint32_u *)(((v94 == 0 ? (uint64_t)a1 + 200 : 0) | v94) + (((v89 * 23 + v91) & ((int64_t)v93 - 1)) << 2));
                            if (v95 == -1) goto continue_b97;
                            v96 = (void *)a1->f0x90_64;
                            v97 = v95;
                            for (;;) {
                                v98 = v97;
                                v99 = v96 + v98 * 20;
                                if (*(uint32_u *)v99 == (uint32_t)v91 && *(uint32_u *)(v99 + 4) == (uint32_t)v89) break;
                                v100 = *(uint32_u *)(v99 + 12);
                                if (v100 == -1) goto continue_b97;
                                v97 = v100;
                            }
                            if (v97 == -1) goto continue_b97;
                            if ((v99 == NULL ? 0 : (uint64_t)v99 + 8) == 0) goto continue_b97;
                            v101 = (void *)a1->f0x70_64;
                            v102 = *(ptr_u *)(*(uint64_u *)(v101 + v90) + 136);
                            v103 = *(uint64_u *)(*(uint64_u *)(v101 + v92) + 136);
                            if (v102 != NULL && v103 != 0) {
                                v104 = (void *)VCALL(v102, 1)(v102, v98 * 5, v96, 0) /* likely */;
                                v105 = VCALL(v104, 42)(v104, v102, v103) /* likely */;
                                VCALL(v104, 41)(v104, v102, v103, (uint32_t)v105 | 1) /* likely */;
                            }
                        continue_b97:
                            v106 = v91 + 1;
                            v90 = local_168;
                            v91 = v106;
                            v92 = v92 + 8;
                        } while (v91 < v89);
                    continue_b98:
                        v107 = v89 + 1;
                        v90 = v90 + 8;
                        local_168 = v90;
                        v89 = v107;
                    } while (v89 < (int32_t)a1->f0x78_32);
                    goto L_b102;
                }
            }
            v108 = (uint64_t)u"UPhysicsAssetInstance::InitInstance : Actor has non-uniform scaling: %s";
            sub_1403963c0(*(uint64_u *)&g_1422b1420, v108, v4 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) /* likely */;
        } else {
            v109 = (uint64_t)u"UPhysicsAssetInstance::InitInstance : SkeletalMeshComponent has no SkeletalMesh: %s";
            sub_1403963c0(*(uint64_u *)&g_1422b1420, v109, v4 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) /* likely */;
        }
    } else {
        v110 = (uint64_t)u"UPhysicsAssetInstance::InitInstance : No RBPhysScene: %s";
        sub_1403963c0(*(uint64_u *)&g_1422b1420, v110, v4 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) /* likely */;
    }
L_b102:
    v111 = local_148;
    if (v111 != 0) {
        sub_140324820(v111) /* likely */;
    }
    return;
}
