/* class_141c7ba20::vf150 @ 0x1406ed030
 * name: class_141c7ba20::vf150 (vtable); C name class_141c7ba20__vf150
 * 1337 bytes, 29 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ed116 sub_140324c10
 *   0x1406ed12d memcpy (import)
 *   0x1406ed168 sub_1406e33e0
 *   0x1406ed334 sub_14038f5c0
 *   0x1406ed3d0 sub_140983f60
 *   0x1406ed418 sub_140983fa0
 *   0x1406ed4a4 malloc (import)
 *   0x1406ed4dc free (import)
 *   0x1406ed520 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14206ed40 vtable_NxBoxShapeDesc stored
 * class: class_141c7ba20 (slot 150, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 150 of 0x141c7ba20 vtable_141c7ba20 [code]
 * interface:
 *   signature: void class_141c7ba20__vf150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i16 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 2 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406ed030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed030_1) == 144, "");

struct class_141c7ba20; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x270_64 */

struct s_1406ed030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint8_t _pad_0x290[128];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed030_32) == 796, "");

struct s_1406e33e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406ed030_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed030_33) == 28, "");

struct NxBoxShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_64, f0x42_16, f0x48_64, f0x50_32, f0x54_32, … (26 in all) */

struct s_1406ed030_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed030_34) == 12, "");

struct s_1406ed030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed030_35) == 48, "");

// 0x1406ed030 class_141c7ba20__vf150 (1337 bytes)
// likely: that there is no result (heuristic)
void class_141c7ba20__vf150(struct class_141c7ba20 *this, struct s_1406ed030_1 *a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    struct s_1406ed030_32 *v1;
    int32_t v2, v4, v21;
    uint64_t v3, v11, v20, v35, v36, v37, v41, v46;
    uint32_t v5, v12, v38, v39;
    float v6, v7, v8, v9, v15, v16, v22, v23, v24, v25, v32, v33;
    struct s_1406e33e0_0 *v10;
    uint8_t v13;
    uint128_t v14, v17, v18, v26, v27, v28, v29;
    struct s_1406ed030_33 *v19;
    struct NxBoxShapeDesc *v30;
    struct s_1406ed030_34 *v31;
    struct s_1406ed030_35 *v34;
    int64_t v40;
    void *v42, *v43, *v44, *v45;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[16];
    uint8_t local_168[16];
    uint8_t local_158[8];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_1a8 = *(uint64_u *)(this->f0x270_64 + 648);
    a2->f0x80_64 = a2->f0x78_64;
    *(uint128_u *)local_188 = 0;
    *(uint128_u *)local_168 = 0;
    v1 = (struct s_1406ed030_32 *)this->f0x270_64;
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    if ((void *)&local_1b8 == &v1->f0x310_64) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x318_32;
        *(uint32_u *)local_1b0 = 0;
        if (v4 < 1) {
            v2 = 0;
            v3 = 0;
        } else {
            *(uint32_u *)&local_1b0[4] = v4;
            v3 = sub_140324c10(0, (uint32_t)v4, 8) /* likely */;
            local_1b8 = v3;
            memcpy(v3, v1->f0x310_64, (int64_t)(int32_t)v1->f0x318_32) /* likely */;
            v5 = v1->f0x318_32;
            *(uint32_u *)local_1b0 = v5;
            v2 = v5;
        }
    }
    if (v2 < 1) {
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        v10 = (struct s_1406e33e0_0 *)local_1a8;
        v11 = v3;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0.0f;
        v16 = 0.0f;
        v6 = 0.0f;
        v17 = 0;
        v18 = 0;
        do {
            if (*(uint8_t *)v11 == 0) goto continue_b12;
            v19 = (struct s_1406ed030_33 *)sub_1406e33e0(v10, local_188, v12);
            if (v13 == 0) {
                if (v19->f0x18_8 != 0) {
                    v14 = *(uint128_u *)v19;
                    v20 = v19->f0x10_64;
                    v13 = v19->f0x18_32;
                    *(uint64_u *)local_158 = v20;
                    v15 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
                    v16 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 2, 2, 6, 6));
                    v6 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7));
                    v17 = *(uint32_u *)local_158;
                    v18 = ((uint128_t)(uint32_t)(v20 >> 32) << 96) | (((uint128_t)(uint32_t)(v20 >> 32) << 64) | (((uint64_t)(uint32_t)(v20 >> 32) << 32) | (uint32_t)(v20 >> 32)));
                }
            } else if (v19->f0x18_8 != 0) {
                v14 = insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), v19->f0x0_f32)), 0, 32);
                v15 = f32_min_x86(v15, v19->f0x4_f32);
                v16 = f32_min_x86(v16, v19->f0x8_f32);
                v6 = f32_max_x86(v6, v19->f0xc_f32);
                v17 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), v19->f0x10_f32)), 0, 32);
                v18 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v19->f0x14_f32)), 0, 32);
            }
        continue_b12:
            v21 = v12 + 1;
            v11 = v11 + 1;
            v12 = v21;
        } while ((int32_t)v12 < v2);
        *(uint128_u *)local_168 = v18;
        *(uint128_u *)local_188 = v17;
        this = (struct class_141c7ba20 *)shadow_0;
        v7 = as_f32((uint32_t)v14);
        v8 = v15;
        v9 = v16;
        a2 = (struct s_1406ed030_1 *)shadow_1;
    }
    v22 = this->f0xa8_f32;
    v23 = this->f0xac_f32;
    v24 = (*(float_u *)local_188 + v8) * 0.5f * v22 * this->f0xb0_f32;
    v25 = (*(float_u *)local_168 + v9) * 0.5f * v22 * this->f0xb4_f32;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    local_f8 = 0x3f800000;
    local_e8 = 0x3f80000000000000;
    local_d8 = u128(0x3f800000, 0x0);
    v26 = insert128(*(uint128_u *)local_108, as_u32((v6 + v7) * 0.5f * v22 * v23), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v24), 0, 32);
    v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v25), 0, 32);
    local_c8 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    local_198 = as_u32((v6 - v7) * 0.5f * v22 * v23) & 0x7fffffff;
    local_194 = as_u32((as_f32((uint32_t)*(uint128_u *)local_188) - v8) * 0.5f * v22 * this->f0xb0_f32) & 0x7fffffff;
    v29 = *(uint128_u *)local_168;
    local_190 = insert128(v29, as_u32((as_f32((uint32_t)v29) - v9) * 0.5f * v22 * this->f0xb4_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = (struct NxBoxShapeDesc *)sub_14038f5c0(152) /* likely */;
    shadow_1 = (uint64_t)v30;
    if (v30 != NULL) {
        v30->f0x8_32 = 2;
        v30->vt = (void *)&vtable_NxBoxShapeDesc;
        v30->f0xc_64 = 0x3f800000;
        v30->f0x14_64 = 0;
        v30->f0x1c_64 = 0x3f800000;
        v30->f0x24_64 = 0;
        v30->f0x2c_64 = 0x3f800000;
        v30->f0x34_64 = 0;
        v30->f0x3c_64 = 0x120008;
        v30->f0x48_64 = 0;
        v30->f0x58_32 = 0xbf800000;
        v30->f0x50_32 = 0x3f800000;
        v30->f0x54_32 = 0xbf800000;
        v30->f0x60_64 = 0;
        v30->f0x68_64 = 0;
        v30->f0x70_64 = 0;
        v30->f0x78_64 = 0;
        v30->f0x80_32 = 0;
        v30->f0x8c_64 = 0;
        v30->f0x88_32 = 0;
    }
    v31 = (struct s_1406ed030_34 *)sub_140983f60(&local_1a8, &local_198);
    v32 = v31->f0x8_f32 + 0.025f;
    v33 = v31->f0x4_f32 + 0.025f;
    v30->f0x88_f32 = v31->f0x0_f32 + 0.025f;
    v30->f0x8c_f32 = v33;
    v30->f0x90_f32 = v32;
    v34 = (struct s_1406ed030_35 *)sub_140983fa0(local_168, &local_f8);
    *(uint128_u *)&v30->f0xc_64 = *(uint128_u *)v34;
    *(uint128_u *)&v30->f0x1c_64 = *(uint128_u *)((void *)v34 + 16);
    v30->f0x2c_32 = v34->f0x20_32;
    v30->f0x30_32 = v34->f0x24_32;
    v30->f0x34_32 = v34->f0x28_32;
    v30->f0x38_32 = v34->f0x2c_32;
    *(uint128_u *)&v30->f0x70_64 = *(uint128_u *)shadow_3;
    v30->f0x42_16 = a5;
    v35 = a2->f0x80_64;
    v36 = a2->f0x88_64;
    if (v36 <= v35) {
        v37 = a2->f0x78_64;
        v38 = ((int64_t)(v35 - v37) >> 3 << 1) + 2;
        if (v37 == 0) {
            v39 = 0;
        } else {
            v40 = v36 - v37;
            v39 = (uint32_t)((uint64_t)v40 >> 3);
            v36 = v40 >> 3;
        }
        if (v39 < v38) {
            v41 = (uint64_t)v38 << 3;
            v42 = (void *)malloc(v41, v36, v37) /* likely */;
            v43 = (void *)a2->f0x80_64;
            v44 = (void *)a2->f0x78_64;
            v45 = v42;
            while (v44 != v43) {
                *(uint64_u *)v45 = *(uint64_u *)v44;
                v45 = v45 + 8;
                v44 = v44 + 8;
            }
            v46 = a2->f0x78_64;
            if (v46 != 0) {
                free(v46, v44, v45, v43) /* likely */;
            }
            a2->f0x88_64 = (uint64_t)v42 + v41;
            v35 = (uint64_t)v42 + ((uint64_t)(uint32_t)((a2->f0x80_64 - a2->f0x78_64) >> 3) << 3);
            a2->f0x80_64 = v35;
            a2->f0x78_64 = (uint64_t)v42;
        }
    }
    *(ptr_u *)v35 = v30;
    a2->f0x80_64 = a2->f0x80_64 + 8;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
