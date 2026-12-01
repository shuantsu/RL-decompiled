/* class_141b7eaa0::vf126 @ 0x140830c80
 * name: class_141b7eaa0::vf126 (vtable); C name class_141b7eaa0__vf126
 * 2843 bytes, 80 blocks, 575 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140830cef sub_1405ad9e0
 *   0x140830d67 (indirect)
 *   0x140830e68 (indirect)
 *   0x140830f11 sub_140735830
 *   0x140830f83 (indirect)
 *   0x140831027 sub_140735830
 *   0x140831063 (indirect)
 *   0x1408310cf (indirect)
 *   0x140831208 sub_140735830
 *   0x14083124e (indirect)
 *   0x140831321 sub_1407953d0
 *   0x140831392 sub_140735830
 *   0x1408314dd sub_1405b7540
 *   0x1408314e9 sub_1405bb2d0
 *   0x1408314f7 sub_1403378d0
 *   0x1408315e2 sub_1405b7540
 *   0x1408315ee sub_1405bb2d0
 *   0x1408315fc sub_1403378d0
 *   0x1408316d0 (indirect)
 *   0x1408316e9 (indirect)
 *   0x140831790 (indirect)
 * structure: 47 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d40 g_1424f7d40 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 126, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 126 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 126 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 126 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 126 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 126 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 126 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 126 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 126 of 0x141b99500 vtable_141b99500 [code]
 *   slot 126 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 126 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 126 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 126 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 126 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 126 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 126 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 126 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf126(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x1408307c8, through class_141b7eaa0::vf126
 * virtual caller (likely): class_141b7eaa0::vf122 at 0x1408336b3, through class_141b7eaa0::vf126
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0xc9_8, f0xf8_8, f0x100_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32 */

struct s_140830c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[8];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830c80_32) == 704, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140830c80 class_141b7eaa0__vf126 (2843 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf126(struct class_141b7eaa0 *this, uint128_t a2, uint32_t a3)
{
    void *v1, *v19, *v57;
    uint32_t v2, v6, v11, v63;
    struct s_140830c80_32 *v3, *v18, *v32;
    int32_t v4, v5;
    float v7, v8, v12, v13, v14, v15, v16, v20, v22, v24, v25, v27, v28, v29, v30, v31, v33, v35, v36,
        v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58,
        v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v80,
        v82, v83, v84;
    uint128_t v9, v17;
    uint64_t v10, v21, v23, v34, v79;
    struct s_140737860_0 *v26;
    struct s_140737860_0 *v38;
    uint16_t v40;
    struct s_1403378d0_0 *v72;
    struct s_1403378d0_0 *v81;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint8_t local_e8[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1405ad9e0(this);
    v1 = (void *)(uint64_t)this->vt;
    v2 = this->f0x1bc_32;
    shadow_0 = this->f0x1b4_64;
    *(uint128_u *)local_168 = 0;
    *(uint128_u *)local_178 = 0;
    local_148 = 0;
    *(uint64_u *)local_158 = 0;
    local_150 = 0x3f800000;
    local_14c = 0xffffffff;
    *(uint128_u *)local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0xffffffff;
    local_114 = 0;
    v3 = (struct s_140830c80_32 *)((struct class_141b7eaa0_vtbl *)v1)->vf135_DumpTempAllocsToFile(this) /* likely */;
    v4 = a3;
    v5 = 0;
    while (as_f32((uint32_t)a2) > 0.0f) {
        if (v4 > 7) break;
        v6 = v4 + 1;
        if (!(as_f32((uint32_t)a2) > 0.05f)) {
            v7 = as_f32((uint32_t)a2);
        } else {
            v7 = f32_min_x86(0.05f, as_f32((uint32_t)a2) * 0.5f);
        }
        this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
        v8 = as_f32((uint32_t)a2) - v7;
        v9 = insert128(a2, as_u32(v8), 0, 32);
        v10 = this->f0x1a8_64;
        v11 = this->f0x98_32;
        v12 = this->f0x1b0_f32;
        *(uint64_u *)local_1a8 = this->f0x90_64;
        local_1a0 = v11;
        *(uint64_u *)local_f8 = v10;
        v13 = *(float_u *)local_f8;
        v14 = 1.0f - v7 * 0.0f;
        v15 = v14 * as_f32((uint32_t)(v10 >> 32)) + this->f0x1b8_f32;
        v16 = v14 * v12 + this->f0x1bc_f32;
        this->f0x1a8_f32 = v14 * v13 + this->f0x1b4_f32;
        this->f0x1ac_f32 = v15;
        this->f0x1b0_f32 = v16;
        v17 = this->vt->vf82(this) /* likely */;
        v18 = (struct s_140830c80_32 *)this->f0x1a0_64;
        v19 = (void *)this + 156;
        v20 = as_f32((uint32_t)v17) * v7 + this->f0x1b0_f32;
        this->f0x1b0_f32 = v20;
        v21 = v18->f0x2a8_64;
        v22 = v18->f0x2b0_f32;
        v23 = this->f0x1a8_64;
        v24 = this->f0x1b0_f32;
        v25 = (as_f32((uint32_t)(v21 >> 32)) + this->f0x1ac_f32) * v7;
        local_1b8 = as_u32((as_f32((uint32_t)v21) + this->f0x1a8_f32) * v7);
        local_1b4 = as_u32(v25);
        v26 = *(ptr_u *)&g_1424ffc98;
        local_1b0 = as_u32((v22 + v20) * v7);
        v3 = (struct s_140830c80_32 *)sub_140735830(v26, this, &local_1b8, v19, 0, local_178);
        v27 = this->f0x1a8_f32;
        *(uint64_u *)local_e8 = v23;
        if (f32_unordered(v27, as_f32((uint32_t)v23))) {
            this->f0x100_32 = this->f0x100_32 | 0x400;
        } else if (f32_lessgreater(v27, as_f32((uint32_t)v23))) {
            this->f0x100_32 = this->f0x100_32 | 0x400;
        } else {
            v28 = this->f0x1ac_f32;
            v29 = *(float_u *)&local_e8[4];
            if (f32_unordered(v28, v29)) {
                this->f0x100_32 = this->f0x100_32 | 0x400;
            } else if (f32_lessgreater(v28, v29)) {
                this->f0x100_32 = this->f0x100_32 | 0x400;
            } else {
                v30 = this->f0x1b0_f32;
                if (f32_unordered(v30, v24)) {
                    this->f0x100_32 = this->f0x100_32 | 0x400;
                } else if (f32_lessgreater(v30, v24)) {
                    this->f0x100_32 = this->f0x100_32 | 0x400;
                }
            }
        }
        if ((this->f0xf8_8 & 0x10) != 0) {
            return (uint64_t)v3;
        }
        if (!(1.0f > as_f32(local_150))) {
            v31 = as_f32((uint32_t)(v10 >> 32));
            a2 = v9;
        } else {
            v3 = (struct s_140830c80_32 *)this->vt->vf134_Bytes(this, *(uint64_u *)&local_178[8], *(uint64_u *)local_138) /* likely */;
            if ((uint32_t)(uint64_t)v3 != 0) {
                v32 = (struct s_140830c80_32 *)this->f0x1a0_64;
                v33 = 1.0f - as_f32(local_150);
                v34 = v32->f0x2a8_64;
                v35 = v32->f0x2b0_f32;
                v36 = (as_f32((uint32_t)(v34 >> 32)) + this->f0x1ac_f32) * v7 * v33;
                local_1b8 = as_u32((as_f32((uint32_t)v34) + this->f0x1a8_f32) * v7 * v33);
                v37 = v35 + this->f0x1b0_f32;
                v38 = *(ptr_u *)&g_1424ffc98;
                local_1b4 = as_u32(v36);
                local_1b0 = as_u32(v37 * v7 * v33);
                v3 = (struct s_140830c80_32 *)sub_140735830(v38, this, &local_1b8, v19, 0, local_178);
                if ((this->f0xf8_8 & 0x10) != 0) {
                    return (uint64_t)v3;
                }
            }
            v39 = as_f32(local_150);
            if (!(1.0f > v39)) {
                v31 = as_f32((uint32_t)(v10 >> 32));
                a2 = v9;
            } else {
                v40 = this->f0x100_32;
                if ((v40 >> 9) & 1) {
                    v3 = (struct s_140830c80_32 *)this->vt->vf124(this, local_178) /* likely */;
                    if ((this->f0xf8_8 & 0x10) != 0 || this->f0xc9_8 != 2) {
                        return (uint64_t)v3;
                    }
                    if (v5 <= 1) {
                        v9 = insert128(a2, as_u32(v8 + (1.0f - as_f32(local_150)) * v7), 0, 32);
                    }
                    this->f0x100_32 = this->f0x100_32 | 0x400;
                    v31 = as_f32((uint32_t)(v10 >> 32));
                    a2 = v9;
                    v5 = v5 + 1;
                } else {
                    if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_158[4])) >= 0.7) {
                        if (!((v40 >> 10) & 1) && v39 > 0.1f) {
                            v41 = v39 * v7;
                            if (v41 > 0.003f) {
                                v42 = 1.0f / v41;
                                v43 = this->f0x98_f32 - as_f32(local_1a0);
                                v44 = (this->f0x94_f32 - *(float_u *)&local_1a8[4]) * v42;
                                this->f0x1a8_f32 = (this->f0x90_f32 - *(float_u *)local_1a8) * v42;
                                this->f0x1ac_f32 = v44;
                                this->f0x1b0_f32 = v43 * v42;
                            }
                        }
                        v3 = (struct s_140830c80_32 *)this->vt->vf125(this, &local_168[12], *(uint64_u *)&local_178[8], insert128(a2, as_u32(v8 + (1.0f - v39) * v7), 0, 32), v6) /* likely */;
                        return (uint64_t)v3;
                    }
                    v3 = (struct s_140830c80_32 *)this->vt->vf124(this, local_178) /* likely */;
                    if ((this->f0xf8_8 & 0x10) != 0 || this->f0xc9_8 != 2) {
                        return (uint64_t)v3;
                    }
                    v45 = *(float_u *)&local_168[12];
                    v46 = *(float_u *)local_158;
                    v47 = as_f32(local_1b4);
                    v48 = as_f32(local_1b8);
                    v49 = as_f32(local_1b0);
                    v50 = *(float_u *)&local_158[4];
                    v51 = 1.0f - as_f32(local_150);
                    local_108 = as_u32(v45);
                    local_104 = as_u32(v46);
                    local_100 = as_u32(v50);
                    v52 = v46 * v47 + v45 * v48 + v49 * v50;
                    v53 = (v48 - v52 * v45) * v51;
                    v54 = (v47 - v52 * v46) * v51;
                    v55 = (v49 - v52 * v50) * v51;
                    local_188 = as_u32(v53);
                    local_184 = as_u32(v54);
                    local_180 = as_u32(v55);
                    if (!(v48 * v53 + v47 * v54 + v49 * v55 >= 0.0f)) {
                        v56 = 1.0f / v7;
                        v13 = (this->f0x90_f32 - *(float_u *)local_1a8) * v56;
                        v31 = (this->f0x94_f32 - *(float_u *)&local_1a8[4]) * v56;
                        a2 = v9;
                    } else {
                        if (v55 > 0.0f) {
                            local_188 = as_u32(v53 * 0.5f);
                            local_184 = as_u32(v54 * 0.5f);
                            local_180 = as_u32(v55 * 0.5f);
                        }
                        v3 = (struct s_140830c80_32 *)sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_188, v19, 0, local_178);
                        if ((this->f0xf8_8 & 0x10) != 0) {
                            return (uint64_t)v3;
                        }
                        if (1.0f > as_f32(local_150)) {
                            v57 = (void *)(uint64_t)this->vt;
                            if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_158[4])) >= 0.7) {
                                v3 = (struct s_140830c80_32 *)((struct class_141b7eaa0_vtbl *)v57)->vf125(this, &local_168[12], *(uint64_u *)&local_178[8], 0.0, v6) /* likely */;
                                return (uint64_t)v3;
                            }
                            v3 = (struct s_140830c80_32 *)((struct class_141b7eaa0_vtbl *)v57)->vf124(this, local_178) /* likely */;
                            if ((this->f0xf8_8 & 0x10) != 0) {
                                return (uint64_t)v3;
                            }
                            v58 = as_f32(local_1b4);
                            v59 = as_f32(local_1b8);
                            v60 = as_f32(local_1b0);
                            v61 = v58 * v58 + v59 * v59 + v60 * v60;
                            if (f32_unordered(v61, 1.0f) || f32_lessgreater(v61, 1.0f)) {
                                if (!(1e-8f > v61)) {
                                    v62 = 1.0f / f32_sqrt(v61);
                                    *(float_u *)local_198 = v62 * v59;
                                    *(float_u *)&local_198[4] = v62 * v58;
                                    local_190 = as_u32(v62 * v60);
                                } else {
                                    *(uint64_u *)local_198 = 0;
                                    local_190 = 0;
                                }
                            } else {
                                *(float_u *)local_198 = v59;
                                *(float_u *)&local_198[4] = v58;
                                local_190 = as_u32(v60);
                            }
                            sub_1407953d0(this, local_198, &local_188, &local_168[12], &local_108, local_150);
                            if (!(v50 > 0.0f)) {
                                v63 = 0;
                            } else {
                                v64 = *(float_u *)&local_158[4];
                                if (!(v64 > 0.0f)) {
                                    v63 = 0;
                                } else {
                                    v65 = as_f32(local_180);
                                    if (f32_unordered(v65, 0.0f)) {
                                        v63 = 0;
                                    } else if (f32_lessgreater(v65, 0.0f)) {
                                        v63 = 0;
                                    } else if (0.0f > v46 * *(float_u *)local_158 + v45 * *(float_u *)&local_168[12] + v50 * v64) {
                                        v63 = 1;
                                    } else {
                                        v63 = 0;
                                    }
                                }
                            }
                            v3 = (struct s_140830c80_32 *)sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_188, v19, 0, local_178);
                            if ((this->f0xf8_8 & 0x10) != 0) {
                                return (uint64_t)v3;
                            }
                            if (v63 == 0) {
                                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_158[4])) >= 0.7)) {
                                    v66 = 1.0f / v7;
                                    v13 = (this->f0x90_f32 - *(float_u *)local_1a8) * v66;
                                    v31 = (this->f0x94_f32 - *(float_u *)&local_1a8[4]) * v66;
                                    a2 = v9;
                                    goto L_b50;
                                }
                            }
                            v3 = (struct s_140830c80_32 *)this->vt->vf125(this, &local_168[12], *(uint64_u *)&local_178[8], 0.0, v6) /* likely */;
                            return (uint64_t)v3;
                        }
                        v67 = 1.0f / v7;
                        v13 = (this->f0x90_f32 - *(float_u *)local_1a8) * v67;
                        v31 = (this->f0x94_f32 - *(float_u *)&local_1a8[4]) * v67;
                        a2 = v9;
                    }
                }
            }
        }
    L_b50:
        if ((this->f0x100_32 & 0x400) != 0) goto continue_b70;
        v68 = 1.0f / v7;
        v69 = (this->f0x98_f32 - as_f32(local_1a0)) * v68;
        v70 = v68 * (this->f0x94_f32 - *(float_u *)&local_1a8[4]);
        v71 = (this->f0x90_f32 - *(float_u *)local_1a8) * v68;
        this->f0x1a8_f32 = v71;
        this->f0x1ac_f32 = v70;
        this->f0x1b0_f32 = v69;
        if (v12 > v69 || v12 >= 0.0f) {
            v71 = v71 + v71 - v13;
            this->f0x1a8_f32 = v71;
            v70 = v70 + v70 - v31;
            v69 = v69 + v69 - v12;
            this->f0x1ac_f32 = v70;
            this->f0x1b0_f32 = v69;
        }
        v3 = (struct s_140830c80_32 *)this->f0x1a0_64;
        if (v3 == NULL) {
            v72 = *(ptr_u *)&g_1424f7d40;
            if (v72 == NULL) {
                *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                sub_1405bb2d0();
                v72 = *(ptr_u *)&g_1424f7d40;
            }
            v3 = (struct s_140830c80_32 *)sub_1403378d0(v72, 0);
        }
        v73 = v3->f0x2bc_f32;
        if (!(v70 * v70 + v71 * v71 + v69 * v69 > v73 * v73)) goto continue_b70;
        v74 = this->f0x1a8_f32;
        v75 = this->f0x1ac_f32;
        v76 = this->f0x1b0_f32;
        v77 = v75 * v75 + v74 * v74 + v76 * v76;
        if (f32_unordered(v77, 1.0f) || f32_lessgreater(v77, 1.0f)) {
            if (!(1e-8f > v77)) {
                v78 = 1.0f / f32_sqrt(v77);
                v79 = v_shuffle32x4(insert128(0x3f800000, as_u32(v78 * v74), 0, 32), insert128(0x3f800000, as_u32(v78 * v75), 0, 32), 0, 4, 1, 5);
                v80 = v78 * v76;
            } else {
                v79 = 0;
                v80 = 0.0f;
            }
        } else {
            v79 = this->f0x1a8_64;
            v80 = this->f0x1b0_f32;
        }
        this->f0x1a8_64 = v79;
        this->f0x1b0_f32 = v80;
        v3 = (struct s_140830c80_32 *)this->f0x1a0_64;
        if (v3 == NULL) {
            v81 = *(ptr_u *)&g_1424f7d40;
            if (v81 == NULL) {
                *(uint64_u *)&g_1424f7d40 = sub_1405b7540(u"Engine");
                sub_1405bb2d0();
                v81 = *(ptr_u *)&g_1424f7d40;
            }
            v3 = (struct s_140830c80_32 *)sub_1403378d0(v81, 0);
        }
        v82 = v3->f0x2bc_f32;
        v83 = v82 * this->f0x1ac_f32;
        v84 = v82 * this->f0x1b0_f32;
        this->f0x1a8_f32 = v82 * this->f0x1a8_f32;
        this->f0x1ac_f32 = v83;
        this->f0x1b0_f32 = v84;
    continue_b70:
        v4 = v6;
    }
    this->f0x1b4_64 = shadow_0;
    this->f0x1bc_32 = v2;
    return (uint64_t)v3;
}
