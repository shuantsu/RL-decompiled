/* class_141f40490::vf7 @ 0x1410fb030
 * name: class_141f40490::vf7 (vtable); C name class_141f40490__vf7
 * 954 bytes, 48 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fb060 (indirect)
 *   0x1410fb069 (indirect)
 *   0x1410fb0b3 (indirect)
 *   0x1410fb151 sub_1410fa610
 *   0x1410fb18b __chkstk
 *   0x1410fb1a8 __chkstk
 *   0x1410fb247 sub_1410fa870
 *   0x1410fb255 log10f (import)
 *   0x1410fb2a2 sub_1410fa260
 *   0x1410fb317 memset (import)
 *   0x1410fb355 (indirect)
 *   0x1410fb373 (indirect)
 *   0x1410fb382 (indirect)
 *   0x1410fb38f (indirect)
 *   0x1410fb3bb sub_1410fbec0
 *   0x1410fb3c7 sub_1410fbe10
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141f40490 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f40490 vtable_141f40490 [code]
 * interface:
 *   signature: void class_141f40490__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fb030_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_1) == 24, "");

struct class_141f40490; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x28_64, f0x3c_32, f0x60_32, f0x64_32, f0x68_64, f0x70_32, f0x74_32, f0x7c_32, f0x80_8, f0x81_8 */

struct s_1410fb030_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_32) == 20, "");

struct s_1410fb030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_33) == 48, "");

struct s_1410fb030_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_34) == 88, "");

struct s_1410fb030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_35) == 88, "");

struct s_1410fb030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb030_36) == 20, "");

struct s_1410fa260_2; /* likely: accessed elsewhere (types.h) */

struct s_1410fbe10_0; /* likely: accessed elsewhere (types.h) */

// 0x1410fb030 class_141f40490__vf7 (954 bytes)
// likely: that there is no result (heuristic)
void class_141f40490__vf7(struct class_141f40490 *this, struct s_1410fb030_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    void *v1, *v2, *v8, *v33, *v51, *v53, *v54, *v55;
    uint16_t v3, v27, v44, v45, v47;
    uint32_t v4, v10, v11, v21, v30, v31;
    struct s_1410fb030_33 *v5, *v32, *v39, *v50, *v56;
    uint128_t v6, v9, v34, v41;
    float v7, v12, v25, v26, v29, v36, v37, v38, v40;
    uint64_t v13, v14, v16, v17, v18, v19, v20, v22, v23, v28, v48, v49, v52;
    bool v15;
    struct s_1410fb030_35 *v24;
    struct s_1410fb030_34 *v35;
    struct s_1410fa260_2 *v42;
    struct s_1410fb030_32 *v43;
    uint8_t v46;
    uint8_t local_78[64];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    shadow_2 = rsi;
    v1 = (void *)this->f0x18_64;
    shadow_3 = rdi;
    local_38 = xmm6;
    v2 = (void *)VCALL(v1, 1)(v1) /* likely */;
    v3 = (uint16_t)VCALL(v2, 2)(v2) /* likely */;
    if (a2->f0x0_32 != 1) {
        v4 = v3;
    } else {
        v4 = *(uint16_u *)(*(uint64_u *)a2->f0x8_64 + 18);
    }
    v5 = (struct s_1410fb030_33 *)this->f0x10_64;
    if (v5->f0x28_8 == 0 || v4 == 0) {
        v6 = 0x3f800000;
        v7 = 1.0f;
    } else {
        v8 = (void *)this->f0x18_64;
        v9 = VCALL(v8, 9)(v8, __noarg, (void *)a2 + 8, v5) /* likely */;
        if (this->f0x80_8 == 0) {
            v6 = this->f0x7c_32;
        } else {
            this->f0x80_8 = 0;
            v6 = v9;
        }
        v5 = (struct s_1410fb030_33 *)this->f0x10_64;
        this->f0x7c_32 = v9;
        v7 = as_f32((uint32_t)v9);
    }
    v10 = a2->f0x0_32;
    shadow_0 = 17;
    if (v10 == 0) {
        v11 = 17;
        v12 = -200.0f;
    } else {
        if (this->f0x81_8 != 0) {
            v13 = (uint64_t)v10 << 2;
            v14 = v13 + 15;
            v15 = v14 > v13;
            if (v15) {
                v16 = v14;
            } else {
                v16 = 0xffffffffffffff0;
            }
            __chkstk();
            v17 = (uint64_t)local_78 - (v16 & 0xfffffffffffffff0);
            v18 = v17 + 64;
            if (!v15) {
                v14 = 0xffffffffffffff0;
            }
            __chkstk();
            v19 = v17 - (v14 & 0xfffffffffffffff0);
            v20 = v19 + 64;
            v21 = 0;
            do {
                v22 = v21;
                v23 = v22 << 3;
                v24 = *(ptr_u *)(a2->f0x10_64 + v23);
                v25 = as_f32((uint32_t)v6) * v24->f0x50_f32;
                v26 = v7 * v24->f0x54_f32;
                v27 = *(uint16_u *)(*(uint64_u *)(a2->f0x8_64 + v23) + 18);
                v28 = v22 << 2;
                *(float_u *)(v18 + v28) = v25;
                if (v27 == 0) {
                    v29 = 0.0f;
                } else {
                    v29 = (v26 - v25) / (float)(int64_t)(uint64_t)v27;
                }
                *(float_u *)(v20 + v28) = v29;
                v30 = v21 + 1;
                v31 = a2->f0x0_32;
                v21 = v30;
            } while (v21 < v31);
            v32 = (struct s_1410fb030_33 *)this->f0x10_64;
            v33 = (void *)a2->f0x8_64;
            *(ptr_u *)(v19 + 56) = &shadow_0;
            *(uint64_u *)(v19 + 48) = v20;
            *(uint64_u *)(v19 + 40) = v18;
            *(uint64_u *)(v19 + 32) = 0;
            v34 = sub_1410fa870(v31, v33, __noarg, v32 == NULL ? 0 : (uint64_t)v32 + 8, 0, v18, v20, &shadow_0);
            v11 = shadow_0;
        } else {
            v35 = *(ptr_u *)a2->f0x10_64;
            v36 = as_f32((uint32_t)v6) * v35->f0x50_f32;
            v37 = v7 * v35->f0x54_f32;
            if (v4 == 0) {
                v38 = 0.0f;
            } else {
                v38 = (v37 - v36) / (float)(int64_t)(uint64_t)v4;
            }
            v34 = sub_1410fa610(*(uint64_u *)a2->f0x8_64, v5 == NULL ? 0 : (uint64_t)v5 + 8, 0, insert128(v6, as_u32(v36), 0, 32), v38);
            v11 = *(uint32_u *)(*(uint64_u *)a2->f0x8_64 + 12);
        }
        if (!(as_f32((uint32_t)v34) > 0.0f)) {
            v12 = -200.0f;
        } else {
            v12 = as_f32((uint32_t)log10f() /* likely */) * 20.0f;
        }
    }
    v39 = (struct s_1410fb030_33 *)this->f0x10_64;
    v40 = f32_min_x86(f32_max_x86(v39->f0x10_f32, v12), v39->f0x14_f32);
    if (v39->f0x1c_8 == 0) {
        v41 = (uint128_t)as_u32(v40);
    } else {
        v41 = (uint128_t)as_u32(f32_max_x86(v40, this->f0x3c_f32));
    }
    if (v39 != NULL) {
        v42 = (void *)v39 + 8;
    } else {
        v42 = NULL;
    }
    sub_1410fa260(v41, v3, v42, (void *)this + 48);
    if (v11 == 17) {
        if (!(*(float_u *)(this->f0x10_64 + 16) >= this->f0x3c_f32) && a2->f0x0_32 != 0) {
            v43 = *(ptr_u *)a2->f0x8_64;
            v44 = v43->f0x10_16;
            v45 = v43->f0x12_16;
            v46 = v43->f0x8_8;
            v47 = v45 >= v44 ? v44 : v45;
            if (v44 != v47) {
                if (v46 != 0) {
                    v48 = 0;
                    v49 = v46;
                    do {
                        memset(v43->f0x0_64 + ((v43->f0x10_16 * v48 + v47) << 2), 0, (uint64_t)(v44 - (uint32_t)v47) << 2) /* likely */;
                        v48 = v48 + 1;
                        v49 = v49 - 1;
                    } while (v49 != 0);
                }
                v43->f0x12_16 = v43->f0x10_16;
            }
            *(uint32_u *)(*(uint64_u *)a2->f0x8_64 + 12) = 45;
        }
    }
    v50 = (struct s_1410fb030_33 *)this->f0x10_64;
    this->f0x60_32 = v50->f0x10_32;
    v51 = (void *)this->f0x18_64;
    this->f0x74_32 = v50->f0x20_32;
    this->f0x70_32 = (uint32_t)VCALL(v51, 12)(v51) /* likely */;
    if (*(uint32_u *)(this->f0x10_64 + 36) != 1) {
        v52 = 0xffffffffffffffff;
    } else {
        v53 = (void *)this->f0x18_64;
        if (VCALL(v53, 2)(v53) /* likely */ == 0) {
            v52 = 0xffffffffffffffff;
        } else {
            v54 = (void *)this->f0x18_64;
            v55 = (void *)VCALL(v54, 2)(v54) /* likely */;
            v52 = VCALL(v55, 1)(v55) /* likely */;
        }
    }
    if (this->f0x68_64 != v52 || this->f0x64_32 != *(uint32_u *)(this->f0x10_64 + 44)) {
        v56 = (struct s_1410fb030_33 *)this->f0x10_64;
        this->f0x68_64 = v52;
        this->f0x64_32 = v56->f0x2c_32;
        sub_1410fbec0(this->f0x28_64, this);
        sub_1410fbe10(this->f0x28_64, this);
    }
    return;
}
