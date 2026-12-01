/* class_141b852b0::vf88 @ 0x140998890
 * name: class_141b852b0::vf88 (vtable); C name class_141b852b0__vf88
 * 2334 bytes, 86 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099892f class_141b842f8::vf88
 *   0x140998966 sub_140324c10
 *   0x140998989 memcpy (import)
 *   0x1409989b8 sub_140324c10
 *   0x1409989db memcpy (import)
 *   0x1409989eb sub_1403c4d50
 *   0x140998a32 sub_140324c10
 *   0x140998a55 memcpy (import)
 *   0x140998a84 sub_140324c10
 *   0x140998aa7 memcpy (import)
 *   0x140998ab7 sub_1403c4d50
 *   0x140998adc sub_1403963c0
 *   0x140998af1 sub_140324820
 *   0x140998b0e sub_140324820
 *   0x140998b27 sub_14053c490
 *   0x140998b59 sub_1409bc180
 *   0x140998c6d sub_1409938c0
 *   0x140998ca7 sub_1409bfba0
 *   0x140998d56 sub_14096d9c0
 *   0x140998d6a (indirect)
 *   0x140998d94 sub_1409b51e0
 *   0x140998db0 sub_140969f20
 *   0x140998dca sub_140983fa0
 *   0x140998e68 malloc (import)
 *   0x140998ea0 free (import)
 *   0x140998f38 sub_14096d9c0
 *   0x140998f79 sub_14096d970
 *   0x140998f8d (indirect)
 *   0x140998feb sub_1404161a0
 *   0x140999021 sub_1402d7bd0
 *   0x140999047 sub_140324c10
 *   0x1409990ad sub_140324c10
 *   0x1409990d0 memcpy (import)
 *   0x1409990ff sub_140324c10
 *   0x140999122 memcpy (import)
 *   0x140999132 sub_1403c4d50
 *   0x140999158 sub_1403963c0
 *   0x14099916d sub_140324820
 *   0x14099917c free (import)
 * structure: 48 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf75a0 u"InitComponentRBPhys : Trying to make a non-fixed per-triangl..."
 *   0x141cf7660 u"UStaticMeshComponent::InitComponentRBPhys : Could not create..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14206ed60 vtable_NxTriangleMeshShapeDesc stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b852b0 (slot 88, overrides class_141b842f8::vf88; also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 88 of 0x141b86860 vtable_141b86860 [code]
 *   slot 88 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 88 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 88 of 0x141c01358 vtable_141c01358 [code]
 *   slot 88 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 88 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 88 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 88 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 88 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 88 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 88 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 88 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf171 at 0x1409292fb, through class_141b852b0::vf88 (vf88_DumpTempAllocsToFile)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x189_8, f0x190_32, f0x1d0_64, f0x1d8_64, f0x288_64 */

struct s_140998890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint64_t f0xf8_64; /* struct s_140998890_39 * */
    uint8_t _pad_0x100[32];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_32) == 332, "");

struct s_140998890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_33) == 528, "");

struct s_140998890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[188];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_34) == 249, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bc180_0; /* likely: accessed elsewhere (types.h) */

struct s_140998890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct class_240 * */
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140998890_45 * */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_35) == 160, "");

struct s_140998890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140998890_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_36) == 528, "");

struct s_140998890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_37) == 152, "");

struct s_140998890_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_38) == 1288, "");

struct s_1409b51e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409bfba0_0; /* likely: accessed elsewhere (types.h) */

struct s_140998890_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1409b51e0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_39) == 216, "");

struct s_140998890_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140998890_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_40) == 528, "");

struct s_140998890_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_41) == 188, "");

struct s_140998890_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409b51e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_42) == 528, "");

struct s_1409b51e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140998890_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d9c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_43) == 528, "");

struct s_14096d9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140998890_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_44) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_140998890_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140998890_45) == 16, "");

// 0x140998890 class_141b852b0__vf88 (2334 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf88(struct class_141b852b0 *this, uint64_t a2)
{
    struct s_140998890_32 *v1, *v7, *v37, *v61;
    uint16_t v2;
    struct s_140998890_34 *v3, *v4;
    uint32_t v5, v15, v34, v38, v55, v62;
    struct s_140998890_35 *v6, *v47;
    int32_t v8, v19, v40, v42, v45, v48, v49, v50, v51, v53, v57, v59, v64, v66;
    float v9, v10, v11;
    uint64_t v12, v13, v14, v16, v26, v33, v39, v41, v43, v44, v46, v52, v54, v56, v58, v60, v63, v65,
        v67, v68;
    uint128_t v17, v18;
    struct s_1409b51e0_1 *v20, *v21, *v23;
    struct s_140998890_39 *v22;
    struct s_140998890_41 *v24;
    void *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v35;
    struct s_140998890_45 *v36;
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint64_t local_124;
    uint8_t local_11c[8];
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = (struct s_140998890_32 *)this->f0x288_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) == 0) {
        return;
    }
    if (this->f0x1d8_64 != 0) {
        return;
    }
    v2 = this->f0x190_32;
    if ((v2 >> 10) & 1) {
        return;
    }
    v3 = (struct s_140998890_34 *)this->f0x90_64;
    if (v3 != NULL && (v3->f0xf8_8 & 1) != 0 && !((v2 >> 8) & 1)) {
        return;
    }
    if (v1->f0x148_32 == 0) {
        if ((uint32_t)a2 != 0) {
            sub_14053c490(this, local_88, local_1f8);
            v4 = (struct s_140998890_34 *)this->f0x90_64;
            if (v4 == NULL) {
                v5 = 0;
            } else if ((v4->f0xf8_8 & 1) != 0) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            v6 = (struct s_140998890_35 *)sub_1409bc180(*(uint64_u *)&g_1424ffc98, 0);
            this->f0x1d8_64 = (uint64_t)v6;
            v6->f0x88_64 = 0;
            *(ptr_u *)(this->f0x1d8_64 + 96) = this;
            *(uint32_u *)(this->f0x1d8_64 + 132) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520) + 148);
            v7 = (struct s_140998890_32 *)this->f0x288_64;
            v8 = v7->f0x138_32;
            if (v8 >= 1) {
                v9 = as_f32(local_1f0);
                v10 = *(float_u *)&local_1f8[4];
                v11 = *(float_u *)local_1f8;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                for (;;) {
                    if (v12 != 0) goto L_b43;
                    v16 = v7->f0x130_64 + v13;
                    v17 = (uint128_t)as_u32(*(float_u *)(v16 + 8) - v9);
                    v18 = (uint128_t)as_u32(*(float_u *)(v16 + 4) - v10);
                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v16 - v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b40;
                    if (!(0.0001f > as_f32((uint32_t)(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b40;
                    if (0.0001f > as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v12 = *(uint64_u *)(v14 + v7->f0x120_64);
                        if (v12 == 0) goto L_b45;
                    }
                continue_b40:
                    v19 = v15 + 1;
                    if (v19 >= v8) {
                        if (v12 != 0) goto L_b43;
                        break;
                    }
                    v13 = v13 + 12;
                    v14 = v14 + 8;
                    v15 = v19;
                }
            }
            local_208 = *(uint64_u *)local_1f8;
            *(uint32_u *)local_200 = local_1f0;
            v12 = sub_1409938c0(this->f0x90_64, v7, &local_208);
            if (v12 == 0) goto L_b45;
        L_b43:
            v20 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1280);
            v21 = (struct s_1409b51e0_1 *)this->f0x1d0_64;
            if (v21 == NULL) {
                v22 = *(ptr_u *)(this->f0x288_64 + 248);
                if (v22 == NULL) {
                    v21 = v20;
                } else {
                    v23 = (struct s_1409b51e0_1 *)v22->f0xd0_64;
                    v21 = v23 != NULL ? v23 : v20;
                }
            }
            local_150 = 6;
            local_158 = (uint64_t)&vtable_NxTriangleMeshShapeDesc;
            local_14c = 0x3f800000;
            local_148 = u128(0x3f80000000000000, 0x0);
            local_138 = u128(0x3f80000000000000, 0x0);
            local_124 = 0;
            local_128 = 0;
            *(uint64_u *)local_11c = 0x120008;
            local_110 = 0;
            local_100 = 0xbf800000;
            local_108 = 0x3f800000;
            local_104 = 0xbf800000;
            local_f8 = 0;
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[8] = 0;
            local_d8 = 0;
            *(uint64_u *)local_c8 = 0;
            local_d0 = v12;
            v24 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
            v25 = (void *)sub_14096d9c0(v24);
            if (v25 != NULL) {
                v26 = VCALL(v25, 1)(v25, u128(0x3f80000000000000, 0x0)) /* likely */;
                *(uint32_u *)&local_c8[4] = (uint32_t)v26 != -65536 ? 2 : *(uint32_u *)&local_c8[4];
            }
            *(uint32_u *)local_c8 = 0;
            *(uint16_u *)&local_11c[6] = (uint16_t)sub_1409b51e0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520), v21);
            v27 = (void *)this + 456;
            *(uint128_u *)local_e8 = *(uint128_u *)sub_140969f20(local_218, this->f0x189_8, v27);
            sub_140983fa0(&local_b8, local_88);
            *(uint128_u *)local_1c8 = 0;
            *(uint128_u *)local_1b8 = 0;
            *(uint128_u *)local_1a8 = 0;
            *(uint128_u *)local_188 = 0;
            *(uint128_u *)local_178 = 0;
            *(uint128_u *)local_168 = 0;
            *(uint64_u *)local_1b8 = 0;
            *(uint64_u *)&local_1b8[8] = 0;
            local_1e8 = 0x3f800000;
            local_1d8 = 0x3f800000;
            *(uint64_u *)local_1c8 = 0x3f800000;
            *(uint64_u *)&local_1c8[8] = 0;
            local_198 = 0;
            *(uint64_u *)local_1a8 = 0;
            *(uint16_u *)&local_1a8[8] = 0;
            *(uint64_u *)local_188 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint32_u *)&local_188[8] = 1;
            *(ptr_u *)local_178 = &local_178[8];
            if (*(uint64_u *)&local_168[8] != 0) {
                v28 = NULL;
            } else {
                v29 = (void *)malloc(16, local_88, v27) /* likely */;
                v30 = *(ptr_u *)local_168;
                v31 = *(ptr_u *)&local_178[8];
                if (v31 == v30) {
                    v32 = v29;
                } else {
                    v32 = v29;
                    do {
                        *(uint64_u *)v32 = *(uint64_u *)v31;
                        v32 = v32 + 8;
                        v31 = v31 + 8;
                    } while (v31 != v30);
                    v31 = *(ptr_u *)&local_178[8];
                }
                if (v31 != NULL) {
                    free(v31, v31, v32, v30) /* likely */;
                    v31 = *(ptr_u *)&local_178[8];
                }
                *(ptr_u *)&local_168[8] = v29 + 16;
                v28 = v29 + ((uint64_t)(uint32_t)((*(uint64_u *)local_168 - (uint64_t)v31) >> 3) << 3);
                *(ptr_u *)local_168 = v28;
                *(ptr_u *)&local_178[8] = v29;
            }
            *(ptr_u *)v28 = &local_158;
            *(uint64_u *)local_168 = *(uint64_u *)local_168 + 8;
            local_1e8 = local_b8;
            local_1d8 = local_a8;
            *(uint32_u *)local_1c8 = local_98;
            *(uint32_u *)&local_1c8[4] = local_94;
            *(uint32_u *)&local_1c8[8] = local_90;
            *(uint32_u *)&local_1c8[12] = local_8c;
            *(uint32_u *)&local_1b8[8] = 0x3f800000;
            v33 = sub_14096d9c0(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
            v34 = this->f0x190_32;
            if ((v34 >> 18) & 1 && v5 == 0) {
                *(uint64_u *)local_188 = v33 != 0 ? v33 : *(uint64_u *)local_188;
            }
            *(uint32_u *)&local_1b8[12] = (v34 >> 8) & 1 ? *(uint32_u *)&local_1b8[12] : 1;
            v35 = (void *)sub_14096d970(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
            v36 = (struct s_140998890_45 *)VCALL(v35, 7)(v35, &local_1e8) /* likely */;
            if (v36 == NULL) {
                v37 = (struct s_140998890_32 *)this->f0x288_64;
                if (v37 != NULL) {
                    if (v37->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v37 + 72, local_218);
                        v38 = *(uint32_u *)&local_218[8];
                    } else {
                        *(uint64_u *)local_218 = 0;
                        *(uint32_u *)&local_218[8] = 16;
                        *(uint32_u *)&local_218[12] = 16;
                        v39 = sub_140324c10(0, 32, 8) /* likely */;
                        *(uint64_u *)local_218 = v39;
                        v40 = *(uint32_u *)&local_218[8];
                        if (v40 == 0) {
                            v38 = v40;
                        } else {
                            memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
                            v38 = *(uint32_u *)&local_218[8];
                        }
                    }
                } else {
                    *(uint64_u *)local_218 = 0;
                    *(uint32_u *)&local_218[8] = 5;
                    *(uint32_u *)&local_218[12] = 5;
                    v41 = sub_140324c10(v37, 10, 8) /* likely */;
                    *(uint64_u *)local_218 = v41;
                    v42 = *(uint32_u *)&local_218[8];
                    if (v42 == 0) {
                        v38 = v42;
                    } else {
                        memcpy(v41, u"None", (int64_t)v42 << 1) /* likely */;
                        v38 = *(uint32_u *)&local_218[8];
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UStaticMeshComponent::InitComponentRBPhys : Could not create NxActor: %s", v38 != 0 ? *(uint64_u *)local_218 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)&local_218[8] = 0;
                v43 = *(uint64_u *)local_218;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                }
            } else {
                *(ptr_u *)(this->f0x1d8_64 + 136) = v36;
                v36->f0x8_64 = this->f0x1d8_64;
                if ((int32_t)v24->f0xb8_32 >= 1) {
                    v44 = 0;
                    v45 = 0;
                    do {
                        v46 = *(uint64_u *)(v44 + v24->f0xb0_64);
                        if (v46 == 0) goto continue_b69;
                        *(uint64_u *)&local_218[8] = sub_1404161a0(v46, this->f0x1d8_64);
                        *(uint32_u *)local_218 = v45;
                        v47 = (struct s_140998890_35 *)this->f0x1d8_64;
                        v48 = v47->f0x98_32;
                        v49 = v48 + 1;
                        v47->f0x98_32 = v49;
                        v50 = v47->f0x9c_32;
                        if (v49 > v50) {
                            v51 = (uint32_t)sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 16);
                            v47->f0x9c_32 = v51;
                            v52 = v47->f0x90_64;
                            if (v52 != 0 || v51 >= 1) {
                                v47->f0x90_64 = sub_140324c10(v52, (uint32_t)(v51 << 4), 8) /* likely */;
                            }
                        }
                        *(uint128_u *)(((int64_t)v48 << 4) + v47->f0x90_64) = *(uint128_u *)local_218;
                    continue_b69:
                        v53 = v45 + 1;
                        v44 = v44 + 8;
                        v45 = v53;
                    } while (v45 < (int32_t)v24->f0xb8_32);
                }
            }
            v54 = *(uint64_u *)&local_178[8];
            if (v54 != 0) {
                free(v54) /* likely */;
            }
        } else {
            if (v3 != NULL) {
                if (v3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v3 + 72, local_218);
                    v55 = *(uint32_u *)&local_218[8];
                } else {
                    *(uint64_u *)local_218 = 0;
                    *(uint32_u *)&local_218[8] = 16;
                    *(uint32_u *)&local_218[12] = 16;
                    v56 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_218 = v56;
                    v57 = *(uint32_u *)&local_218[8];
                    if (v57 == 0) {
                        v55 = v57;
                    } else {
                        memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                        v55 = *(uint32_u *)&local_218[8];
                    }
                }
            } else {
                *(uint64_u *)local_218 = 0;
                *(uint32_u *)&local_218[8] = 5;
                *(uint32_u *)&local_218[12] = 5;
                v58 = sub_140324c10(v3, 10, 8) /* likely */;
                *(uint64_u *)local_218 = v58;
                v59 = *(uint32_u *)&local_218[8];
                if (v59 == 0) {
                    v55 = v59;
                } else {
                    memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                    v55 = *(uint32_u *)&local_218[8];
                }
            }
            v60 = v55 != 0 ? *(uint64_u *)local_218 : (uint64_t)&g_141a682c0;
            v61 = (struct s_140998890_32 *)this->f0x288_64;
            if (v61 != NULL) {
                if (v61->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v61 + 72, &local_208);
                    v62 = *(uint32_u *)local_200;
                } else {
                    local_208 = 0;
                    *(uint32_u *)local_200 = 16;
                    *(uint32_u *)&local_200[4] = 16;
                    v63 = sub_140324c10(0, 32, 8) /* likely */;
                    local_208 = v63;
                    v64 = *(uint32_u *)local_200;
                    if (v64 == 0) {
                        v62 = v64;
                    } else {
                        memcpy(v63, u"<uninitialized>", (int64_t)v64 << 1) /* likely */;
                        v62 = *(uint32_u *)local_200;
                    }
                }
            } else {
                local_208 = 0;
                *(uint32_u *)local_200 = 5;
                *(uint32_u *)&local_200[4] = 5;
                v65 = sub_140324c10(v61, 10, 8) /* likely */;
                local_208 = v65;
                v66 = *(uint32_u *)local_200;
                if (v66 == 0) {
                    v62 = v66;
                } else {
                    memcpy(v65, u"None", (int64_t)v66 << 1) /* likely */;
                    v62 = *(uint32_u *)local_200;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitComponentRBPhys : Trying to make a non-fixed per-triangle StaticMesh: Name: %s Owner: %s", v62 != 0 ? local_208 : (uint64_t)&g_141a682c0, v60) /* likely */;
            *(uint64_u *)local_200 = 0;
            v67 = local_208;
            if (v67 != 0) {
                sub_140324820(v67) /* likely */;
                local_208 = 0;
            }
            *(uint64_u *)&local_218[8] = 0;
            v68 = *(uint64_u *)local_218;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
            }
        }
    } else {
        class_141b842f8__vf88((struct class_141b842f8 *)this, a2);
    }
    return;
L_b45:
    sub_1409bfba0(*(uint64_u *)&g_1424ffc98, this->f0x1d8_64);
    this->f0x1d8_64 = 0;
    return;
}
