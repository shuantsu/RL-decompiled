/* class_141d5e630::vf99 @ 0x140b7b580
 * name: class_141d5e630::vf99 (vtable); C name class_141d5e630__vf99
 * 1009 bytes, 54 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7b6e6 sub_1402d7bd0
 *   0x140b7b70a sub_140324c10
 *   0x140b7b789 sub_14038f5c0
 *   0x140b7b7d6 class_141d5ff78::class_141d5ff78
 *   0x140b7b82f sub_1402d7bd0
 *   0x140b7b851 sub_140324c10
 *   0x140b7b8a8 (indirect)
 *   0x140b7b8db sub_1402d7bd0
 *   0x140b7b8fd sub_140324c10
 *   0x140b7b948 (indirect)
 *   0x140b7b953 sub_140324820
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422db7e0 g_1422db7e0 read 4
 *   0x1422dc548 g_1422dc548 read 4
 *   0x1422dc54c g_1422dc54c read 4
 *   0x1422dc5d8 g_1422dc5d8 read 4
 *   0x1422dc5dc g_1422dc5dc read 4
 * class: class_141d5e630 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x18c_32, f0x280_32, f0x284_32, f0x290_32, f0x294_32 */

struct s_140b7b580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint8_t _pad_0x338[12];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b580_32) == 840, "");

struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b7b580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b580_33) == 8, "");

struct s_140b7b580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b580_34) == 40, "");

// 0x140b7b580 class_141d5e630__vf99 (1009 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf99(struct class_141d5e630 *this, uint64_t a2, uint64_t a3)
{
    int32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v16, v20, v21, v23, v24, v26, v28, v30, v31,
        v41, v42, v43, v51, v52, v53;
    struct s_140b7b580_32 *v2;
    void *v11, *v47, *v48, *v57, *v58;
    uint32_t v12, v17, v22, v25, v27, v33, v49, v59;
    uint64_t v14, v18, v19, v29, v32, v39, v44, v45, v46, v50, v54, v55, v56;
    struct class_141d5ff78 *v34, *v35, *v37;
    bool v36, v38;
    struct s_140b7b580_34 *v40;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = this->f0x18c_32;
    if (v1 > -1 || !(((uint32_t)v1 >> 28) & 1)) {
        return;
    }
    v2 = (struct s_140b7b580_32 *)this->f0x40_64;
    if (*(uint32_u *)&g_1422db7e0 != 0) {
        v3 = *(uint32_u *)&g_1422dc5d8;
        v4 = *(uint32_u *)&g_1422dc5dc;
    } else {
        v3 = *(uint32_u *)&g_1422dc548;
        v4 = *(uint32_u *)&g_1422dc54c;
    }
    v5 = v2->f0x344_32;
    v6 = v3 / v5;
    v7 = v4 / v5;
    v8 = v6 < 2 ? 1 : v6;
    *(uint32_u *)shadow_0 = v8;
    v9 = v7 < 2 ? 1 : v7;
    local_58 = v9;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v10 = -v9;
    if (v10 >= (int32_t)(this->f0x294_32 + v9)) {
        v11 = NULL;
    } else {
        v12 = -v8;
        local_54 = v12;
        v13 = v12;
        v14 = (uint32_t)v8;
        v15 = v10;
        v16 = 0;
        v17 = 0;
        v11 = NULL;
        v18 = (uint32_t)v9;
        do {
            v19 = this->f0x290_32;
            if (v13 >= (int32_t)(v19 + v14)) goto continue_b22;
            v20 = v13;
            do {
                v21 = this->f0x284_32 + v15;
                v22 = v2->f0x330_32;
                v23 = v22 - 1;
                v24 = this->f0x280_32 + v20;
                if (v24 > -1) {
                    v25 = v24 < v23 ? v24 : v23;
                } else {
                    v25 = 0;
                }
                v26 = v2->f0x334_32 - 1;
                if (v21 > -1) {
                    v27 = v21 < v26 ? v21 : v26;
                } else {
                    v27 = 0;
                }
                if ((*(uint8_t *)((int32_t)(v22 * v27 + v25) + v2->f0x278_64) & 1) != 0) goto continue_b20;
                *(uint32_u *)local_50 = v20;
                *(uint32_u *)&local_50[4] = v15;
                v28 = v16 + 1;
                *(uint32_u *)local_40 = v28;
                if (v28 > (int32_t)v17) {
                    v29 = sub_1402d7bd0((uint32_t)v28, v17, 8);
                    *(uint32_u *)&local_40[4] = v29;
                    if (v11 != NULL || (int32_t)v29 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v29 << 3), 8) /* likely */;
                        local_48 = (uint64_t)v11;
                    }
                    v14 = *(uint32_u *)shadow_0;
                    v17 = v29;
                }
                *(uint64_u *)(v11 + ((int64_t)v16 << 3)) = *(uint64_u *)local_50;
                v16 = v28;
            continue_b20:
                v30 = v20 + 1;
                v19 = this->f0x290_32;
                v20 = v30;
            } while (v20 < (int32_t)(v19 + v14));
            v18 = local_58;
        continue_b22:
            v31 = v15 + 1;
            v32 = this->f0x294_32;
            v13 = local_54;
            v15 = v31;
        } while (v15 < (int32_t)(v32 + v18));
        if (v16 >= 1) {
            v33 = *(uint32_u *)(this->f0x40_64 + 836);
            v34 = (struct class_141d5ff78 *)sub_14038f5c0(368) /* likely */;
            *(ptr_u *)local_50 = v34;
            if (v34 == NULL) {
                v35 = v34;
            } else {
                v34 = (struct class_141d5ff78 *)class_141d5ff78__ctor(v34, this, &local_48, shadow_2, 1, *(uint32_u *)shadow_0, local_58, (uint32_t)(v19 + (v14 << 1)) * v33 + 1, (uint32_t)(v32 + (v18 << 1)) * v33 + 1, 1);
                v35 = NULL;
            }
            v36 = v34 == NULL;
            v37 = (struct class_141d5ff78 *)(v36 ? (uint64_t)v35 : (uint64_t)v34 + 168);
            *(ptr_u *)shadow_0 = v37;
            v38 = v37 == NULL;
            if (!v38) {
                v39 = *(int32_u *)(v37->f0x8_64 + 4) + (uint64_t)v37 + 16;
                *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
            }
            v40 = (struct s_140b7b580_34 *)shadow_1;
            v41 = v40->f0x20_32;
            v42 = v41 + 1;
            v40->f0x20_32 = v42;
            v43 = v40->f0x24_32;
            if (v42 > v43) {
                v44 = sub_1402d7bd0((uint32_t)v42, (uint32_t)v43, 8);
                v40->f0x24_32 = v44;
                v45 = v40->f0x18_64;
                if (v45 != 0 || (int32_t)v44 >= 1) {
                    v40->f0x18_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v40->f0x18_64 + ((int64_t)v41 << 3)) = v37;
            if (!v38) {
                v46 = *(int32_u *)(v37->f0x8_64 + 4) + (uint64_t)v37 + 16;
                *(uint32_u *)v46 = *(uint32_u *)v46 + 1;
            }
            if (!v38) {
                v47 = (void *)v37 + ((int64_t)*(int32_u *)(v37->f0x8_64 + 4) + 8);
                v48 = v47 + 8;
                v49 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v49 - 1;
                if (v49 == 1 && v47 != NULL) {
                    VCALL(v47, 0)(v47, 1) /* likely */;
                }
            }
            *(ptr_u *)shadow_0 = v34;
            if (!v36) {
                v50 = *(int32_u *)(v34->f0x8_64 + 4) + (uint64_t)v34 + 16;
                *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
            }
            v51 = v40->f0x10_32;
            v52 = v51 + 1;
            v40->f0x10_32 = v52;
            v53 = v40->f0x14_32;
            if (v52 > v53) {
                v54 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 8);
                v40->f0x14_32 = v54;
                v55 = v40->f0x8_64;
                if (v55 != 0 || (int32_t)v54 >= 1) {
                    v40->f0x8_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(v40->f0x8_64 + ((int64_t)v51 << 3)) = v34;
            if (!v36) {
                v56 = *(int32_u *)(v34->f0x8_64 + 4) + (uint64_t)v34 + 16;
                *(uint32_u *)v56 = *(uint32_u *)v56 + 1;
            }
            if (!v36) {
                v57 = (void *)v34 + ((int64_t)*(int32_u *)(v34->f0x8_64 + 4) + 8);
                v58 = v57 + 8;
                v59 = *(uint32_u *)v58;
                *(uint32_u *)v58 = v59 - 1;
                if (v59 == 1 && v57 != NULL) {
                    VCALL(v57, 0)(v57, v59) /* likely */;
                }
            }
        }
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
