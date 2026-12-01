/* class_141c20438::vf229 @ 0x140808850
 * name: class_141c20438::vf229 (vtable); C name class_141c20438__vf229
 * 1777 bytes, 35 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408088c6 sub_140817770
 *   0x1408088ed sub_14094d270
 *   0x1408088fc sub_1403378d0
 *   0x140808986 sqrt (import)
 *   0x140808a99 sub_14094d1d0
 *   0x140808aac sub_1407328b0
 *   0x140808acb (indirect)
 *   0x140808b85 sub_14073d160
 *   0x140808c4d sub_14073d160
 *   0x140808cf8 sub_14073d160
 *   0x140808dac sqrt (import)
 *   0x140808e26 sub_14073d160
 *   0x140808f20 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 229, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 229 of 0x141c20438 vtable_141c20438 [code]
 *   slot 229 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 229 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 229 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 229 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 229 of 0x141eda310 vtable_141eda310 [code]
 *   slot 229 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 229 of 0x141edb440 vtable_141edb440 [code]
 *   slot 229 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 229 of 0x141edc570 vtable_141edc570 [code]
 *   slot 229 of 0x141edce08 vtable_141edce08 [code]
 *   slot 229 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf229(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140808850_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808850_2) == 12, "");

struct s_140808850_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808850_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x288_32, f0x360_32, f0x388_32, f0x38c_32, f0x440_64 */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140808850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808850_32) == 608, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140808850 class_141c20438__vf229 (1777 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf229(struct class_141c20438 *this, struct s_140808850_1 *a2, struct s_140808850_2 *a3)
{
    uint64_t v1, v3, v4, v26, v41;
    uint32_t v2, v5, v10, v18, v35, v48, v49, v50, v51, v52, v53;
    struct s_14094d270_0 *v6;
    struct class_141c20438 *v7;
    struct s_140808850_32 *v8;
    float v9, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v28, v30, v31, v32, v33, v34,
        v37, v38, v39, v45, v46, v47;
    uint128_t v15, v29, v42;
    double v16, v43;
    void *v27;
    struct s_140737860_0 *v36;
    struct s_140737860_0 *v40;
    struct s_140737860_0 *v44;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint8_t local_174[8];
    uint8_t local_168[8];
    uint32_t local_160;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x0_64;
    local_e0 = a3->f0x8_32;
    v2 = a2->f0x8_32;
    local_e8 = v1;
    v3 = a2->f0x0_64;
    *(uint64_u *)local_168 = 0;
    local_160 = 0;
    local_d8 = v3;
    local_d0 = v2;
    sub_140817770(this, local_168, &local_d8, &local_e8, 0);
    v4 = a3->f0x0_64;
    v5 = a3->f0x8_32;
    v6 = *(ptr_u *)&g_1424ffc98;
    shadow_2 = v4;
    *(uint64_u *)local_188 = v4;
    local_180 = v5;
    if ((uint32_t)sub_14094d270(v6) == 0) {
        v7 = this;
    } else {
        v7 = (struct class_141c20438 *)sub_1403378d0(this->f0x50_64, 0);
    }
    v8 = (struct s_140808850_32 *)v7->f0x440_64;
    if (v8 == NULL) {
        *(uint64_u *)local_174 = 0;
        v9 = 0.0f;
    } else {
        v10 = v8->f0x258_32;
        v9 = v8->f0x25c_f32;
        *(float_u *)local_174 = v9;
        *(uint32_u *)&local_174[4] = v10;
    }
    v11 = a3->f0x4_f32 - a2->f0x4_f32;
    v12 = a3->f0x0_f32 - a2->f0x0_f32;
    v13 = a3->f0x8_f32 - a2->f0x8_f32;
    local_178 = as_u32(v9);
    v14 = v11 * v11 + v12 * v12 + v13 * v13;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = as_f64((uint64_t)sqrt(v15, v15, v14) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
    }
    v17 = (float)v16;
    if (!(v9 > v17)) {
        v18 = a3->f0x8_32;
        v19 = *(float_u *)(this->f0x440_64 + 604) / v17;
        *(uint64_u *)local_138 = 0;
        local_130 = 0x3f800000;
        local_12c = 0xffffffff;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0xffffffff;
        local_f4 = 0;
        local_190 = v18;
        v20 = f32_max_x86(0.03f, v19);
        v21 = *(float_u *)&local_168[4];
        v22 = *(float_u *)local_168;
        v23 = v17 / this->f0x360_f32;
        local_158 = 0;
        local_128 = 0;
        v24 = as_f32(local_160);
        *(uint64_u *)local_198 = a3->f0x0_64;
        *(uint128_u *)local_148 = 0;
        local_118 = 0;
        v25 = 0.0f;
        for (;;) {
            sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0, /*out rax*/ &v26);
            v27 = (void *)sub_1407328b0(v26, local_188, 0, 0);
            v28 = (v25 + v20) * v23;
            v29 = VCALL(v27, 82)(v27) /* likely */;
            v30 = this->f0x38c_f32 * this->f0x388_f32 * -1.0f;
            v31 = v28 * as_f32((uint32_t)v29);
            v32 = v28 * v24 + a3->f0x8_f32;
            v33 = v28 * v21 + a3->f0x4_f32 + 0.0f;
            v34 = v31 * v28;
            *(float_u *)local_198 = v28 * v22 + a3->f0x0_f32 + 0.0f;
            shadow_1 = as_u32(v34);
            *(float_u *)&local_198[4] = v33;
            local_190 = as_u32(v32 + v34);
            if (!(v30 > v34)) {
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_158, this, local_198, local_188, 8415, &local_178, 0) != 0) goto continue_b20;
                if (!(this->f0x288_f32 > *(float_u *)&local_138[4])) {
                    v35 = *(uint32_u *)&local_148[4];
                    *(uint32_u *)local_198 = *(uint32_u *)local_148;
                    local_190 = *(uint32_u *)&local_148[8];
                    *(uint32_u *)&local_198[4] = v35;
                } else {
                    if (as_f32(local_190) > as_f32(local_180)) {
                        v36 = *(ptr_u *)&g_1424ffc98;
                        *(float_u *)&local_198[4] = *(float_u *)&local_148[4] + 0.0f;
                        v28 = as_f32(as_u32(v24) ^ 0x80000000) / as_f32((uint32_t)v29) - v28;
                        *(float_u *)local_198 = *(float_u *)local_148 + 0.0f;
                        local_190 = as_u32(as_f32((uint32_t)v29) * 0.5f * v28 * v28 + (v31 + v24) * v28 + *(float_u *)&local_148[8]);
                        if ((uint32_t)sub_14073d160(v36, &local_158, this, local_198, local_148, 8415, &local_178, 0) != 0) {
                            v37 = *(float_u *)local_198;
                            v38 = *(float_u *)&local_198[4];
                            v39 = as_f32(local_190);
                        } else {
                            v37 = *(float_u *)local_148;
                            v38 = *(float_u *)&local_148[4];
                            v39 = *(float_u *)&local_148[8];
                        }
                        v40 = *(ptr_u *)&g_1424ffc98;
                        *(float_u *)local_188 = v37;
                        *(float_u *)&local_188[4] = v38;
                        local_180 = as_u32(v39);
                        *(float_u *)local_198 = v37 + v22 * v20;
                        local_190 = as_u32(v39 + v20 * 0.0f);
                        *(float_u *)&local_198[4] = v38 + v21 * v20;
                        v41 = sub_14073d160(v40, &local_158, this, local_198, local_188, 8415, &local_178, 0);
                        a3->f0x0_f32 = a3->f0x0_f32 - v22 * v28;
                        a3->f0x4_f32 = a3->f0x4_f32 - v21 * v28;
                        a3->f0x8_f32 = a3->f0x8_f32 - v28 * 0.0f;
                        if ((uint32_t)v41 != 0) {
                            v25 = v25 + v28 / v23;
                            goto continue_b20;
                        }
                    }
                    v42 = v_fconvert32to64x2((uint64_t)as_u32(this->f0x38c_f32 * this->f0x388_f32 / as_f32((uint32_t)v29)) & 0x7fffffff7fffffff);
                    if (0.0 > as_f64((uint64_t)v42)) {
                        v43 = as_f64((uint64_t)sqrt(v42) /* likely */);
                    } else {
                        v43 = as_f64((uint64_t)v_fsqrt64x2(v42));
                    }
                    v44 = *(ptr_u *)&g_1424ffc98;
                    v45 = *(float_u *)local_148;
                    v46 = (float)v43 - v28;
                    *(float_u *)&local_198[4] = *(float_u *)&local_148[4] + 0.0f;
                    *(float_u *)local_198 = v45 + 0.0f;
                    local_190 = as_u32(as_f32((uint32_t)v29) * v46 * v46 + *(float_u *)&local_148[8]);
                    sub_14073d160(v44, &local_158, this, local_198, local_148, 8415, &local_178, 0);
                    v47 = as_f32(local_130);
                    if ((f32_unordered(v47, 1.0f) || f32_lessgreater(v47, 1.0f)) && !(this->f0x288_f32 > *(float_u *)&local_138[4])) {
                        v48 = 0;
                    } else {
                        v48 = 1;
                    }
                    v49 = *(uint32_u *)&local_148[4];
                    *(uint32_u *)local_198 = *(uint32_u *)local_148;
                    local_190 = *(uint32_u *)&local_148[8];
                    *(uint32_u *)&local_198[4] = v49;
                    if (v48 != 0) goto L_140808e77;
                }
                this->vt->vf231_DumpTempAllocsToFile(this) /* likely */;
                v50 = local_190;
                a3->f0x0_64 = *(uint64_u *)local_198;
                a3->f0x8_32 = v50;
                v51 = 1;
                break;
            }
        L_140808e77:
            a3->f0x0_64 = shadow_2;
            a3->f0x8_32 = v5;
            v51 = 0;
            break;
        continue_b20:
            v52 = *(uint32_u *)&local_198[4];
            *(uint32_u *)local_188 = *(uint32_u *)local_198;
            local_180 = local_190;
            *(uint32_u *)&local_188[4] = v52;
            v25 = v25 + v20;
        }
    } else {
        v53 = a2->f0x8_32;
        a3->f0x0_64 = a2->f0x0_64;
        a3->f0x8_32 = v53;
        v51 = 1;
    }
    return v51;
}
