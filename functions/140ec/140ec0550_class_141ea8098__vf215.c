/* class_141ea8098::vf215 @ 0x140ec0550
 * name: class_141ea8098::vf215 (vtable); C name class_141ea8098__vf215
 * 1705 bytes, 79 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec05c3 (indirect)
 *   0x140ec0616 sub_1403747c0
 *   0x140ec0780 acosf (import)
 *   0x140ec08ce acosf (import)
 *   0x140ec09f7 acosf (import)
 *   0x140ec0a40 sqrt (import)
 *   0x140ec0ab4 sub_140ebc2c0
 *   0x140ec0af8 sqrt (import)
 *   0x140ec0ba3 sub_14098acf0
 *   0x140ec0baf sub_140ef78a0
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea8098 (slot 215, overrides class_141ea79d8::vf215) [likely]
 * vtable slots:
 *   slot 215 of 0x141ea8098 vtable_141ea8098 [code]
 * interface:
 *   signature: void class_141ea8098__vf215(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea79d8::vf213 at 0x140ec269e, through class_141ea79d8::vf215
 */
struct class_141ea8098; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x3ac_64, f0x3b4_32, f0x3f0_32, f0x3f4_32, f0x3f8_32, f0x3fc_32, f0x400_32 */

struct s_140ec0550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[864];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[136];
    uint64_t f0x5fc_64;
    uint32_t f0x604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0550_32) == 1544, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec0550 class_141ea8098__vf215 (1705 bytes)
// likely: that there is no result (heuristic)
void class_141ea8098__vf215(struct class_141ea8098 *this)
{
    uint64_t v1, v72;
    void *v2, *v4;
    struct s_140ec0550_32 *v3, *v63;
    uint32_t v5, v62, v71;
    float v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26, v30, v31,
        v34, v35, v37, v39, v40, v41, v45, v46, v47, v48, v50, v51, v52, v53, v57, v58, v60, v61, v66,
        v69;
    uint128_t v11, v21, v27, v28, v29, v32, v33, v38, v42, v43, v44, v49, v54, v55, v56, v64, v67, v68;
    bool v17, v36;
    double v59, v65;
    struct s_14098acf0_0 *v70;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = this->f0x3ac_64;
    local_c0 = this->f0x3b4_32;
    v2 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_c8 = v1;
    ((struct class_141ea8098_vtbl *)v2)->vf214(this, &local_f8, local_c8) /* likely */;
    v3 = (struct s_140ec0550_32 *)this->f0x288_64;
    local_d8 = 0x3f800000;
    local_d0 = 0;
    v4 = (void *)v3 + 1504;
    v5 = v3->f0x604_32;
    *(uint64_u *)local_e8 = v3->f0x5fc_64;
    local_e0 = v5;
    sub_1403747c0(v4, local_c8, &local_d8);
    v6 = *(float_u *)&local_c8[4];
    v7 = *(float_u *)local_c8;
    v8 = v6 * v6 + v7 * v7;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v6 = v6 * v9;
            v10 = 1e-8f;
            v11 = (uint128_t)as_u32(v7 * v9);
        } else {
            v10 = 1e-8f;
            v6 = 0.0f;
            v11 = 0;
        }
        v12 = 0.0f;
    } else {
        v12 = as_f32(local_c0);
        if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
            v10 = 1e-8f;
            v11 = (uint128_t)as_u32(v7);
            v12 = 0.0f;
        } else {
            *(float_u *)local_c8 = v7;
            *(float_u *)&local_c8[4] = v6;
            v10 = 1e-8f;
            v11 = *(uint32_u *)local_c8;
        }
    }
    v13 = as_f32(local_f4);
    v14 = as_f32(local_f8);
    v15 = as_f32(local_f0);
    shadow_1 = as_u32(v12);
    v16 = v13 * v13 + v14 * v14;
    v17 = f32_unordered(v16, 1.0f);
    if (v17 || f32_lessgreater(v16, 1.0f)) {
        if (!(v10 > v16)) {
            v18 = 1.0f / f32_sqrt(v16);
            v19 = v13 * v18;
            v20 = v14 * v18;
            v21 = 0;
        } else {
            v19 = 0.0f;
            v20 = 0.0f;
            v21 = 0;
        }
    } else if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
        v19 = v13;
        v20 = v14;
        v21 = 0;
    } else {
        v19 = v13;
        v20 = v14;
        v21 = (uint128_t)as_u32(v15);
    }
    v22 = as_f32((uint32_t)v21) * v12;
    v23 = as_f32((uint32_t)acosf(v4, local_c8, &local_d8, insert128(v21, as_u32(v22), 0, 32)) /* likely */) * 57.29578f;
    v24 = this->f0x3f4_f32;
    v25 = *(float_u *)&local_e8[4];
    v26 = *(float_u *)local_e8;
    shadow_2 = as_u32(v23);
    if (!(v24 >= v23)) {
        v27 = (uint128_t)as_u32(v14);
        v28 = (uint128_t)as_u32(v13);
        v29 = (uint128_t)as_u32(v15);
    } else {
        if (v17 || f32_lessgreater(v16, 1.0f)) {
            if (!(1e-8f > v16)) {
                v30 = 1.0f / f32_sqrt(v16);
                v31 = v13 * v30;
                v32 = (uint128_t)as_u32(v14 * v30);
                *(uint32_u *)shadow_0 = 0;
                v33 = 0x322bcc77;
            } else {
                *(uint32_u *)shadow_0 = 0;
                v33 = 0x322bcc77;
                v31 = 0.0f;
                v32 = 0;
            }
        } else if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
            v31 = v13;
            v32 = (uint128_t)as_u32(v14);
            *(uint32_u *)shadow_0 = 0;
            v33 = 0x322bcc77;
        } else {
            *(float_u *)shadow_0 = v15;
            v31 = v13;
            v32 = (uint128_t)as_u32(v14);
            v33 = 0x322bcc77;
        }
        v34 = as_f32(local_e0);
        v35 = v25 * v25 + v26 * v26;
        v36 = f32_unordered(v35, 1.0f);
        if (v36 || f32_lessgreater(v35, 1.0f)) {
            if (!(as_f32((uint32_t)v33) > v35)) {
                v37 = 1.0f / f32_sqrt(v35);
                v38 = (uint128_t)as_u32(v25 * v37);
                v39 = v26 * v37;
                v33 = insert128(0x3f800000, as_u32(v37), 0, 32);
                v34 = 0.0f;
            } else {
                v38 = 0;
                v39 = 0.0f;
                v34 = 0.0f;
            }
        } else if (f32_unordered(v34, 0.0f) || f32_lessgreater(v34, 0.0f)) {
            v38 = (uint128_t)as_u32(v25);
            v39 = v26;
            v34 = 0.0f;
        } else {
            v38 = (uint128_t)as_u32(v25);
            v39 = v26;
        }
        v40 = as_f32((uint32_t)v32) * v39;
        v41 = as_f32((uint32_t)v38) * v31 + v40 + v34 * *(float_u *)shadow_0;
        *(float_u *)shadow_0 = v41;
        v42 = insert128(v38, as_u32(v41), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(-1.0f > as_f32((uint32_t)v42))) {
            v43 = insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42), 1.0f)), 0, 32);
        } else {
            v43 = 0xbf800000;
        }
        v44 = acosf(v43, -1.0f, v33, insert128(v32, as_u32(v40), 0, 32)) /* likely */;
        v45 = this->f0x3f0_f32;
        if (!(v45 >= as_f32((uint32_t)v44) * 57.29578f)) {
            if (!(v45 >= as_f32(shadow_2))) {
                v27 = (uint128_t)as_u32(v14);
                v28 = (uint128_t)as_u32(v13);
                v29 = (uint128_t)as_u32(v15);
            } else {
                v46 = f32_max_x86(0.0f, this->f0x3fc_f32 - this->f0x3f8_f32);
                if (v36 || f32_lessgreater(v35, 1.0f)) {
                    v47 = as_f32(local_e0);
                    if (!(1e-8f > v35)) {
                        v48 = 1.0f / f32_sqrt(v35);
                        v49 = (uint128_t)as_u32(v26 * v48);
                        v50 = v25 * v48;
                        v51 = 0.0f;
                    } else {
                        v49 = 0;
                        v50 = 0.0f;
                        v51 = 0.0f;
                    }
                } else {
                    v51 = as_f32(local_e0);
                    if (f32_unordered(v51, 0.0f) || f32_lessgreater(v51, 0.0f)) {
                        v49 = (uint128_t)as_u32(v26);
                        v50 = v25;
                        v47 = v51;
                        v51 = 0.0f;
                    } else {
                        v49 = (uint128_t)as_u32(v26);
                        v50 = v25;
                        v47 = v51;
                    }
                }
                v52 = as_f32(shadow_1);
                v53 = as_f32((uint32_t)v11) * as_f32((uint32_t)v49) + v50 * v6 + v51 * v52;
                if (!(-1.0f > v53)) {
                    v54 = insert128(v11, as_u32(f32_min_x86(v53, 1.0f)), 0, 32);
                } else {
                    v54 = 0xbf800000;
                }
                v55 = acosf(v54, -1.0f, __noarg, v49) /* likely */;
                v56 = v_fconvert32to64x2((uint64_t)as_u32(v35));
                v57 = (1.0f - as_f32((uint32_t)v55) / 3.1415927f) * v46 + (1.0f - v46);
                v58 = f32_min_x86(this->f0x3fc_f32, v57);
                if (0.0 > as_f64((uint64_t)v56)) {
                    v59 = as_f64((uint64_t)sqrt(v56, insert128(0x3f800000, as_u32(v57), 0, 32)) /* likely */);
                } else {
                    v59 = as_f64((uint64_t)v_fsqrt64x2(v56));
                }
                v60 = this->f0x400_f32;
                v61 = (float)v59;
                *(float_u *)local_c8 = (as_f32((uint32_t)v11) * v61 * v58 - v26) * v60;
                *(float_u *)&local_c8[4] = (v6 * v61 * v58 - v25) * v60;
                local_c0 = as_u32((v52 * v61 * v58 - v47) * v60);
                sub_140ebc2c0(v3, local_c8, 2);
                v27 = local_f8;
                v28 = local_f4;
                v29 = local_f0;
            }
        } else if (!(0.0f > *(float_u *)shadow_0)) {
            v27 = (uint128_t)as_u32(v14);
            v28 = (uint128_t)as_u32(v13);
            v29 = (uint128_t)as_u32(v15);
        } else {
            v62 = local_e0;
            *(uint32_u *)local_c8 = as_u32(v26) ^ 0x80000000;
            local_c0 = v62 ^ 0x80000000;
            *(uint32_u *)&local_c8[4] = as_u32(v25) ^ 0x80000000;
            sub_140ebc2c0(v3, local_c8, 2);
            v27 = local_f8;
            v28 = local_f4;
            v29 = local_f0;
        }
    }
    v63 = (struct s_140ec0550_32 *)this->f0x288_64;
    v64 = v_fconvert32to64x2((uint64_t)as_u32(v25 * v25 + v26 * v26));
    if (0.0 > as_f64((uint64_t)v64)) {
        v65 = as_f64((uint64_t)sqrt(v64) /* likely */);
    } else {
        v65 = as_f64((uint64_t)v_fsqrt64x2(v64));
    }
    v66 = 1.0f - (float)v65 / v63->f0x570_f32;
    v67 = insert128(v27, as_u32(as_f32((uint32_t)v27) * v66), 0, 32);
    v68 = insert128(v28, as_u32(as_f32((uint32_t)v28) * v66), 0, 32);
    v69 = as_f32((uint32_t)v29) * v66;
    if (0.0001f > as_f32((uint32_t)(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(v29, as_u32(v69), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_140ef78a0(this->f0x288_64);
                return;
            }
        }
    }
    v70 = (struct s_14098acf0_0 *)v63->f0x208_64;
    if (v70 == NULL) {
        sub_140ef78a0(this->f0x288_64);
        return;
    }
    *(uint64_u *)local_c8 = *(uint64_u *)&g_1423e7980;
    local_d0 = as_u32(v69);
    *(uint64_u *)shadow_0 = 0;
    v71 = *(uint32_u *)&g_1423e7988;
    v72 = *(uint64_u *)shadow_0;
    local_d8 = v_shuffle32x4(v67, v68, 0, 4, 1, 5);
    local_c0 = v71;
    sub_14098acf0(v70, &local_d8, local_c8, v72, 1) /* likely */;
    sub_140ef78a0(this->f0x288_64);
    return;
}
