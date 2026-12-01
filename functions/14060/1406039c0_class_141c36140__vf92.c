/* class_141c36140::vf92 @ 0x1406039c0
 * name: class_141c36140::vf92 (vtable); C name class_141c36140__vf92
 * 805 bytes, 52 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140603a3d sub_1405d3f10
 *   0x140603a63 sub_1405ce800
 *   0x140603b12 sub_1405e0ee0
 *   0x140603b23 (indirect)
 *   0x140603b6d sub_1402d7bd0
 *   0x140603b8e sub_140324c10
 *   0x140603bd3 (indirect)
 *   0x140603c21 (indirect)
 *   0x140603c3b (indirect)
 *   0x140603c8c sub_140644fc0
 * tail calls:
 *   sub_140631b00
 *   sub_1405ffee0
 * structure: 33 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c36140 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141c36140 vtable_141c36140 [code]
 *   slot 92 of 0x141c3a550 vtable_141c3a550 [code]
 * interface:
 *   signature: ? class_141c36140__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_8, f0xa8_32, f0x138_32, f0x13c_8, f0x13c_32, f0x140_32, f0x144_32, f0x150_64, f0x160_64, f0x170_64, f0x178_64 */

struct s_1406039c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_32) == 164, "");

struct s_1406039c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[512];
    uint64_t f0x298_64; /* struct s_1405ce800_0 * */
    uint8_t _pad_0x2a0[108];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    uint8_t _pad_0x310[472];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_33) == 1260, "");

struct s_1405ce800_0; /* likely: accessed elsewhere (types.h) */

struct s_1406039c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_34) == 356, "");

struct s_1406039c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_35) == 172, "");

struct s_1406039c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_36) == 172, "");

struct s_1406039c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_37) == 680, "");

struct s_1406039c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_38) == 1160, "");

struct s_1406039c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406039c0_39) == 120, "");

// 0x1406039c0 class_141c36140__vf92 (805 bytes)
__regs_t class_141c36140__vf92(struct class_141c36140 *this, uint128_t a2)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_1406039c0_34 *v1;
    uint64_t v2, v8, v21, v22, v23, v28;
    int32_t v3, v6, v17, v19, v20, v29, v31;
    void *v4, *v5, *v9, *v13, *v16, *v18, *v30, *v34, *v35;
    int64_t v7;
    struct s_1406039c0_35 *v10;
    float v11, v15;
    uint128_t v12, v37;
    struct s_1406039c0_36 *v14;
    uint8_t v24;
    struct s_1406039c0_32 *v25, *v27;
    struct s_1406039c0_33 *v26, *v33;
    uint32_t v32;
    struct s_1406039c0_39 *v36, *v38;

    if (this->f0x160_64 != 0) {
        if (this->f0x150_64 != 0) {
            v1 = (struct s_1406039c0_34 *)sub_1405ce800(*(uint64_u *)(this->f0x88_64 + 664), /*out xmm0*/ &xmm0);
            if (v1 != NULL) {
                v2 = this->f0x160_64;
                if (v2 != 0) {
                    v3 = v1->f0x160_32;
                    if (v3 >= 1) {
                        v4 = (void *)v1->f0x158_64;
                        v5 = v4 + 32;
                        v6 = 0;
                        v7 = 0;
                        while (*(uint64_u *)v5 != v2) {
                            v7 = v7 + 1;
                            if (v7 >= v3) goto L_b28;
                            v5 = v5 + 48;
                            v6 = v6 + 1;
                        }
                        if (v6 != -1) {
                            v8 = (int64_t)v6 * 48 + (uint64_t)v4;
                            if ((this->f0x13c_32 & 0xc00) == 2048) {
                                v9 = (void *)(v8 + 16);
                                v10 = *(ptr_u *)v9;
                                if (v10 == NULL) {
                                    *(ptr_u *)v9 = this;
                                } else {
                                    v11 = this->f0xa8_f32;
                                    if (!(v11 > v10->f0xa8_f32)) {
                                        xmm0 = (uint128_t)as_u32(v11);
                                    } else {
                                        *(ptr_u *)v9 = this;
                                        if ((this->f0x90_8 & 2) == 0) {
                                            xmm0 = (uint128_t)as_u32(v11);
                                        } else {
                                            v12 = sub_1405e0ee0(this, *(uint32_u *)(v8 + 44)) /* likely */;
                                            this->vt->vf106_DumpTempAllocsToFile(this, v12, 0, /*out xmm0*/ &xmm0) /* likely */;
                                        }
                                    }
                                }
                            }
                            if ((int8_t)this->f0x13c_8 >= 0) {
                                v13 = (void *)(v8 + 24);
                                v14 = *(ptr_u *)v13;
                                if (v14 == NULL) {
                                    *(ptr_u *)v13 = this;
                                } else {
                                    v15 = this->f0xa8_f32;
                                    if (!(v15 > v14->f0xa8_f32)) {
                                        xmm0 = (uint128_t)as_u32(v15);
                                    } else {
                                        xmm0 = (uint128_t)as_u32(v15);
                                        *(ptr_u *)v13 = this;
                                    }
                                }
                            }
                            v16 = (void *)(v8 + 8);
                            v17 = *(uint32_u *)v16;
                            v18 = (void *)(v8 + 12);
                            v19 = *(uint32_u *)v18;
                            v20 = v17 + 1;
                            *(uint32_u *)v16 = v20;
                            if (v20 <= v19) {
                                *(ptr_u *)(*(uint64_u *)v8 + ((int64_t)v17 << 3)) = this;
                            } else {
                                v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
                                *(uint32_u *)v18 = v21;
                                v22 = *(uint64_u *)v8;
                                if (v22 != 0 || (int32_t)v21 >= 1) {
                                    v23 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8, /*out xmm0*/ &xmm0) /* likely */;
                                    *(uint64_u *)v8 = v23;
                                    *(ptr_u *)(*(uint64_u *)v8 + ((int64_t)v17 << 3)) = this;
                                } else {
                                    *(ptr_u *)(*(uint64_u *)v8 + ((int64_t)v17 << 3)) = this;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v24 = this->f0x13c_8 & 1;
        this->f0x144_32 = this->f0x140_32;
        if (v24 != 0) {
            v25 = (struct s_1406039c0_32 *)this->f0x150_64;
            if (v25 != NULL) {
                v26 = (struct s_1406039c0_33 *)this->f0x88_64;
                sub_1405d3f10(this, v25->f0xa0_f32 * this->f0x138_f32 * v26->f0x30c_f32 * as_f32((uint32_t)a2), a2, ~v26->f0x4e8_32 >> 31, /*out xmm0*/ &xmm0);
            }
        }
    }
L_b28:
    v27 = (struct s_1406039c0_32 *)this->f0x150_64;
    if (v27 != NULL) {
        if ((int32_t)v27->f0x80_32 >= 1) {
            v28 = 0;
            v29 = 0;
            do {
                v30 = *(ptr_u *)(v28 + v27->f0x78_64);
                if (v30 != NULL) {
                    VCALL(v30, 80)(v30, this, /*out xmm0*/ &xmm0) /* likely */;
                }
                v27 = (struct s_1406039c0_32 *)this->f0x150_64;
                v31 = v29 + 1;
                v28 = v28 + 8;
                v29 = v31;
            } while (v29 < (int32_t)v27->f0x80_32);
        }
    }
    if (this->f0x178_64 == 0) {
        if (this->f0x170_64 != 0) {
            v32 = this->f0x13c_32 & 0x4001;
            if (v32 == 0x4001 && (this->f0x90_8 & 1) != 0) {
                return __tailcall(sub_1405ffee0(this));
            }
            v27 = (struct s_1406039c0_32 *)(uint64_t)v32;
        }
    } else {
        v33 = (struct s_1406039c0_33 *)this->f0x88_64;
        if (v33 != NULL) {
            v34 = (void *)v33->f0x90_64;
            if (v34 != NULL) {
                v27 = (struct s_1406039c0_32 *)VCALL(v34, 182)(v34, /*out xmm0*/ &xmm0) /* likely */;
                if (v27 != NULL) {
                    v35 = *(ptr_u *)((void *)v27 + 672);
                    if (v35 != NULL) {
                        v27 = (struct s_1406039c0_32 *)VCALL(v35, 179)(v35, /*out xmm0*/ &xmm0) /* likely */;
                        if (v27 != NULL && *(uint64_u *)((void *)v27 + 1152) != 0) {
                            if ((this->f0x13c_8 & 1) != 0 && (this->f0x90_8 & 1) != 0) {
                                return __tailcall(sub_140631b00(this->f0x178_64, this->f0xa8_32));
                            }
                        }
                    }
                }
            }
        }
        v36 = (struct s_1406039c0_39 *)this->f0x178_64;
        if (v36 != NULL) {
            sub_140644fc0(v36, 1, /*out xmm0*/ &v37);
            v38 = (struct s_1406039c0_39 *)this->f0x178_64;
            v38->f0x74_32 = v38->f0x74_32 | 4;
            this->f0x178_64 = 0;
            return __regs(/*rax*/ (uint64_t)v38, /*xmm0*/ v37);
        }
    }
    return __regs(/*rax*/ (uint64_t)v27, /*xmm0*/ xmm0);
}
