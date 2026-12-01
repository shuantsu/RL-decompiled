/* class_141f3edf0::vf7 @ 0x1410d2080
 * name: class_141f3edf0::vf7 (vtable); C name class_141f3edf0__vf7
 * 1358 bytes, 64 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * flags: unproven-table
 * calls:
 *   0x1410d21a1 sub_1410ae3a0
 *   0x1410d22b7 memset (import)
 *   0x1410d2302 sub_1410d25f0
 *   0x1410d232a powf (import)
 *   0x1410d2416 sub_140fd5bd0
 * structure: 32 ifs, 1 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141f3edf0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3edf0 vtable_141f3edf0 [code]
 * interface:
 *   signature: ? class_141f3edf0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d2080_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2080_1) == 24, "");

struct class_141f3edf0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32, f0x38_64, f0x40_32 */

struct s_1410d2080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2080_32) == 73, "");

struct s_1410d2080_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2080_33) == 20, "");

struct s_1410d2080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2080_34) == 88, "");

struct s_1410d2080_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d2080_35) == 20, "");

// 0x1410d2080 class_141f3edf0__vf7 (1358 bytes)
__regs_t class_141f3edf0__vf7(struct class_141f3edf0 *this, struct s_1410d2080_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint64_t r12; // = r12 at entry
    uint64_t r8; // = r8 at entry
    void *r9; // = r9 at entry
    uint64_t r11; // = r11 at entry
    void *v1, *v5, *v10, *v58, *v61, *v62;
    uint8_t v2, v18, v24;
    uint64_t v3, v4, v6, v8, v9, v12, v14, v16, v26, v27, v30, v34, v40, v41, v42, v43, v65, v66;
    struct s_1410d2080_32 *v7;
    uint32_t v11, v13, v15, v17, v19, v20, v28, v32, v37, v39, v67, v68, v69;
    struct s_1410d2080_33 *v21;
    uint16_t v22, v23, v25, v38;
    uint128_t v29, v33, v46, v49, v50, v51, v52, v53, v55, v56;
    float v31, v35, v45, v47, v48, v54, v57, v59, v60, v63, v64, v71, v72;
    struct s_1410d2080_35 *v36;
    int64_t v44;
    struct s_1410d2080_34 *v70;
    uint128_t local_58;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = (void *)this + 32;
    local_58 = xmm7;
    shadow_3 = r12;
    v2 = *(uint8_t *)(this->f0x8_64 + 72);
    shadow_2 = v2;
    v3 = 0;
    v4 = (r12 & 0xffffffffffffff00) | 0;
    v5 = v1;
    v6 = (uint32_t)(uint64_t)this;
    do {
        v7 = (struct s_1410d2080_32 *)this->f0x8_64;
        v8 = (int32_t)v3;
        v9 = v8 * 5;
        if (*(uint8_t *)((void *)v7 + v8 + 76) != 0) {
            v10 = (void *)v7 + v8 * 20;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 <= 6) {
                v12 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v11 << 2) + 5386347984) + 0x140000000;
                switch ((int64_t)(int32_t)v11) {
                case 0:
                    v6 = 3;
                    break;
                case 1:
                    v6 = 4;
                    break;
                case 2:
                    v6 = 5;
                    break;
                case 3:
                    v6 = 6;
                    break;
                case 4:
                    v6 = 0;
                    break;
                case 5:
                    v6 = 2;
                    break;
                case 6:
                    v6 = 1;
                    break;
                default:
                    __indirect_jump(__undef64(), /*rax*/ (int64_t)(int32_t)v11, /*rcx*/ v12, /*rdx*/ 0x140000000, /*rbx*/ v9, /*rbp*/ v3, /*rsi*/ v8, /*rdi*/ v7, /*r8*/ r8, /*r9*/ r9, /*r10*/ this, /*r11*/ r11, /*r12*/ v4, /*r13*/ 0, /*r14*/ v5, /*r15*/ v6);
                }
            }
            sub_1410ae3a0((void *)this + ((v9 + 20) << 2), (void *)this + ((v9 + 21) << 2), (void *)this + ((v9 + 22) << 2), (void *)this + ((v9 + 23) << 2), (void *)this + ((v9 + 24) << 2), (uint32_t)v6, this->f0x18_32, *(uint32_u *)(v10 + 16), *(uint32_u *)(v10 + 12), *(uint32_u *)(v10 + 20));
            *(uint8_t *)(this->f0x8_64 + v8 + 76) = 0;
            r8 = __clobbered_r8;
            r9 = (void *)__clobbered_r9;
            r11 = __clobbered_r11;
        }
        if (*(uint8_t *)v5 != 0 || *(uint8_t *)((void *)v7 + v8 * 20 + 24) == 0) goto continue_b17;
        r9 = (void *)this->f0x38_64;
        if (this->f0x40_32 == 0) goto continue_b17;
        r8 = (uint32_t)v3;
        v13 = 0;
        do {
            v14 = v13;
            v15 = v13 + 1;
            *(uint128_u *)(r9 + ((v14 + (r8 + (v14 << 1))) << 4)) = 0;
            v13 = v15;
        } while (v13 < this->f0x40_32);
    continue_b17:
        v16 = (uint64_t)v7 + v8 * 20 + 24;
        *(uint8_t *)v5 = *(uint8_t *)v16;
        v17 = (uint32_t)v3 + 1;
        v18 = (uint8_t)v4 | *(uint8_t *)v16;
        v3 = v17;
        v4 = (v4 & 0xffffffffffffff00) | v18;
        v5 = v5 + 1;
    } while (v17 < 3);
    if (v18 != 0) {
        if (a2->f0x0_32 == 0) {
            v19 = 0;
        } else {
            v20 = 0;
            v19 = 0;
            do {
                v21 = *(ptr_u *)(a2->f0x8_64 + ((uint64_t)v20 << 3));
                v22 = v21->f0x12_16;
                if (v22 == 0) goto continue_b28;
                v23 = v21->f0x10_16;
                v24 = v21->f0x8_32;
                v19 = v19 + v24;
                v25 = v22 >= v23 ? v23 : v22;
                if (v23 == v25) goto continue_b28;
                if (v24 != 0) {
                    v26 = 0;
                    v27 = v24;
                    do {
                        memset(v21->f0x0_64 + ((v21->f0x10_16 * v26 + v25) << 2), 0, (uint64_t)(v23 - (uint32_t)v25) << 2) /* likely */;
                        v26 = v26 + 1;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                }
                v21->f0x12_16 = v21->f0x10_16;
            continue_b28:
                v28 = v20 + 1;
                v20 = v28;
            } while (v20 < a2->f0x0_32);
        }
        sub_1410d25f0(this, v19, a2, v2, v1);
    }
    v29 = powf(10.0f, *(float_u *)(this->f0x8_64 + 68) * 0.05f, /*out rax*/ &v30) /* likely */;
    v31 = this->f0x1c_f32;
    if (!f32_lessgreater(v31, 1.0f) && !f32_lessgreater(as_f32((uint32_t)v29), 1.0f)) {
        return __regs(/*rax*/ v30, /*xmm0*/ v29);
    }
    v32 = a2->f0x0_32;
    if (v2 == 0) {
        if (v32 == 0) {
            v30 = v32;
            v33 = v29;
            this->f0x1c_32 = v29;
            return __regs(/*rax*/ v30, /*xmm0*/ v33);
        }
        v34 = 0;
        v33 = v29;
        do {
            v35 = this->f0x1c_f32;
            v36 = *(ptr_u *)(a2->f0x8_64 + (v34 << 3));
            v37 = v36->f0x8_32;
            v38 = v36->f0x12_16;
            v39 = (v37 & 0x8000) == 0 ? (uint32_t)(uint8_t)v37 : (uint32_t)((uint64_t)(uint8_t)v37 - 1);
            if (f32_lessgreater(as_f32((uint32_t)v29), v35)) {
                if (v39 == 0) {
                    v30 = v39;
                    goto continue_b58;
                }
                v40 = 0;
                v41 = v39;
                do {
                    v30 = v36->f0x0_64;
                    v42 = v30 + ((v36->f0x10_16 * v40) << 2);
                    v43 = v42 + ((uint64_t)v38 << 2);
                    if (v38 >= 4) {
                        v44 = (uint32_t)v38 & 0xfffffffc;
                        v30 = v42 + (v44 << 2);
                        v45 = (as_f32((uint32_t)v29) - v35) / (float)v44;
                        v46 = insert128(v29, as_u32(v45 * 4.0f), 0, 32);
                        v47 = v45 + v35;
                        v48 = v47 + v45;
                        v49 = insert128((uint128_t)(((uint64_t)as_u32(v35) << 32) | 0), as_u32(v47), 0, 32);
                        v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(v48), 0, 32);
                        v51 = insert128(v_shuffle32x4(v50, v50, 3, 1, 6, 4), as_u32(v48 + v45), 0, 32);
                        v52 = v_shuffle32x4(v51, v51, 1, 2, 7, 4);
                        if (v42 >= v30) {
                            v33 = insert128(v29, as_u32(v47), 0, 32);
                        } else {
                            v53 = v52;
                            do {
                                v33 = *(uint128_u *)v42;
                                v52 = v_fadd32x4(v52, v_shuffle32x4(v46, v46, 0, 0, 4, 4));
                                *(uint128_u *)v42 = v_fmul32x4(v53, v33);
                                v42 = v42 + 16;
                                v53 = v52;
                            } while (v42 < v30);
                        }
                    }
                    if (v42 >= v43) goto continue_b57;
                    v30 = (v43 - v42 + 3) & 0xfffffffffffffffc;
                    v54 = (as_f32((uint32_t)v29) - v35) / (float)(int64_t)(uint64_t)v38;
                    if (v30 < 16) {
                        v55 = (uint128_t)as_u32(v35);
                    } else {
                        v30 = v43 - 12;
                        v56 = (uint128_t)as_u32(v35);
                        for (;;) {
                            v57 = as_f32((uint32_t)v56) + v54;
                            *(float_u *)v42 = as_f32((uint32_t)v56) * *(float_u *)v42;
                            v58 = (void *)(v42 + 4);
                            v59 = v57 + v54;
                            *(float_u *)v58 = v57 * *(float_u *)v58;
                            v60 = v59 + v54;
                            v61 = (void *)(v42 + 8);
                            *(float_u *)v61 = v59 * *(float_u *)v61;
                            v62 = (void *)(v42 + 12);
                            v63 = v60 * *(float_u *)v62;
                            v55 = insert128(v56, as_u32(v60 + v54), 0, 32);
                            *(float_u *)v62 = v63;
                            v42 = v42 + 16;
                            if (v42 < v30) {
                                v56 = v55;
                            } else {
                                break;
                            }
                        }
                        if (v42 >= v43) {
                            v33 = insert128(v56, as_u32(v63), 0, 32);
                            goto continue_b57;
                        }
                    }
                    for (;;) {
                        v64 = as_f32((uint32_t)v55) * *(float_u *)v42;
                        *(float_u *)v42 = v64;
                        v42 = v42 + 4;
                        if (v42 < v43) {
                            v55 = insert128(v55, as_u32(as_f32((uint32_t)v55) + v54), 0, 32);
                        } else {
                            v33 = insert128(v55, as_u32(v64), 0, 32);
                            break;
                        }
                    }
                continue_b57:
                    v40 = v40 + 1;
                    v41 = v41 - 1;
                } while (v41 != 0);
            } else {
                if (v39 == 0) {
                    v30 = v39;
                    goto continue_b58;
                }
                v65 = 0;
                v66 = v39;
                do {
                    sub_140fd5bd0(v36->f0x0_64 + ((v36->f0x10_16 * v65) << 2), v35, v38, /*out rax*/ &v30, /*out xmm0*/ &v33);
                    v65 = v65 + 1;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
        continue_b58:
            v67 = (uint32_t)v34 + 1;
            v34 = v67;
        } while (v67 < a2->f0x0_32);
    } else {
        if (v32 == 0) {
            v30 = v32;
            v33 = v29;
            this->f0x1c_32 = v29;
            return __regs(/*rax*/ v30, /*xmm0*/ v33);
        }
        v68 = 0;
        do {
            v30 = a2->f0x10_64;
            v69 = v68 + 1;
            v70 = *(ptr_u *)(v30 + ((uint64_t)v68 << 3));
            v71 = v31 * v70->f0x50_f32;
            v72 = as_f32((uint32_t)v29) * v70->f0x54_f32;
            v70->f0x50_f32 = v71;
            v70->f0x54_f32 = v72;
            v68 = v69;
        } while (v68 < a2->f0x0_32);
        v33 = (uint128_t)as_u32(v71);
    }
    this->f0x1c_32 = v29;
    return __regs(/*rax*/ v30, /*xmm0*/ v33);
}
