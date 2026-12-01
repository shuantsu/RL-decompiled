/* class_141cdf598::vf116 @ 0x1409a06b0
 * name: class_141cdf598::vf116 (vtable); C name class_141cdf598__vf116
 * 1625 bytes, 64 blocks, 397 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d1e90, unwind sub_1419d1ec0
 * calls:
 *   0x1409a0708 sub_14096d4e0
 *   0x1409a077b sub_1402718d0
 *   0x1409a0792 (indirect)
 *   0x1409a07ab sub_140979080
 *   0x1409a07c6 (indirect)
 *   0x1409a0800 (indirect)
 *   0x1409a085f sub_140324c10
 *   0x1409a0880 memcpy (import)
 *   0x1409a088f sub_1403c4d50
 *   0x1409a08e3 sub_140324c10
 *   0x1409a0904 memcpy (import)
 *   0x1409a0913 sub_1403c4d50
 *   0x1409a0961 sub_140324c10
 *   0x1409a0982 memcpy (import)
 *   0x1409a0991 sub_1403c4d50
 *   0x1409a09d2 sub_140324c10
 *   0x1409a09f3 memcpy (import)
 *   0x1409a0a1f sub_140324c10
 *   0x1409a0a40 memcpy (import)
 *   0x1409a0a55 sub_1403c4d50
 *   0x1409a0aaa sub_140396550
 *   0x1409a0abd sub_140324820
 *   0x1409a0ad3 sub_140324820
 *   0x1409a0af4 sub_140324820
 *   0x1409a0b13 sub_140324820
 *   0x1409a0b26 sub_1402790b0
 *   0x1409a0b42 (indirect)
 *   0x1409a0b68 sub_1402790b0
 *   0x1409a0b86 (indirect)
 *   0x1409a0ba2 (indirect)
 *   0x1409a0bb4 sub_140979080
 *   0x1409a0bc3 (indirect)
 *   0x1409a0c41 (indirect)
 *   0x1409a0c7e (indirect)
 *   0x1409a0cbb (indirect)
 *   0x1409a0cc8 sub_140987fd0
 * structure: 33 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf60a0 u"\n\tCheck whether physics and skeletal mesh match names."
 *   0x141cf6110 u"\n\tNo root body found; can't SetRBAngularVelocity."
 *   0x141cf6178 u"<NONE>"
 *   0x141cf6188 u"<NONE>"
 *   0x141cf61a0 u"Physics Asset Instance on (%s)->(%s).\n\tSkeletal Mesh: %s\n\tPh..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141cdf598 (slot 116, overrides class_141b842f8::vf116; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 116 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 116 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 116 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 116 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 116 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 116 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 116 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 116 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: void class_141cdf598__vf116(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a06b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_1) == 12, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x90_64, f0x1d8_64, f0x280_64, f0x2f0_64, f0x2f8_64, f0x4d4_32 */

struct s_14096d4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a06b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[68];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_32) == 384, "");

struct s_1409a06b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_33) == 124, "");

struct s_1409a06b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_34) == 60, "");

struct s_1409a06b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_35) == 60, "");

struct s_1409a06b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a06b0_36) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a06b0 class_141cdf598__vf116 (1625 bytes)
// likely: that there is no result (heuristic)
void class_141cdf598__vf116(struct class_141cdf598 *this, struct s_1409a06b0_1 *a2, uint32_t a3)
{
    struct s_1409a06b0_33 *v1, *v4;
    int32_t v2, v6, v15, v21, v29, v36, v43, v45;
    void *v3, *v7, *v59;
    uint64_t v5, v18, v20, v25, v28, v35, v38, v42, v44, v47, v48, v51, v52;
    float v8, v9, v10, v11, v12, v13, v14, v55, v56, v57;
    struct s_1409a06b0_34 *v16;
    uint32_t v17, v19, v22, v23, v26, v27, v30, v31, v32, v33, v34, v37, v40, v41, v46, v50;
    struct s_1409a06b0_35 *v24;
    struct s_1409a06b0_36 *v39;
    uint8_t v49;
    struct s_14096d4e0_0 *v53;
    struct s_1409a06b0_32 *v54;
    uint128_t v58;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (this->f0x4d4_32 == 0) {
        v1 = (struct s_1409a06b0_33 *)this->f0x2f8_64;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x68_32;
        if (v2 > -1) {
            v3 = (void *)sub_1402790b0(*(uint64_u *)(v1->f0x70_64 + ((int64_t)v2 << 3)));
            if (v3 == NULL) {
                return;
            }
            VCALL(v3, 10)(v3, local_68) /* likely */;
            v4 = (struct s_1409a06b0_33 *)this->f0x2f8_64;
            if ((int32_t)v4->f0x78_32 < 1) {
                return;
            }
            v5 = 0;
            v6 = 0;
            do {
                v7 = (void *)sub_1402790b0(*(uint64_u *)(v4->f0x70_64 + v5));
                if (v7 == NULL) goto continue_b62;
                if ((uint8_t)VCALL(v7, 29)(v7) /* likely */ == 0) goto continue_b62;
                if ((uint8_t)VCALL(v7, 91)(v7, 128) /* likely */ != 0) goto continue_b62;
                sub_140979080(&local_98, a2);
                VCALL(v7, 43)(v7, local_78) /* likely */;
                v8 = *(float_u *)local_78 - *(float_u *)local_68;
                v9 = *(float_u *)&local_78[4] - *(float_u *)&local_68[4];
                v10 = *(float_u *)local_70 - *(float_u *)local_60;
                v11 = as_f32(local_94);
                v12 = as_f32(local_90);
                local_88 = as_u32(v11 * v10 - v12 * v9);
                v13 = as_f32(local_98);
                v14 = v12 * v8 - v13 * v10;
                local_84 = as_u32(v14);
                local_80 = as_u32(v13 * v9 - v11 * v8);
                if (a3 != 0) {
                    VCALL(v7, 59)(v7, local_58, v14, v10) /* likely */;
                    local_98 = as_u32(as_f32(local_98) + *(float_u *)local_58);
                    local_94 = as_u32(as_f32(local_94) + *(float_u *)&local_58[4]);
                    local_90 = as_u32(as_f32(local_90) + *(float_u *)local_50);
                    VCALL(v7, 58)(v7, local_48) /* likely */;
                    local_88 = as_u32(as_f32(local_88) + *(float_u *)local_48);
                    local_84 = as_u32(as_f32(local_84) + *(float_u *)&local_48[4]);
                    local_80 = as_u32(as_f32(local_80) + *(float_u *)local_40);
                }
                VCALL(v7, 57)(v7, &local_98) /* likely */;
                sub_140987fd0(v7, &local_88);
            continue_b62:
                v15 = v6 + 1;
                v4 = (struct s_1409a06b0_33 *)this->f0x2f8_64;
                v5 = v5 + 8;
                v6 = v15;
            } while (v6 < (int32_t)v4->f0x78_32);
        } else {
            v16 = (struct s_1409a06b0_34 *)this->f0x2f0_64;
            if (v16 == NULL) {
                v17 = 0;
                v18 = (uint64_t)u"<NONE>";
            } else if (v16->f0x38_32 != -1) {
                sub_1403c4d50((void *)v16 + 72, local_78);
                v19 = *(uint32_u *)local_70;
                *(uint32_u *)shadow_0 = 97;
                v17 = 97;
                v18 = v19 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_78 = v20;
                v21 = *(uint32_u *)local_70;
                if (v21 == 0) {
                    v22 = v21;
                    *(uint32_u *)shadow_0 = 97;
                    v17 = 97;
                    v18 = v22 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v23 = *(uint32_u *)local_70;
                    *(uint32_u *)shadow_0 = 97;
                    v17 = 97;
                    v18 = v23 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0;
                }
            }
            v24 = (struct s_1409a06b0_35 *)this->f0x280_64;
            if (v24 == NULL) {
                v25 = (uint64_t)u"<NONE>";
            } else if (v24->f0x38_32 != -1) {
                sub_1403c4d50((void *)v24 + 72, local_68);
                v26 = *(uint32_u *)local_60;
                v27 = v17 | 0x182;
                *(uint32_u *)shadow_0 = v27;
                v17 = v27;
                v25 = v26 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0;
            } else {
                *(uint64_u *)local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v28 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_68 = v28;
                v29 = *(uint32_u *)local_60;
                if (v29 == 0) {
                    v30 = v29;
                    v31 = v17 | 0x182;
                    *(uint32_u *)shadow_0 = v31;
                    v17 = v31;
                    v25 = v30 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0;
                } else {
                    memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                    v32 = *(uint32_u *)local_60;
                    v33 = v17 | 0x182;
                    *(uint32_u *)shadow_0 = v33;
                    v17 = v33;
                    v25 = v32 != 0 ? *(uint64_u *)local_68 : (uint64_t)&g_141a682c0;
                }
            }
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, local_58);
                v34 = *(uint32_u *)local_50;
            } else {
                *(uint64_u *)local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v35 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_58 = v35;
                v36 = *(uint32_u *)local_50;
                if (v36 == 0) {
                    v34 = v36;
                } else {
                    memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                    v34 = *(uint32_u *)local_50;
                }
            }
            v37 = v17 | 4;
            *(uint32_u *)shadow_0 = v37;
            v38 = v34 != 0 ? *(uint64_u *)local_58 : (uint64_t)&g_141a682c0;
            v39 = (struct s_1409a06b0_36 *)this->f0x90_64;
            if (v39 != NULL) {
                if (v39->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v39 + 72, local_48);
                    v40 = v17 | 0x14;
                    v41 = *(uint32_u *)local_40;
                } else {
                    *(uint64_u *)local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v42 = sub_140324c10(0, 32, 8) /* likely */;
                    *(uint64_u *)local_48 = v42;
                    v43 = *(uint32_u *)local_40;
                    if (v43 == 0) {
                        v41 = v43;
                    } else {
                        memcpy(v42, u"<uninitialized>", (int64_t)v43 << 1) /* likely */;
                        v41 = *(uint32_u *)local_40;
                    }
                    v40 = v17 | 0x14;
                }
            } else {
                *(uint64_u *)local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v44 = sub_140324c10(v39, 10, 8) /* likely */;
                *(uint64_u *)local_48 = v44;
                v45 = *(uint32_u *)local_40;
                if (v45 == 0) {
                    v40 = v37;
                    v41 = v45;
                } else {
                    memcpy(v44, u"None", (int64_t)v45 << 1) /* likely */;
                    v40 = v37;
                    v41 = *(uint32_u *)local_40;
                }
            }
            v46 = v40 | 8;
            *(uint32_u *)shadow_0 = v46;
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Physics Asset Instance on (%s)->(%s).\n\tSkeletal Mesh: %s\n\tPhysicsAsset: %s%s%s", v41 != 0 ? *(uint64_u *)local_48 : (uint64_t)&g_141a682c0, v38, v25, v18, u"\n\tNo root body found; can't SetRBAngularVelocity.", u"\n\tCheck whether physics and skeletal mesh match names.") /* likely */;
            *(uint64_u *)local_40 = 0;
            v47 = *(uint64_u *)local_48;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                *(uint64_u *)local_48 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v48 = *(uint64_u *)local_58;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                *(uint64_u *)local_58 = 0;
            }
            if (((uint8_t)v46 & 2) == 0) {
                v49 = v46;
            } else {
                v50 = v46 & 0xfffffffd;
                *(uint32_u *)shadow_0 = v50;
                *(uint64_u *)local_60 = 0;
                v51 = *(uint64_u *)local_68;
                if (v51 == 0) {
                    v49 = v50;
                } else {
                    sub_140324820(v51) /* likely */;
                    *(uint64_u *)local_68 = 0;
                    v49 = v50;
                }
            }
            if ((v49 & 1) != 0) {
                *(uint64_u *)local_70 = 0;
                v52 = *(uint64_u *)local_78;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
            }
        }
    } else {
        v53 = (struct s_14096d4e0_0 *)this->f0x1d8_64;
        if (v53 != NULL) {
            v54 = (struct s_1409a06b0_32 *)sub_14096d4e0(v53, 0xffffffff);
            if (v54 != NULL) {
                v55 = a2->f0x0_f32;
                v56 = a2->f0x4_f32;
                v57 = a2->f0x8_f32;
                if (a3 != 0) {
                    v58 = *(uint128_u *)&v54->f0x170_32;
                    v55 = as_f32((uint32_t)v58) + v55;
                    v56 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 1, 1, 5, 5)) + v56;
                    v57 = as_f32((uint32_t)v_shuffle32x4(v58, v58, 2, 2, 6, 6)) + v57;
                }
                v54->f0x128_32 = v54->f0x128_32 + 1;
                v54->f0x170_f32 = v55;
                v54->f0x174_f32 = v56;
                v54->f0x178_f32 = v57;
                v54->f0x17c_32 = 0;
                sub_1402718d0(v54, 0);
                return;
            }
        }
        *(uint64_u *)shadow_0 = 0;
        v59 = (void *)this->vt->vf141(this, 0) /* likely */;
        if (v59 != NULL) {
            sub_140979080(&local_88, a2);
            if (a3 != 0) {
                VCALL(v59, 59)(v59, &local_98) /* likely */;
                local_88 = as_u32(as_f32(local_88) + as_f32(local_98));
                local_84 = as_u32(as_f32(local_84) + as_f32(local_94));
                local_80 = as_u32(as_f32(local_80) + as_f32(local_90));
            }
            VCALL(v59, 57)(v59, &local_88) /* likely */;
        }
    }
    return;
}
