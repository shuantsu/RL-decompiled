/* class_141b852b0::vf99 @ 0x14093a900
 * name: class_141b852b0::vf99 (vtable); C name class_141b852b0__vf99
 * 1581 bytes, 74 blocks, 399 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0db0
 * calls:
 *   0x14093a975 (indirect)
 *   0x14093a9ef (indirect)
 *   0x14093aa29 sub_1402d7bd0
 *   0x14093aa4b sub_140324c10
 *   0x14093aaa0 (indirect)
 *   0x14093aac6 sub_1402d7bd0
 *   0x14093aae8 sub_140324c10
 *   0x14093ab61 sub_14038f5c0
 *   0x14093abe5 class_141c94568::class_141c94568
 *   0x14093ac45 sub_1402d7bd0
 *   0x14093ac67 sub_140324c10
 *   0x14093ac97 sub_14038f5c0
 *   0x14093adb6 sub_1402d7bd0
 *   0x14093add8 sub_140324c10
 *   0x14093ae2d (indirect)
 *   0x14093aea2 sub_1402d7bd0
 *   0x14093aeca sub_140324c10
 *   0x14093af04 sub_140324820
 * structure: 37 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 addr|stored
 *   0x141ce8ea8 g_141ce8ea8 stored
 *   0x141ce8ee8 g_141ce8ee8 stored
 *   0x141ce8f60 g_141ce8f60 stored
 *   0x141ce8fa0 g_141ce8fa0 stored
 *   0x141ce8fa8 g_141ce8fa8 stored
 *   0x141ce8fb0 g_141ce8fb0 stored
 *   0x141ce8ff0 g_141ce8ff0 stored
 *   0x141ce8ff8 g_141ce8ff8 stored
 * class: class_141b852b0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 99 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 99 of 0x141b86860 vtable_141b86860 [code]
 *   slot 99 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 99 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 99 of 0x141c01358 vtable_141c01358 [code]
 *   slot 99 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 99 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 99 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 99 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 99 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 99 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 99 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 99 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093a900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_1) == 40, "");

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x288_64, f0x2a8_32, f0x2ac_32 */

struct s_14093a900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_32) == 160, "");

struct s_14093a900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_33) == 60, "");

struct s_14093a900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14093a900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_34) == 16, "");

struct s_14093a900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_35) == 8, "");

struct s_14093a900_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_14093a900_37 * */
            uint64_t f0x10_64; /* struct s_14093a900_34 * */
            uint64_t f0x18_64; /* struct class_240 * */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint64_t f0x30_64; /* struct class_240 * */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64; /* struct class_240 * */
            uint64_t f0x40_64; /* pointer */
            uint64_t f0x48_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_36) == 84, "");

struct s_14093a900_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_37) == 8, "");

struct s_14093a900_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_38) == 8, "");

struct s_14093a900_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093a900_39) == 184, "");

// 0x14093a900 class_141b852b0__vf99 (1581 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf99(struct class_141b852b0 *this, struct s_14093a900_1 *a2, uint64_t a3)
{
    int32_t v1, v13, v14, v15, v22, v23, v24, v32, v33, v34, v41, v42, v43, v48, v49, v50, v57, v63, v64,
        v65;
    struct s_14093a900_32 *v2;
    uint64_t v3, v5, v6, v12, v16, v17, v18, v25, v31, v35, v36, v38, v47, v51, v52, v53, v58, v59, v60,
        v62, v66, v67;
    void *v4, *v19, *v20, *v37, *v54, *v55;
    struct s_14093a900_33 *v7;
    uint32_t v8, v9, v21, v27, v29, v39, v40, v44, v45, v56;
    struct s_14093a900_34 *v10;
    bool v11, v30, v46;
    struct s_14093a900_36 *v26;
    float v28;
    struct s_14093a900_39 *v61;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_74 = 0;
    *(uint32_u *)local_70 = 0;
    if (this->f0x288_64 == 0) {
        return;
    }
    v1 = this->f0x18c_32;
    if (v1 > -1 || !(((uint32_t)v1 >> 28) & 1)) {
        return;
    }
    shadow_0 = 0;
    local_78 = 0;
    this->vt->vf95(this, &shadow_0, &local_78) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v2 = (struct s_14093a900_32 *)this->f0x288_64;
    if ((int32_t)v2->f0x68_32 < 1) {
        v3 = 0;
        v4 = NULL;
    } else {
        local_68 = 0;
        v5 = 0;
        v6 = 0;
        v4 = NULL;
        do {
            v7 = *(ptr_u *)(v5 + v2->f0x60_64);
            if ((int32_t)shadow_0 < 1) {
                v8 = 0;
            } else if ((int32_t)local_78 < 1) {
                v8 = 0;
            } else {
                v9 = v2->f0x9c_32;
                if ((int32_t)v9 < 0) {
                    v8 = 0;
                } else if (v9 >= v7->f0x38_32) {
                    v8 = 0;
                } else {
                    v8 = 1;
                }
            }
            v10 = (struct s_14093a900_34 *)this->vt->vf182(this, (uint32_t)v6, a3) /* likely */;
            *(ptr_u *)local_70 = v10;
            v11 = v10 == NULL;
            if (!v11) {
                v12 = *(int32_u *)(v10->f0x8_64 + 4) + (uint64_t)v10 + 16;
                *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
            }
            v13 = a2->f0x10_32;
            v14 = v13 + 1;
            a2->f0x10_32 = v14;
            v15 = a2->f0x14_32;
            if (v14 > v15) {
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 8);
                a2->f0x14_32 = v16;
                v17 = a2->f0x8_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    a2->f0x8_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x8_64 + ((int64_t)v13 << 3)) = v10;
            if (!v11) {
                v18 = *(int32_u *)(v10->f0x8_64 + 4) + (uint64_t)v10 + 16;
                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            }
            if (!v11) {
                v19 = (void *)v10 + ((int64_t)*(int32_u *)(v10->f0x8_64 + 4) + 8);
                v20 = v19 + 8;
                v21 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v21 - 1;
                if (v21 == 1 && v19 != NULL) {
                    VCALL(v19, 0)(v19, 1) /* likely */;
                }
            }
            v22 = *(uint32_u *)local_50;
            v23 = v22 + 1;
            *(uint32_u *)local_50 = v23;
            v24 = *(uint32_u *)&local_50[4];
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                *(uint32_u *)&local_50[4] = v25;
                if (v4 != NULL || (int32_t)v25 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v25 << 3), 8) /* likely */;
                    local_58 = (uint64_t)v4;
                }
            }
            *(ptr_u *)(v4 + ((int64_t)v22 << 3)) = v10;
            if (v8 == 0) {
                v26 = (struct s_14093a900_36 *)sub_14038f5c0(80) /* likely */;
                *(ptr_u *)local_70 = v26;
                if (v26 != NULL) {
                    v26->f0x8_64 = (uint64_t)&g_141ce8ff8;
                    v26->f0x40_64 = (uint64_t)&g_141ba3a68;
                    v26->f0x48_32 = 0;
                    local_74 = local_74 | 2;
                    v27 = this->f0x2ac_32 & 1;
                    v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2a8_32));
                    v29 = this->f0x18c_32 >> 20;
                    v26->f0x0_64 = (uint64_t)&g_141bab178;
                    v26->f0x40_64 = (uint64_t)&g_141bab1b0;
                    v26->f0x10_64 = (uint64_t)v10;
                    v26->f0x18_64 = (uint64_t)this;
                    v26->f0x20_32 = (((v29 ^ v26->f0x20_32) & 1) ^ v26->f0x20_32) & 0xfffffffd;
                    v26->f0x0_64 = (uint64_t)&g_141ce8ea8;
                    *(ptr_u *)((void *)v26 + *(int32_u *)(v26->f0x8_64 + 4) + 8) = (void *)&g_141ce8ee8;
                    v26->f0x28_f32 = 1.0f / (v28 * v28);
                    v26->f0x2c_32 = v26->f0x2c_32 & 0xfffffffe;
                    v26->f0x2c_32 = v26->f0x2c_32 | (v27 ^ 1);
                    v26->f0x0_64 = (uint64_t)&g_141ce8fb0;
                    *(ptr_u *)((void *)v26 + *(int32_u *)(v26->f0x8_64 + 4) + 8) = (void *)&g_141ce8ff0;
                    v26->f0x30_64 = (uint64_t)this;
                    v26->f0x38_32 = v6;
                }
                *(ptr_u *)local_70 = v26;
                v30 = v26 == NULL;
                if (!v30) {
                    v31 = *(int32_u *)(v26->f0x8_64 + 4) + (uint64_t)v26 + 16;
                    *(uint32_u *)v31 = *(uint32_u *)v31 + 1;
                }
                v32 = a2->f0x20_32;
                v33 = v32 + 1;
                a2->f0x20_32 = v33;
                v34 = a2->f0x24_32;
                if (v33 > v34) {
                    v35 = sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 8);
                    a2->f0x24_32 = v35;
                    v36 = a2->f0x18_64;
                    if (v36 != 0 || (int32_t)v35 >= 1) {
                        a2->f0x18_64 = sub_140324c10(v36, (uint32_t)(v35 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a2->f0x18_64 + ((int64_t)v32 << 3)) = v26;
                if (v30) {
                    v37 = (void *)v26 + 8;
                } else {
                    v38 = *(int32_u *)(v26->f0x8_64 + 4) + (uint64_t)v26 + 16;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                    v37 = (void *)v26 + 8;
                }
            } else {
                if ((int32_t)v6 < 1) {
                    v39 = local_78;
                    v40 = shadow_0;
                } else {
                    v41 = (uint32_t)2 << ((uint8_t)(v6 - 1) & 0x1f);
                    v42 = (int32_t)shadow_0 / v41;
                    v43 = (int32_t)local_78 / v41;
                    v39 = v43 > 31 ? v43 : 32;
                    v40 = v42 > 31 ? v42 : 32;
                }
                v26 = (struct s_14093a900_36 *)sub_14038f5c0(88) /* likely */;
                local_60 = (uint64_t)v26;
                if (v26 != NULL) {
                    v44 = *(uint32_u *)(this->f0x288_64 + 156);
                    v26->f0x8_64 = (uint64_t)&g_141ce8fa8;
                    v26->f0x48_64 = (uint64_t)&g_141ba3a68;
                    v26->f0x50_32 = 0;
                    v45 = local_74 | 1;
                    local_74 = v45;
                    *(uint32_u *)local_70 = v45;
                    class_141c94568__ctor((struct class_141c94568 *)v26, v10, this, v40, v39, v44, (this->f0x18c_32 >> 20) & 1, 1, 0) /* likely */;
                    v26->f0x0_64 = (uint64_t)&g_141ce8f60;
                    *(ptr_u *)((void *)v26 + *(int32_u *)(v26->f0x8_64 + 4) + 8) = (void *)&g_141ce8fa0;
                    v26->f0x38_64 = (uint64_t)this;
                    v26->f0x40_32 = v6;
                }
                *(ptr_u *)local_70 = v26;
                v46 = v26 == NULL;
                if (!v46) {
                    v47 = *(int32_u *)(v26->f0x8_64 + 4) + (uint64_t)v26 + 16;
                    *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                }
                v48 = a2->f0x20_32;
                v49 = v48 + 1;
                a2->f0x20_32 = v49;
                v50 = a2->f0x24_32;
                if (v49 > v50) {
                    v51 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 8);
                    a2->f0x24_32 = v51;
                    v52 = a2->f0x18_64;
                    if (v52 != 0 || (int32_t)v51 >= 1) {
                        a2->f0x18_64 = sub_140324c10(v52, (uint32_t)(v51 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a2->f0x18_64 + ((int64_t)v48 << 3)) = v26;
                if (!v46) {
                    v53 = *(int32_u *)(v26->f0x8_64 + 4) + (uint64_t)v26 + 16;
                    *(uint32_u *)v53 = *(uint32_u *)v53 + 1;
                }
                v37 = (void *)v26 + 8;
            }
            if (v26 == NULL) goto continue_b58;
            v54 = (void *)v26 + ((int64_t)*(int32_u *)(*(uint64_u *)v37 + 4) + 8);
            v55 = v54 + 8;
            v56 = *(uint32_u *)v55;
            *(uint32_u *)v55 = v56 - 1;
            if (v56 == 1 && v54 != NULL) {
                VCALL(v54, 0)(v54, 1) /* likely */;
            }
        continue_b58:
            v57 = (uint32_t)v6 + 1;
            v5 = local_68 + 8;
            local_68 = v5;
            v2 = (struct s_14093a900_32 *)this->f0x288_64;
            a3 = shadow_2;
            v6 = (uint32_t)v57;
        } while (v57 < (int32_t)v2->f0x68_32);
        v3 = *(uint32_u *)local_50;
    }
    if ((int32_t)v3 >= 1) {
        local_68 = v3;
        v58 = 0;
        v59 = v3;
        do {
            v60 = 0;
            do {
                if (v58 == v60) goto continue_b69;
                v61 = *(ptr_u *)(v4 + (v58 << 3));
                v62 = *(uint64_u *)(v4 + (v60 << 3));
                v63 = v61->f0xb0_32;
                v64 = v63 + 1;
                v61->f0xb0_32 = v64;
                v65 = v61->f0xb4_32;
                if (v64 > v65) {
                    v66 = sub_1402d7bd0((uint32_t)v64, (uint32_t)v65, 8);
                    v61->f0xb4_32 = v66;
                    v67 = v61->f0xa8_64;
                    if (v67 != 0 || (int32_t)v66 >= 1) {
                        v61->f0xa8_64 = sub_140324c10(v67, (uint32_t)(v66 << 3), 8) /* likely */;
                    }
                }
                *(uint64_u *)(v61->f0xa8_64 + ((int64_t)v63 << 3)) = v62;
            continue_b69:
                v60 = v60 + 1;
                v3 = v3 - 1;
            } while (v3 != 0);
            v3 = local_68;
            v58 = v58 + 1;
            v59 = v59 - 1;
        } while (v59 != 0);
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
