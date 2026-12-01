/* class_141c20438::vf243 @ 0x140833700
 * name: class_141c20438::vf243 (vtable); C name class_141c20438__vf243
 * 2742 bytes, 66 blocks, 556 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408337b5 sub_14082ffa0
 *   0x140833909 (indirect)
 *   0x14083395c sqrt (import)
 *   0x140833b18 sub_14080cf10
 *   0x140833cbb sub_14073d160
 *   0x140833d67 sub_140735830
 *   0x140833d83 (indirect)
 *   0x140833e6b sub_14082d5e0
 *   0x140833e97 sub_1405b0210
 *   0x140833f29 sub_14073d160
 *   0x140833fa1 sub_140735830
 *   0x140833fcf sub_14082ffa0
 *   0x140834066 sub_140735830
 *   0x1408340b3 (indirect)
 *   0x14083413d (indirect)
 * structure: 31 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 243, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 243 of 0x141c20438 vtable_141c20438 [code]
 *   slot 243 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 243 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 243 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 243 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 243 of 0x141eda310 vtable_141eda310 [code]
 *   slot 243 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 243 of 0x141edb440 vtable_141edb440 [code]
 *   slot 243 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 243 of 0x141edc570 vtable_141edc570 [code]
 *   slot 243 of 0x141edce08 vtable_141edce08 [code]
 *   slot 243 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf243(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf244 at 0x1408380ab, through class_141c20438::vf243
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xe0_64, f0x100_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x208_64, … (24 in all) */

struct s_140833700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833700_32) == 700, "");

struct s_140833700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833700_33) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140833700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140833700_34) == 556, "");

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

// 0x140833700 class_141c20438__vf243 (2742 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf243(struct class_141c20438 *this, uint128_t a2, uint32_t a3)
{
    void *v1, *v52, *v68, *v77, *v85;
    uint32_t v2, v8, v34, v69, v81;
    float v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v49, v50, v51, v53, v54, v55, v56, v57, v58, v61, v64, v65, v66, v67, v70, v71, v73, v74, v79,
        v80, v82, v83, v84;
    uint128_t v14;
    double v15;
    uint64_t v26, v60, v75, v76;
    int32_t v32;
    struct s_140737860_0 *v46;
    struct s_140833700_34 *v59;
    struct s_1405b0210_1 *v62;
    struct s_140737860_0 *v63;
    struct s_140737860_0 *v72;
    struct s_140737860_0 *v78;
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[24];
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (this->f0x2a0_64 == 0) {
        return;
    }
    if (!(0.0001f > as_f32(this->f0x398_32 & 0x7fffffff))) {
        v1 = (void *)this + 928;
    } else if (!(0.0001f > as_f32(this->f0x39c_32 & 0x7fffffff))) {
        v1 = (void *)this + 928;
    } else if (!(0.0001f > as_f32(this->f0x3a0_32 & 0x7fffffff))) {
        v1 = (void *)this + 928;
    } else {
        v2 = this->f0x98_32;
        *(uint64_u *)local_1c8 = this->f0x90_64;
        local_1c0 = v2;
        if ((uint32_t)sub_14082ffa0(this, local_1c8, a2, a2, a3) == 0) {
            return;
        }
        v1 = (void *)this + 928;
    }
    v3 = this->f0x1b4_f32;
    v4 = this->f0x1b8_f32;
    v5 = this->f0x1bc_f32;
    v6 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            *(float_u *)local_1e8 = v7 * v3;
            *(float_u *)&local_1e8[4] = v7 * v4;
            local_1e0 = as_u32(v7 * v5);
        } else {
            *(uint64_u *)local_1e8 = 0;
            local_1e0 = 0;
        }
    } else {
        v8 = this->f0x1bc_32;
        *(uint64_u *)local_1e8 = this->f0x1b4_64;
        local_1e0 = v8;
    }
    this->vt->vf260(this, local_1e8, a2, this->f0x360_32, *(uint32_u *)(this->f0x1a0_64 + 696), 0, 1, 0) /* likely */;
    v9 = this->f0x1a8_f32;
    v10 = this->f0x1ac_f32;
    v11 = this->f0x1b0_f32;
    v12 = v11 * v11;
    v13 = v10 * v10 + v9 * v9 + v12;
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
    if (0.0 > as_f64((uint64_t)v14)) {
        v15 = as_f64((uint64_t)sqrt(v14, v12, v13) /* likely */);
    } else {
        v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
    }
    v16 = this->f0x398_f32;
    v17 = this->f0x39c_f32;
    v18 = *(float_u *)v1;
    v19 = (float)v15;
    v20 = v16 * v9 + v17 * v10 + v18 * v11;
    v21 = v9 - v16 * v20;
    v22 = v10 - v20 * v17;
    v23 = v11 - v20 * v18;
    v24 = v22 * v22 + v21 * v21 + v23 * v23;
    if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
        if (!(1e-8f > v24)) {
            v25 = 1.0f / f32_sqrt(v24);
            v23 = v25 * v23;
            v22 = v25 * v22;
            v21 = v25 * v21;
        } else {
            v23 = 0.0f;
            v22 = 0.0f;
            v21 = 0.0f;
        }
    }
    this->f0x1a8_f32 = v21 * v19;
    this->f0x1ac_f32 = v19 * v22;
    this->f0x1b0_f32 = v23 * v19;
    v26 = this->f0x1a8_64;
    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
    v27 = this->f0x98_f32;
    local_200 = this->f0x1b0_32;
    *(uint64_u *)&local_158[16] = 0;
    local_140 = 0x3f800000;
    local_13c = 0xffffffff;
    local_118 = 0;
    *(uint64_u *)local_208 = v26;
    *(uint128_u *)local_168 = 0;
    local_138 = 0;
    *(uint64_u *)local_d8 = this->f0x90_64;
    v28 = this->f0x280_f32;
    local_110 = 0;
    *(uint128_u *)local_158 = 0;
    local_128 = 0;
    shadow_0 = as_u32(v28 * v28);
    local_108 = 0xffffffff;
    local_104 = 0;
    v29 = as_f32(local_200);
    v30 = *(float_u *)&local_208[4];
    v31 = *(float_u *)local_208;
    v32 = a3 + 1;
    v33 = as_f32((uint32_t)a2);
    while (v33 > 0.0f) {
        if (v32 > 7) break;
        v34 = v32 + 1;
        if (!(v33 > 0.05f)) {
            v35 = v33;
        } else if ((uint32_t)sub_14080cf10(this, 0) != 0 || (v36 = *(float_u *)(this->f0x440_64 + 604), (v30 * v30 + v31 * v31 + v29 * v29) * v33 * v33 > f32_min_x86(v36 * v36, as_f32(shadow_0)))) {
            v35 = f32_min_x86(0.05f, v33 * 0.5f);
        } else {
            v35 = v33;
        }
        v33 = v33 - v35;
        v37 = v31 * v35;
        v38 = v30 * v35;
        v39 = v29 * v35;
        local_1d8 = as_u32(v37);
        local_1d4 = as_u32(v38);
        local_1d0 = as_u32(v39);
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v39) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v40 = this->f0x398_f32;
                    v41 = this->f0x39c_f32;
                    v42 = *(float_u *)(this->f0x440_64 + 600);
                    v43 = this->f0x3a0_f32;
                    v44 = this->f0x94_f32;
                    v45 = this->f0x98_f32;
                    v46 = *(ptr_u *)&g_1424ffc98;
                    v47 = this->f0x90_f32 - v40 * v42;
                    local_1b8 = 0;
                    local_1b0 = 0;
                    local_1a8 = as_u32(v47);
                    v48 = v44 - v41 * v42;
                    v49 = v45 - v43 * v42;
                    local_1a4 = as_u32(v48);
                    local_1a0 = as_u32(v49);
                    local_198 = as_u32(v47 - v40 * 20.0f);
                    local_194 = as_u32(v48 - v41 * 20.0f);
                    local_190 = as_u32(v49 - v43 * 20.0f);
                    sub_14073d160(v46, local_168, this, &local_198, &local_1a8, 0x102086, &local_1b8, 0);
                    v50 = as_f32(local_140) * 20.0f;
                    if (this->f0xe0_64 == *(uint64_u *)&local_168[8]) {
                        if (4.6000004f >= v50 && v50 >= 4.1f) break;
                    }
                    v33 = 0.0f;
                    goto L_b36;
                }
            }
        }
        sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_1d8, (void *)this + 156, 0, local_168);
        v51 = as_f32(local_140);
        if (1.0f > v51) {
            v52 = *(ptr_u *)&local_168[8];
            if (v52 != NULL) {
                if (VCALL(v52, 182)(v52) /* likely */ != 0) goto L_b36;
                v51 = as_f32(local_140);
            }
            v53 = as_f32(local_1d4);
            v54 = as_f32(local_1d8);
            v55 = as_f32(local_1d0);
            v56 = v53 * v53 + v54 * v54 + v55 * v55;
            if (f32_unordered(v56, 1.0f) || f32_lessgreater(v56, 1.0f)) {
                if (!(1e-8f > v56)) {
                    v57 = 1.0f / f32_sqrt(v56);
                    *(float_u *)local_1f8 = v57 * v54;
                    *(float_u *)&local_1f8[4] = v57 * v53;
                    local_1f0 = as_u32(v57 * v55);
                } else {
                    *(uint64_u *)local_1f8 = 0;
                    local_1f0 = 0;
                }
            } else {
                *(float_u *)local_1f8 = v54;
                *(float_u *)&local_1f8[4] = v53;
                local_1f0 = as_u32(v55);
            }
            v58 = 1.0f - v51;
            local_18c = as_u32(v58 * v54);
            local_188 = as_u32(v58 * v53);
            local_184 = as_u32(v58 * v55);
            sub_14082d5e0(this, local_1f8, &local_18c, local_168);
        }
    L_b36:
        v59 = (struct s_140833700_34 *)this->f0x208_64;
        if (v59 == NULL) {
            v60 = this->f0x90_64;
            v61 = this->f0x98_f32;
        } else {
            v60 = ((uint64_t)as_u32(v59->f0x224_f32 + this->f0x94_f32) << 32) | as_u32(v59->f0x220_f32 + this->f0x90_f32);
            v61 = v59->f0x228_f32 + this->f0x98_f32;
        }
        *(uint64_u *)local_208 = v60;
        local_200 = as_u32(v61);
        v62 = (struct s_1405b0210_1 *)sub_1405b0210(this, local_c8);
        v63 = *(ptr_u *)&g_1424ffc98;
        v64 = this->f0x280_f32 + 2.0f;
        v65 = v64 * this->f0x39c_f32;
        v66 = v64 * this->f0x3a0_f32;
        local_180 = as_u32(*(float_u *)local_208 - v64 * this->f0x398_f32);
        local_17c = as_u32(*(float_u *)&local_208[4] - v65);
        local_178 = as_u32(as_f32(local_200) - v66);
        sub_14073d160(v63, local_168, this, &local_180, local_208, 0x1020df, v62, 0);
        v67 = as_f32(local_140);
        v68 = (void *)this + 156;
        if (f32_unordered(v67, 1.0f) || f32_lessgreater(v67, 1.0f)) {
            v69 = *(uint32_u *)&local_158[20];
            v70 = this->f0x280_f32;
            this->f0x398_64 = *(uint64_u *)&local_158[12];
            v71 = v70 + 2.0f;
            this->f0x3a0_32 = v69;
            v72 = *(ptr_u *)&g_1424ffc98;
            v73 = this->f0x39c_f32 * -1.0f * v71;
            *(float_u *)local_1c8 = this->f0x398_f32 * -1.0f * v71;
            v74 = this->f0x3a0_f32 * -1.0f;
            *(float_u *)&local_1c8[4] = v73;
            local_1c0 = as_u32(v74 * v71);
            sub_140735830(v72, this, local_1c8, v68, 0, local_168);
            v75 = *(uint64_u *)&local_168[8];
            if (v75 != this->f0xe0_64) {
                v76 = *(uint64_u *)&local_158[12];
                local_e0 = *(uint32_u *)&local_158[20];
                v77 = (void *)(uint64_t)this->vt;
                shadow_3 = 0;
                local_e8 = v76;
                ((struct class_141c20438_vtbl *)v77)->vf108(this, v75, &local_e8, 1, 0, 0) /* likely */;
            }
        } else {
            v78 = *(ptr_u *)&g_1424ffc98;
            v79 = this->f0x39c_f32 * -8.0f;
            local_174 = as_u32(this->f0x398_f32 * -8.0f);
            v80 = this->f0x3a0_f32 * -8.0f;
            local_170 = as_u32(v79);
            local_16c = as_u32(v80);
            sub_140735830(v78, this, &local_174, v68, 0, local_168);
            v81 = this->f0x98_32;
            local_f8 = this->f0x90_64;
            local_f0 = v81;
            if ((uint32_t)sub_14082ffa0(this, &local_f8, a2, a2, v34) == 0) {
                return;
            }
        }
        v32 = v34;
    }
    if ((this->f0x100_32 & 0x400) == 0) {
        v82 = 1.0f / as_f32((uint32_t)a2);
        v83 = (this->f0x94_f32 - *(float_u *)&local_d8[4]) * v82;
        v84 = (this->f0x98_f32 - v27) * v82;
        this->f0x1a8_f32 = (this->f0x90_f32 - *(float_u *)local_d8) * v82;
        this->f0x1ac_f32 = v83;
        this->f0x1b0_f32 = v84;
    }
    v85 = (void *)this->f0x2a0_64;
    if (v85 == NULL) {
        return;
    }
    VCALL(v85, 244)(v85, a2) /* likely */;
    return;
}
