/* class_141a60bb8::vf3 @ 0x1402860a0
 * name: class_141a60bb8::vf3 (vtable); C name class_141a60bb8__vf3
 * 1910 bytes, 37 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402860cd sub_1402a8980
 *   0x14028642b sub_1402a77a0
 *   0x14028652b sqrtf (import)
 *   0x1402865ca sqrtf (import)
 *   0x140286774 sub_1402a00c0
 *   0x1402867ee (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1423afe28 g_1423afe28 read 8
 * class: class_141a60bb8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a60bb8 vtable_141a60bb8 [code]
 * interface:
 *   signature: void class_141a60bb8__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60bb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

struct s_1402860a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402860a0_2) == 12, "");

struct s_1402860a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402860a0_1) == 12, "");

struct s_1402860a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402860a0_32) == 1112, "");

struct s_1402860a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402860a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402860a0_33) == 24, "");

struct s_1402860a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[156];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[19];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402860a0_34) == 264, "");

// 0x1402860a0 class_141a60bb8__vf3 (1910 bytes)
// likely: that there is no result (heuristic)
void class_141a60bb8__vf3(struct class_141a60bb8 *this, struct s_1402860a0_1 *a2, struct s_1402860a0_2 *a3, float a4)
{
    struct s_1402860a0_32 *v1, *v54;
    struct s_1402860a0_34 *v2, *v3, *v36, *v40;
    float v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52;
    bool v10;
    uint128_t v32;
    uint64_t v33, v38, v55, v56, v57, v67, v69, v70, v72, v73;
    struct s_1402860a0_33 *v34, *v35, *v74, *v75;
    uint32_t v53, v59, v61, v63, v65;
    void *v58, *v60, *v62, *v64, *v66, *v68, *v71;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint32_t local_158;
    uint8_t local_154[8];
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc;

    if (a4 > as_f32((uint32_t)sub_1402a8980(this->f0x8_64))) {
        return;
    }
    v1 = (struct s_1402860a0_32 *)this->f0x8_64;
    v2 = *(ptr_u *)(this->f0x10_64 + 16);
    v3 = *(ptr_u *)(this->f0x18_64 + 16);
    v4 = a3->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = a4 * a2->f0x8_f32 + v4;
    v7 = a3->f0x4_f32;
    v8 = a4 * a2->f0x0_f32 + v5;
    v9 = a4 * a2->f0x4_f32 + v7;
    v10 = v1->f0x450_64 == (uint64_t)v2;
    if (v10) {
        v11 = v5 - v3->f0x40_f32;
        v12 = v4 - v3->f0x48_f32;
        v13 = v8 - v2->f0x40_f32;
        v14 = v6 - v2->f0x48_f32;
        v15 = v9 - v2->f0x44_f32;
        v16 = v7 - v3->f0x44_f32;
        v17 = v15 * v2->f0x28_f32 + v13 * v2->f0x18_f32 + v14 * v2->f0x38_f32;
        v18 = v11 * v3->f0x14_f32;
        v19 = v16 * v3->f0x24_f32;
        v20 = v16 * v3->f0x28_f32 + v11 * v3->f0x18_f32;
        v21 = v12 * v3->f0x38_f32;
        v22 = v15 * v2->f0x20_f32 + v13 * v2->f0x10_f32 + v14 * v2->f0x30_f32;
        v23 = v12 * v3->f0x34_f32;
        v24 = v15 * v2->f0x24_f32 + v13 * v2->f0x14_f32 + v14 * v2->f0x34_f32;
        v25 = v16 * v3->f0x20_f32 + v11 * v3->f0x10_f32 + v12 * v3->f0x30_f32;
    } else {
        v26 = v5 - v2->f0x40_f32;
        v27 = v7 - v2->f0x44_f32;
        v28 = v4 - v2->f0x48_f32;
        v29 = v6 - v3->f0x48_f32;
        v30 = v8 - v3->f0x40_f32;
        v31 = v9 - v3->f0x44_f32;
        v17 = v30 * v3->f0x18_f32 + v31 * v3->f0x28_f32 + v29 * v3->f0x38_f32;
        v18 = v27 * v2->f0x24_f32;
        v19 = v26 * v2->f0x14_f32;
        v20 = v26 * v2->f0x18_f32 + v27 * v2->f0x28_f32;
        v21 = v28 * v2->f0x38_f32;
        v22 = v30 * v3->f0x10_f32 + v31 * v3->f0x20_f32 + v29 * v3->f0x30_f32;
        v23 = v28 * v2->f0x34_f32;
        v24 = v30 * v3->f0x14_f32 + v31 * v3->f0x24_f32 + v29 * v3->f0x34_f32;
        v25 = v27 * v2->f0x20_f32 + v26 * v2->f0x10_f32 + v28 * v2->f0x30_f32;
    }
    local_1c0 = as_u32(v17);
    *(uint128_u *)local_188 = *(uint128_u *)a2;
    local_1c8 = as_u32(v22);
    local_168 = 0;
    local_128 = 0;
    v32 = *(uint128_u *)a3;
    local_1c4 = as_u32(v24);
    local_1b8 = as_u32(v25);
    local_1b0 = as_u32(v20 + v21);
    local_1b4 = as_u32(v18 + v19 + v23);
    local_158 = as_u32(a4);
    local_198 = as_u32(v8);
    local_194 = as_u32(v9);
    local_190 = as_u32(v6);
    local_1bc = 0;
    local_1ac = 0;
    local_178 = 0;
    *(uint64_u *)local_154 = 0;
    local_14c = 0;
    local_138 = 0;
    local_130 = 0;
    local_12c = 0;
    local_118 = 0;
    local_110 = 0;
    local_c4 = 0x3f800000;
    local_c0 = 0x3f800000;
    local_bc = 0;
    local_18c = 0;
    local_1a8 = v32;
    v33 = sub_1402a77a0(v1, &local_1c8);
    v34 = (struct s_1402860a0_33 *)this->f0x18_64;
    v35 = (struct s_1402860a0_33 *)this->f0x10_64;
    v36 = (struct s_1402860a0_34 *)v35->f0x10_64;
    v37 = *(float_u *)&local_188[8];
    v38 = (int32_t)v33;
    v39 = *(float_u *)&local_188[4];
    *(float_u *)local_154 = f32_min_x86(10.0f, f32_max_x86(-10.0f, *(float_u *)(v34->f0x10_64 + 252) * v36->f0xfc_f32));
    local_14c = as_u32(*(float_u *)(v34->f0x10_64 + 256) * *(float_u *)(v35->f0x10_64 + 256));
    v40 = (struct s_1402860a0_34 *)v35->f0x10_64;
    *(float_u *)&local_154[4] = f32_min_x86(10.0f, f32_max_x86(-10.0f, *(float_u *)(v34->f0x10_64 + 260) * v40->f0x104_f32));
    if (!(as_f32(as_u32(v37) & 0x7fffffff) > 0.70710677f)) {
        v41 = *(float_u *)local_188;
        v42 = v41 * v41 + v39 * v39;
        if (!(v42 > 2.220446e-16f)) {
            v43 = 0.0f;
        } else {
            if (0.0f > v42) {
                v44 = as_f32((uint32_t)sqrtf(v40, v36, v35, v34) /* likely */);
            } else {
                v44 = f32_sqrt(v42);
            }
            v43 = 1.0f / v44;
        }
        v45 = as_f32(as_u32(v39) ^ 0x80000000) * v43;
        local_100 = 0;
        v46 = v41 * v43;
        local_108 = as_u32(v45);
        local_f4 = as_u32(v45 * v37);
        local_104 = as_u32(v46);
        local_f8 = as_u32(as_f32(as_u32(v37) ^ 0x80000000) * v46);
        local_f0 = as_u32(v42 * v43);
    } else {
        v47 = v39 * v39 + v37 * v37;
        if (!(v47 > 2.220446e-16f)) {
            v48 = 0.0f;
        } else {
            if (0.0f > v47) {
                v49 = as_f32((uint32_t)sqrtf(v40, v36, v35, v34) /* likely */);
            } else {
                v49 = f32_sqrt(v47);
            }
            v48 = 1.0f / v49;
        }
        v50 = *(float_u *)local_188;
        v51 = as_f32(as_u32(v37) ^ 0x80000000) * v48;
        local_108 = 0;
        v52 = v48 * v39;
        local_104 = as_u32(v51);
        local_f0 = as_u32(v51 * v50);
        local_100 = as_u32(v52);
        local_f8 = as_u32(v48 * v47);
        local_f4 = as_u32(as_f32(as_u32(v50) ^ 0x80000000) * v52);
    }
    if (v10) {
        local_148 = this->f0x20_32;
        local_144 = this->f0x24_32;
        local_140 = this->f0x28_32;
        v53 = this->f0x2c_32;
    } else {
        local_148 = this->f0x24_32;
        local_144 = this->f0x20_32;
        local_140 = this->f0x2c_32;
        v53 = this->f0x28_32;
    }
    v54 = (struct s_1402860a0_32 *)this->f0x8_64;
    local_13c = v53;
    if ((int32_t)v33 < 0) {
        sub_1402a00c0(v54, &local_1c8, /*out rax*/ &v55);
        v38 = (uint32_t)v55;
    } else {
        v56 = v38 * 272;
        v57 = v56 + (uint64_t)v54;
        v58 = (void *)(v57 + 200);
        v59 = *(uint32_u *)v58;
        v60 = (void *)(v57 + 172);
        v61 = *(uint32_u *)v60;
        v62 = (void *)(v57 + 176);
        v63 = *(uint32_u *)v62;
        v64 = (void *)(v57 + 180);
        v65 = *(uint32_u *)v64;
        v66 = (void *)(v57 + 160);
        v67 = *(uint64_u *)v66;
        v68 = (void *)v54 + 16 + v56;
        v69 = (uint64_t)&local_1c8;
        v70 = 2;
        do {
            v71 = v68 + 128;
            v72 = v69 + 128;
            *(uint128_u *)v68 = *(uint128_u *)v69;
            *(uint128_u *)(v68 + 16) = *(uint128_u *)(v69 + 16);
            *(uint128_u *)(v68 + 32) = *(uint128_u *)(v69 + 32);
            *(uint128_u *)(v68 + 48) = *(uint128_u *)(v69 + 48);
            *(uint128_u *)(v68 + 64) = *(uint128_u *)(v69 + 64);
            *(uint128_u *)(v68 + 80) = *(uint128_u *)(v69 + 80);
            *(uint128_u *)(v68 + 96) = *(uint128_u *)(v69 + 96);
            *(uint128_u *)(v68 + 112) = *(uint128_u *)(v69 + 112);
            v68 = v71;
            v69 = v72;
            v70 = v70 - 1;
        } while (v70 != 0);
        *(uint128_u *)v71 = *(uint128_u *)v72;
        *(uint64_u *)v66 = v67;
        *(uint32_u *)v60 = v61;
        *(uint32_u *)v62 = v63;
        *(uint32_u *)v64 = v65;
        *(uint32_u *)v58 = v59;
    }
    v73 = *(uint64_u *)&g_1423afe28;
    if (v73 == 0) {
        return;
    }
    v74 = (struct s_1402860a0_33 *)this->f0x10_64;
    if ((*(uint8_t *)(v74->f0x10_64 + 232) & 8) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)(this->f0x18_64 + 16) + 232) & 8) == 0) {
            return;
        }
    }
    if (v10) {
        v75 = v74;
        v74 = (struct s_1402860a0_33 *)this->f0x18_64;
    } else {
        v75 = (struct s_1402860a0_33 *)this->f0x18_64;
    }
    ((fn_t)v73)((int64_t)(int32_t)v38 * 272 + (this->f0x8_64 + 16), v75, local_148, local_140, v74, local_144, local_13c) /* likely */;
    return;
}
