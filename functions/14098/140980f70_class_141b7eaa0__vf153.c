/* class_141b7eaa0::vf153 @ 0x140980f70
 * name: class_141b7eaa0::vf153 (vtable); C name class_141b7eaa0__vf153
 * 3119 bytes, 102 blocks, 702 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1b80, unwind sub_1419d1bb0
 * calls:
 *   0x140981014 sub_140324c10
 *   0x140981037 memcpy (import)
 *   0x140981047 sub_1403c4d50
 *   0x14098106d sub_1403963c0
 *   0x140981082 sub_140324820
 *   0x1409810a0 sub_1408db2a0
 *   0x1409810ac sub_1408ddd90
 *   0x140981110 sub_14096eae0
 *   0x140981197 (indirect)
 *   0x1409811ac (indirect)
 *   0x140981204 sub_14096e9b0
 *   0x140981225 sub_14047d910
 *   0x140981243 sub_140375a70
 *   0x14098134c sub_140375a70
 *   0x14098148e sub_1405ad9e0
 *   0x140981530 sub_14073d160
 *   0x14098156a sub_140324c10
 *   0x140981591 memcpy (import)
 *   0x1409815fc sub_14096eae0
 *   0x14098168a sub_1403ab3f0
 *   0x1409816bb sub_1403ab3f0
 *   0x1409816e5 sub_140396550
 *   0x1409816fa sub_140324820
 *   0x140981733 sub_1403ab3f0
 *   0x140981764 sub_1403ab3f0
 *   0x14098178e sub_140396550
 *   0x1409817a3 sub_140324820
 *   0x1409817dc sub_1403ab3f0
 *   0x14098180d sub_1403ab3f0
 *   0x140981837 sub_140396550
 *   0x14098184c sub_140324820
 *   0x14098186f sub_140324820
 *   0x140981903 sub_140324c10
 *   0x140981926 memcpy (import)
 *   0x140981936 sub_1403c4d50
 *   0x140981979 sub_140324c10
 *   0x14098199c memcpy (import)
 *   0x1409819ac sub_1403c4d50
 *   0x1409819d1 sub_1403963c0
 *   0x1409819e6 sub_140324820
 *   0x1409819ff sub_140324820
 *   0x140981a1c sub_1403a9c70
 *   0x140981a2d (indirect)
 *   0x140981a51 sub_1403886e0
 *   0x140981ac7 sub_1405e1590
 *   0x140981b3b sub_140735830
 * structure: 53 ifs, 0 switches, 2 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf0ff0 u"AActor::SyncActorToRBPhysics (%s) : No CollisionComponent."
 *   0x141cf1068 u"NULL"
 *   0x141cf1080 u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAs..."
 *   0x141cf1150 u"NULL"
 *   0x141cf1160 u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAs..."
 *   0x141cf1230 u"NULL"
 *   0x141cf1240 u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAs..."
 *   0x141cf1310 u"PhysRigidBodyOutOfWorldCheck:  %s -> %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbc38 g_1424fbc38 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 153, introduced; also inherited by 262 classes)
 * vtable slots:
 *   slot 153 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 153 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 153 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 153 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 153 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 153 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 153 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 153 of 0x141b99500 vtable_141b99500 [code]
 *   slot 153 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 153 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 153 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 153 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 153 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 153 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 153 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 153 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf153(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf142 at 0x140987b0c, through class_141b7eaa0::vf153
 * virtual caller (likely): class_141cf15e8::vf142 at 0x140987c6e, through class_141cf15e8::vf153
 * virtual caller (likely): class_141b7eaa0::vf143 at 0x140987dde, through class_141b7eaa0::vf153
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xc9_8, f0xf8_8, f0xf8_32, f0x100_8, f0x1a8_64, f0x1b0_32, f0x1c0_64, f0x1c8_32, f0x208_64 */

struct s_140980f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140980f70_33 * */
    uint8_t _pad_0x58[384];
    uint64_t f0x1d8_64; /* struct s_140980f70_34 * */
    uint8_t _pad_0x1e0[160];
    uint64_t f0x280_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x288[112];
    uint64_t f0x2f8_64; /* struct s_140980f70_38 * */
    uint8_t _pad_0x300[468];
    uint32_t f0x4d4_32;
    uint8_t _pad_0x4d8[8];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[4];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_32) == 1260, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140980f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140980f70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_33) == 136, "");

struct s_140980f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140980f70_35 * */
    uint8_t _pad_0x68[4];
    uint64_t f0x6c_64;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_34) == 156, "");

struct s_14096eae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140980f70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_35) == 129, "");

struct s_140980f70_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_36) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140980f70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_37) == 60, "");

struct s_140980f70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_38) == 120, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140980f70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_39) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140980f70_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_40) == 12, "");

struct s_140980f70_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_41) == 12, "");

struct s_140980f70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[87];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    union { uint32_t f0x168_32; float f0x168_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140980f70_42) == 364, "");

// 0x140980f70 class_141b7eaa0__vf153 (3119 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf153(struct class_141b7eaa0 *this)
{
    struct s_140980f70_32 *v1, *v56;
    void *v2, *v38, *v40, *v50;
    struct s_140980f70_33 *v3;
    struct s_140980f70_38 *v4;
    struct s_1403ab3f0_0 *v5, *v12, *v28;
    uint64_t v6, v9, v10, v13, v16, v17, v29, v32, v33, v34, v41, v54, v69, v71, v73, v75, v77, v78, v79,
        v85, v87;
    uint8_t v7, v14, v30, v39;
    struct s_140980f70_41 *v8;
    int32_t v11, v37, v49, v70, v72, v76, v86;
    struct s_140980f70_40 *v15;
    struct s_140980f70_34 *v18;
    uint32_t v19, v20, v21, v68, v74, v80, v84;
    uint128_t v22, v23, v24, v25, v26, v27, v44, v45, v46, v47, v52, v53, v57, v58, v59, v60, v61, v62,
        v63, v64;
    struct s_140980f70_39 *v31;
    struct s_14096eae0_1 *v35;
    struct s_140980f70_35 *v36;
    struct s_140980f70_42 *v42;
    float v43, v48, v51, v65, v66, v81, v82, v83;
    struct s_140980f70_36 *v55;
    struct s_140980f70_37 *v67;
    uint8_t local_1d8[16];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    local_1b8 = 0;
    v1 = (struct s_140980f70_32 *)this->f0x208_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424ff820;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v2 = *(ptr_u *)&g_1424ff820;
            if (v2 == NULL) goto L_b33;
        }
        v3 = (struct s_140980f70_33 *)v1->f0x50_64;
        if (v3 != NULL) {
            while (v3 != v2) {
                v3 = (struct s_140980f70_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b15;
            }
        L_b33:
            if (v1->f0x4d4_32 == 0) {
                if ((v1->f0x4e8_32 & 0x40000000) == 0 || (int32_t)v1->f0x4e0_32 > 5) {
                    this->f0x1a8_64 = 0;
                    this->f0x1b0_32 = 0;
                    this->f0x1c0_64 = 0;
                    this->f0x1c8_32 = 0;
                    return;
                }
                v4 = (struct s_140980f70_38 *)v1->f0x2f8_64;
                if (v4 == NULL) {
                    v5 = (struct s_1403ab3f0_0 *)v1->f0x280_64;
                    if (v5 == NULL) {
                        v6 = (uint64_t)u"NULL";
                        v7 = 0;
                    } else {
                        sub_1403ab3f0(v5, local_1d8, 0);
                        local_1b8 = 132;
                        v6 = *(uint32_u *)&local_1d8[8] != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0;
                        v7 = 132;
                    }
                    v8 = (struct s_140980f70_41 *)sub_1403ab3f0(this, local_1c8, 0);
                    if (v8->f0x8_32 == 0) {
                        v9 = (uint64_t)&g_141a682c0;
                    } else {
                        v9 = v8->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAssetInstance for %s with skeletalmesh: %s", v9, v6) /* likely */;
                    *(uint64_u *)local_1c0 = 0;
                    v10 = *(uint64_u *)local_1c8;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                        *(uint64_u *)local_1c8 = 0;
                    }
                    if ((v7 & 4) == 0) {
                        return;
                    }
                    *(uint64_u *)&local_1d8[8] = 0;
                } else {
                    v11 = v4->f0x68_32;
                    if (v11 == -1) {
                        v12 = (struct s_1403ab3f0_0 *)v1->f0x280_64;
                        if (v12 == NULL) {
                            v13 = (uint64_t)u"NULL";
                            v14 = 0;
                        } else {
                            sub_1403ab3f0(v12, local_1d8, 0);
                            local_1b8 = 258;
                            v13 = *(uint32_u *)&local_1d8[8] != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0;
                            v14 = 2;
                        }
                        v15 = (struct s_140980f70_40 *)sub_1403ab3f0(this, local_1c8, 0);
                        if (v15->f0x8_32 == 0) {
                            v16 = (uint64_t)&g_141a682c0;
                        } else {
                            v16 = v15->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAssetInstance for %s with skeletalmesh: %s", v16, v13) /* likely */;
                        *(uint64_u *)local_1c0 = 0;
                        v17 = *(uint64_u *)local_1c8;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            *(uint64_u *)local_1c8 = 0;
                        }
                        if ((v14 & 2) == 0) {
                            return;
                        }
                        *(uint64_u *)&local_1d8[8] = 0;
                    } else {
                        v18 = *(ptr_u *)(v4->f0x70_64 + ((int64_t)v11 << 3));
                        if (v18->f0x88_64 != 0) {
                            sub_14096eae0(v18, local_198);
                            *(uint64_u *)local_1d8 = 0x3f80000000000000;
                            *(uint64_u *)&local_1d8[8] = 0;
                            local_108 = u128(0x3f800000, 0x0);
                            v19 = *(uint32_u *)local_168;
                            v20 = *(uint32_u *)&local_168[4];
                            v21 = *(uint32_u *)&local_168[8];
                            *(uint32_u *)&local_168[12] = 0x3f800000;
                            v22 = insert128(*(uint128_u *)local_168, v19, 0, 32);
                            v23 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), v20, 0, 32);
                            v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), v21, 0, 32);
                            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
                            *(uint128_u *)local_168 = v25;
                            if (v18 == NULL) {
                                return;
                            }
                            v26 = v20;
                            v27 = 0x3f800000;
                            goto L_b18;
                        }
                        v28 = (struct s_1403ab3f0_0 *)v1->f0x280_64;
                        if (v28 == NULL) {
                            v29 = (uint64_t)u"NULL";
                            v30 = 0;
                        } else {
                            sub_1403ab3f0(v28, local_1d8, 0);
                            local_1b8 = 513;
                            v29 = *(uint32_u *)&local_1d8[8] != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0;
                            v30 = 1;
                        }
                        v31 = (struct s_140980f70_39 *)sub_1403ab3f0(this, local_1c8, 0);
                        if (v31->f0x8_32 == 0) {
                            v32 = (uint64_t)&g_141a682c0;
                        } else {
                            v32 = v31->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"USkeletalMeshComponent::SyncActorToRBPhysics(): no PhysicsAssetInstance for %s with skeletalmesh: %s", v32, v29) /* likely */;
                        *(uint64_u *)local_1c0 = 0;
                        v33 = *(uint64_u *)local_1c8;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            *(uint64_u *)local_1c8 = 0;
                        }
                        if ((v30 & 1) == 0) {
                            return;
                        }
                        *(uint64_u *)&local_1d8[8] = 0;
                    }
                }
                v34 = *(uint64_u *)local_1d8;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                }
                return;
            }
        }
    L_b15:
        v18 = *(ptr_u *)(this->f0x208_64 + 472);
        if (v18 == NULL || v18->f0x88_64 == 0) {
            return;
        }
        v35 = (struct s_14096eae0_1 *)sub_14096eae0(v18, local_198);
        v27 = *(uint128_u *)v35;
        *(uint128_u *)local_1d8 = *(uint128_u *)((void *)v35 + 16);
        v26 = *(uint128_u *)((void *)v35 + 32);
        local_108 = v26;
        v25 = *(uint128_u *)((void *)v35 + 48);
    L_b18:
        v18->f0x78_64 = v18->f0x6c_64;
        v18->f0x80_32 = v18->f0x74_32;
        v36 = (struct s_140980f70_35 *)v18->f0x60_64;
        if (v36 != NULL) {
            v37 = v18->f0x98_32;
            if (v37 >= 1) {
                v38 = (void *)v18->f0x90_64;
                v39 = v36->f0x80_8;
                v40 = v38;
                v41 = 0;
                do {
                    if (*(uint32_u *)v40 != v39) goto continue_140981179;
                    v42 = *(ptr_u *)(v38 + (v41 << 4) + 8);
                    if (v42 == NULL || (v42->f0x108_8 & 2) == 0) {
                        v42 = NULL;
                    }
                    if (v42 == NULL) break;
                    v43 = v42->f0x168_f32;
                    v44 = v42->f0x164_32;
                    v45 = v42->f0x160_32;
                    v46 = insert128(v45, as_u32(as_f32((uint32_t)v45) * 50.0f), 0, 32);
                    v47 = insert128(v44, as_u32(as_f32((uint32_t)v44) * 50.0f), 0, 32);
                    v48 = v43 * 50.0f;
                    goto L_b26;
                continue_140981179:
                    v49 = (uint32_t)v41 + 1;
                    v40 = v40 + 16;
                    v41 = (uint32_t)v49;
                } while (v49 < v37);
            }
        }
        v50 = (void *)v18->f0x88_64;
        if ((uint8_t)VCALL(v50, 29)(v50, v26) /* likely */ == 0) {
            v46 = 0;
            v47 = 0;
            v48 = 0.0f;
        } else {
            VCALL(v50, 58)(v50, local_1c8) /* likely */;
            v51 = *(float_u *)local_1c0;
            v52 = *(uint32_u *)&local_1c8[4];
            v53 = *(uint32_u *)local_1c8;
            v46 = insert128(v53, as_u32(as_f32((uint32_t)v53) * 50.0f), 0, 32);
            v47 = insert128(v52, as_u32(as_f32((uint32_t)v52) * 50.0f), 0, 32);
            v48 = v51 * 50.0f;
        }
    L_b26:
        v54 = v_shuffle32x4(v46, v47, 0, 4, 1, 5);
        v18->f0x6c_64 = v54;
        v18->f0x74_f32 = v48;
        this->f0x1a8_64 = v54;
        this->f0x1b0_f32 = v48;
        v55 = (struct s_140980f70_36 *)sub_14096e9b0(v18, local_1c8);
        this->f0x1c0_64 = v55->f0x0_64;
        this->f0x1c8_32 = v55->f0x8_32;
        sub_14047d910(this, local_198);
        v56 = (struct s_140980f70_32 *)this->f0x208_64;
        v57 = sub_140375a70(0, local_188, *(uint128_u *)local_178, *(uint128_u *)local_168);
        v58 = *(uint128_u *)((void *)v56 + 224);
        v59 = *(uint128_u *)((void *)v56 + 240);
        v60 = *(uint128_u *)((void *)v56 + 256);
        v61 = sub_140375a70(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v57)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), __clobbered_xmm3)), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v57)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), __clobbered_xmm3)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), __clobbered_xmm2), v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v57))), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), __clobbered_xmm3)));
        v62 = *(uint128_u *)local_1d8;
        v63 = local_108;
        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v25));
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), v25));
        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), v25));
        v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), v62), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), v25));
        local_c8 = v64;
        local_118 = v64;
        v65 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 1, 1, 5, 5));
        local_114 = as_u32(v65);
        v66 = as_f32((uint32_t)v_shuffle32x4(v64, v64, 2, 2, 6, 6));
        local_110 = as_u32(v66);
        local_1b0 = as_u32(as_f32((uint32_t)v64) - this->f0x90_f32);
        local_1ac = as_u32(v65 - this->f0x94_f32);
        local_1a8 = as_u32(v66 - this->f0x98_f32);
        sub_1405ad9e0(this);
        if ((this->f0xf8_8 & 0x10) != 0) {
            return;
        }
        if (this->f0xc9_8 != 9) {
            return;
        }
        if ((this->f0x100_8 & 8) != 0) {
            *(uint128_u *)local_198 = 0;
            local_188 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint32_u *)&local_178[8] = 0x3f800000;
            *(uint32_u *)&local_178[12] = 0xffffffff;
            *(uint128_u *)local_168 = 0;
            local_158 = 0;
            local_148 = 0;
            local_140 = 0;
            local_138 = 0xffffffff;
            local_134 = 0;
            *(uint64_u *)local_1c8 = 0;
            *(uint32_u *)local_1c0 = 0;
            if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_198, this, &local_118, (void *)this + 144, 8326, local_1c8, 0) == 0) {
                v67 = *(ptr_u *)&local_198[8];
                if (v67 != NULL) {
                    if (v67->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v67 + 72, local_1c8);
                        v68 = *(uint32_u *)local_1c0;
                    } else {
                        *(uint64_u *)local_1c8 = 0;
                        *(uint32_u *)local_1c0 = 16;
                        *(uint32_u *)&local_1c0[4] = 16;
                        v69 = sub_140324c10(0, 32, 8) /* likely */;
                        *(uint64_u *)local_1c8 = v69;
                        v70 = *(uint32_u *)local_1c0;
                        if (v70 == 0) {
                            v68 = v70;
                        } else {
                            memcpy(v69, u"<uninitialized>", (int64_t)v70 << 1) /* likely */;
                            v68 = *(uint32_u *)local_1c0;
                        }
                    }
                } else {
                    *(uint64_u *)local_1c8 = 0;
                    *(uint32_u *)local_1c0 = 5;
                    *(uint32_u *)&local_1c0[4] = 5;
                    v71 = sub_140324c10(v67, 10, 8) /* likely */;
                    *(uint64_u *)local_1c8 = v71;
                    v72 = *(uint32_u *)local_1c0;
                    if (v72 == 0) {
                        v68 = v72;
                    } else {
                        memcpy(v71, u"None", (int64_t)v72 << 1) /* likely */;
                        v68 = *(uint32_u *)local_1c0;
                    }
                }
                v73 = v68 != 0 ? *(uint64_u *)local_1c8 : (uint64_t)&g_141a682c0;
                if (this->f0x38_32 != -1) {
                    sub_1403c4d50((void *)this + 72, local_1d8);
                    v74 = *(uint32_u *)&local_1d8[8];
                } else {
                    *(uint64_u *)local_1d8 = 0;
                    *(uint32_u *)&local_1d8[8] = 16;
                    *(uint32_u *)&local_1d8[12] = 16;
                    v75 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_1d8 = v75;
                    v76 = *(uint32_u *)&local_1d8[8];
                    if (v76 == 0) {
                        v74 = v76;
                    } else {
                        memcpy(v75, u"<uninitialized>", (int64_t)v76 << 1) /* likely */;
                        v74 = *(uint32_u *)&local_1d8[8];
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PhysRigidBodyOutOfWorldCheck:  %s -> %s", v74 != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0, v73) /* likely */;
                *(uint64_u *)&local_1d8[8] = 0;
                v77 = *(uint64_u *)local_1d8;
                if (v77 != 0) {
                    sub_140324820(v77) /* likely */;
                    *(uint64_u *)local_1d8 = 0;
                }
                *(uint64_u *)local_1c0 = 0;
                v78 = *(uint64_u *)local_1c8;
                if (v78 != 0) {
                    sub_140324820(v78) /* likely */;
                }
                v79 = (uint64_t)this->vt->vf67;
                ((fn_t)v79)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbc38, 0), 0, 0) /* likely */;
                if ((this->f0xf8_8 & 0x10) != 0 || this->f0xc9_8 != 9) {
                    return;
                }
            }
        }
        sub_1403886e0(&local_f8, &local_128);
        v80 = this->f0xf8_32;
        if (!((v80 >> 16) & 1)) {
            v81 = as_f32(local_1ac);
            v82 = as_f32(local_1b0);
            v83 = as_f32(local_1a8);
            if (!(v81 * v81 + v82 * v82 + v83 * v83 > 0.0001f) && local_128 == this->f0x9c_32 && local_124 == this->f0xa0_32) {
                if (local_120 == this->f0xa4_32) {
                    if ((v80 >> 15) & 1) {
                        sub_1405e1590(this, 0, 1);
                        this->f0xf8_32 = this->f0xf8_32 & 0xffff7fff;
                    }
                    return;
                }
            }
        }
        *(uint128_u *)local_198 = 0;
        local_188 = 0;
        *(uint64_u *)local_178 = 0;
        *(uint32_u *)&local_178[8] = 0x3f800000;
        *(uint32_u *)&local_178[12] = 0xffffffff;
        *(uint128_u *)local_168 = 0;
        local_158 = 0;
        local_148 = 0;
        local_140 = 0;
        local_138 = 0xffffffff;
        local_134 = 0;
        sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_1b0, &local_128, 0, local_198);
        this->f0xf8_32 = this->f0xf8_32 | 0x8000;
    } else {
        if (this->f0x38_32 != -1) {
            sub_1403c4d50((void *)this + 72, local_1d8);
            v84 = *(uint32_u *)&local_1d8[8];
        } else {
            *(uint64_u *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[8] = 16;
            *(uint32_u *)&local_1d8[12] = 16;
            v85 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_1d8 = v85;
            v86 = *(uint32_u *)&local_1d8[8];
            if (v86 == 0) {
                v84 = v86;
            } else {
                memcpy(v85, u"<uninitialized>", (int64_t)v86 << 1) /* likely */;
                v84 = *(uint32_u *)&local_1d8[8];
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AActor::SyncActorToRBPhysics (%s) : No CollisionComponent.", v84 != 0 ? *(uint64_u *)local_1d8 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)&local_1d8[8] = 0;
        v87 = *(uint64_u *)local_1d8;
        if (v87 != 0) {
            sub_140324820(v87) /* likely */;
        }
    }
    return;
}
