/* class_141d54898::vf84 @ 0x140b57a60
 * name: class_141d54898::vf84 (vtable); C name class_141d54898__vf84
 * 1047 bytes, 50 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b57ad4 (indirect)
 *   0x140b57ae7 sub_140b4fba0
 *   0x140b57b20 sub_1406bf810
 *   0x140b57b4d sub_140b4fba0
 *   0x140b57d65 sqrt (import)
 *   0x140b57dcb sub_140b45fe0
 *   0x140b57e24 cosf (import)
 *   0x140b57e4d sub_140b45fe0
 *   0x140b57e5d sub_140b5a800
 *   0x140b57e6d sub_140b59f40
 * structure: 26 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141d54898 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d54898 vtable_141d54898 [code]
 * interface:
 *   signature: void class_141d54898__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x258_8, f0x258_32, f0x260_64, f0x268_8, f0x270_32, f0x274_32, f0x278_32, f0x27c_32, f0x28c_32, f0x294_32, f0x2a8_32, f0x2ac_32, f0x2b0_32, f0x2b4_32, … (17 in all) */

struct s_140b57a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b57a60_35 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* struct s_140b57a60_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_32) == 624, "");

struct s_140b57a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_33) == 12, "");

struct s_140b57a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b57a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_34) == 152, "");

struct s_140b57a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b57a60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_35) == 136, "");

struct s_140b57a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[87];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_36) == 252, "");

struct s_140b57a60_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57a60_37) == 156, "");

// 0x140b57a60 class_141d54898__vf84 (1047 bytes)
// likely: that there is no result (heuristic)
void class_141d54898__vf84(struct class_141d54898 *this, uint128_t a2)
{
    struct s_140b57a60_32 *v1;
    void *v2;
    struct s_140b57a60_33 *v3;
    int32_t v4, v8;
    uint64_t v5, v15;
    struct s_140b57a60_35 *v6;
    struct s_140b57a60_36 *v7, *v22;
    float v9, v10, v11, v12, v13, v17, v20, v23, v24, v25, v26, v29, v30;
    uint8_t v14;
    struct s_140b57a60_37 *v16, *v21;
    uint32_t v18, v31, v32;
    uint128_t v19, v27;
    double v28;
    uint64_t local_78;
    uint32_t local_70;

    if ((this->f0x258_8 & 1) != 0) {
        if (this->f0x90_64 != 0) {
            v1 = (struct s_140b57a60_32 *)this->f0x260_64;
            if (v1 != NULL) {
                this->f0x2c0_64 = (uint64_t)v1;
            } else {
                v2 = (void *)this->f0x88_64;
                v3 = (struct s_140b57a60_33 *)VCALL(v2, 15)(v2) /* likely */;
                v1 = (struct s_140b57a60_32 *)this->f0x2c0_64;
                if ((uint32_t)sub_140b4fba0(this, v1) == 0 && v3 != NULL) {
                    this->f0x2c0_64 = 0;
                    v4 = 0;
                    for (;;) {
                        if (v4 < 0) break;
                        if (v4 >= (int32_t)v3->f0x8_32) {
                            v1 = (struct s_140b57a60_32 *)this->f0x2c0_64;
                            goto L_b18;
                        }
                        v1 = *(ptr_u *)(*(uint64_u *)(v3->f0x0_64 + ((int64_t)v4 << 3)) + 144);
                        if (v1 != NULL) {
                            v5 = sub_1406bf810();
                            if (v5 != 0) {
                                v6 = (struct s_140b57a60_35 *)v1->f0x50_64;
                                if (v6 == NULL) {
                                    v1 = NULL;
                                } else {
                                    while ((uint64_t)v6 != v5) {
                                        v6 = (struct s_140b57a60_35 *)v6->f0x80_64;
                                        if (v6 == NULL) {
                                            v1 = NULL;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if ((uint32_t)sub_140b4fba0(this, v1) != 0) {
                            this->f0x2c0_64 = (uint64_t)v1;
                            goto L_b18;
                        }
                        v4 = v4 + 1;
                    }
                    v1 = (struct s_140b57a60_32 *)this->f0x2c0_64;
                }
            L_b18:
                if (v1 == NULL) {
                    this->f0x2c0_64 = 0;
                    goto L_b21;
                }
            }
            v7 = (struct s_140b57a60_36 *)v1->f0x268_64;
            if (v7 == NULL) {
                this->f0x2c0_64 = 0;
            } else if ((v7->f0x98_8 & 1) == 0) {
                this->f0x2c0_64 = 0;
            } else if (v7->f0x90_64 == 0) {
                this->f0x2c0_64 = 0;
            } else {
                v8 = this->f0x294_32;
                v9 = f32_max_x86(this->f0x28c_f32, 0.0001f);
                v10 = f32_max_x86(this->f0x274_f32, 0.0f);
                v11 = f32_max_x86(this->f0x2a8_f32, 0.0001f);
                this->f0x294_32 = v8 > 0 ? v8 : 1;
                this->f0x28c_f32 = v9;
                v12 = this->f0x2ac_f32;
                this->f0x274_f32 = v10;
                this->f0x2a8_f32 = v11;
                if (0.0001f > v12) {
                    v13 = 0.0001f;
                } else {
                    v13 = f32_min_x86(v12, v11);
                }
                v14 = this->f0x268_8;
                this->f0x2ac_f32 = v13;
                if (v14 == 0) {
                    sub_140b59f40(this, a2);
                } else if (v14 == 1) {
                    sub_140b5a800(this, a2);
                } else {
                    v15 = (uint32_t)v14 - 2;
                    if (v14 == 2) {
                        v16 = (struct s_140b57a60_37 *)this->f0x90_64;
                        v17 = v10 * as_f32((uint32_t)a2) + this->f0x2b4_f32;
                        this->f0x2b4_f32 = v17;
                        v18 = v16->f0x98_32;
                        local_78 = v16->f0x90_64;
                        local_70 = v18;
                        v19 = cosf(v15, v17, 0.0) /* likely */;
                        v20 = as_f32((uint32_t)v19) * this->f0x270_f32;
                        sub_140b45fe0(v1->f0x268_64, &local_78, v20, this->f0x27c_32, 0);
                    } else if (v14 == 3) {
                        v21 = (struct s_140b57a60_37 *)this->f0x90_64;
                        v22 = (struct s_140b57a60_36 *)v1->f0x268_64;
                        v23 = (v21->f0x94_f32 - v1->f0x94_f32) * v22->f0xf4_f32 + (v21->f0x90_f32 - v1->f0x90_f32) * v22->f0xf0_f32 + (v21->f0x98_f32 - v1->f0x98_f32) * v22->f0xf8_f32;
                        if (!(v23 >= 0.0f)) {
                            v24 = -1.0f;
                        } else {
                            v24 = 1.0f;
                        }
                        v25 = as_f32(as_u32(v23) & 0x7fffffff);
                        if (v11 > v25) {
                            v26 = v11 * v11 - v25 * v25;
                            v27 = v_fconvert32to64x2((uint64_t)as_u32(v26));
                            if (0.0 > as_f64((uint64_t)v27)) {
                                v28 = as_f64((uint64_t)sqrt(v15, v26) /* likely */);
                            } else {
                                v28 = as_f64((uint64_t)v_fsqrt64x2(v27));
                            }
                            if (!(v25 > v13)) {
                                v29 = v25 / v13;
                            } else {
                                v29 = 1.0f - (v25 - v13) / (v11 - v13);
                            }
                            v30 = v24 * this->f0x2b0_f32;
                            v31 = v21->f0x98_32;
                            local_78 = v21->f0x90_64;
                            local_70 = v31;
                            sub_140b45fe0(v22, &local_78, v30 * v29, (float)v28, 0);
                        }
                    }
                }
            }
        }
    }
L_b21:
    v32 = this->f0x258_32;
    if (((uint8_t)v32 & 4) != 0) {
        this->f0x258_32 = (v32 ^ 1) & 0xfffffffb;
    }
    return;
}
