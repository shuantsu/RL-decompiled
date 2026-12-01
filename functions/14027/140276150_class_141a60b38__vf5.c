/* class_141a60b38::vf5 @ 0x140276150
 * name: class_141a60b38::vf5 (vtable); C name class_141a60b38__vf5
 * 1681 bytes, 87 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140276271 sub_1402c4250
 *   0x1402762eb sub_1402c4290
 *   0x140276470 sub_1402c4250
 *   0x1402764d5 sub_1402c4290
 *   0x14027662a sub_1402c4250
 *   0x14027668c sub_1402c4290
 * structure: 45 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60b38 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x141a60b38 vtable_141a60b38 [code]
 *   slot 5 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: void class_141a60b38__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140276150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_140276150_32 * */
    uint64_t f0x78_64; /* struct s_140276150_33 * */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* struct s_140276150_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140276150_1) == 144, "");

struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x44_32, f0x48_8, f0x74_32, f0x78_32, … (27 in all) */

struct s_140276150_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140276150_32) == 76, "");

struct s_140276150_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140276150_33) == 16, "");

struct s_140276150_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140276150_34) == 20, "");

// 0x140276150 class_141a60b38__vf5 (1681 bytes)
// likely: that there is no result (heuristic)
void class_141a60b38__vf5(struct class_141a60b38 *this, struct s_140276150_1 *a2)
{
    int32_t v1, v2, v4, v17, v18, v20, v31, v32, v34;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v12, v14, v16, v19, v22, v23, v24, v25, v26, v27, v29, v33,
        v36, v37, v38, v39, v40, v41, v42, v44;
    void *v5, *v21, *v35;
    struct s_140276150_32 *v13;
    int64_t v15, v30, v45;
    struct s_140276150_33 *v28;
    struct s_140276150_34 *v43;

    this->f0x20_32 = v_fconvert64to32x2((uint128_t)a2->f0x20_64);
    this->f0x24_32 = v_fconvert64to32x2((uint128_t)a2->f0x28_64);
    this->f0x28_32 = v_fconvert64to32x2((uint128_t)a2->f0x30_64);
    this->f0x2c_32 = v_fconvert64to32x2((uint128_t)a2->f0x38_64);
    this->f0x10_32 = v_fconvert64to32x2((uint128_t)a2->f0x0_64);
    this->f0x14_32 = v_fconvert64to32x2((uint128_t)a2->f0x8_64);
    this->f0x18_32 = v_fconvert64to32x2((uint128_t)a2->f0x10_64);
    this->f0x1c_32 = v_fconvert64to32x2((uint128_t)a2->f0x18_64);
    this->f0x30_32 = v_fconvert64to32x2((uint128_t)a2->f0x40_64);
    this->f0x34_32 = v_fconvert64to32x2((uint128_t)a2->f0x48_64);
    this->f0x38_32 = v_fconvert64to32x2((uint128_t)a2->f0x50_64);
    this->f0x3c_32 = v_fconvert64to32x2((uint128_t)a2->f0x58_64);
    this->f0x44_32 = a2->f0x60_32;
    this->f0x48_8 = a2->f0x64_32 != 0;
    v1 = a2->f0x68_32;
    v2 = this->f0x74_32;
    if (v1 >= v2) {
        if (v1 > v2) {
            if ((int32_t)this->f0x78_32 < v1) {
                if (v1 == 0) {
                    v3 = 0;
                } else {
                    v3 = sub_1402c4250((int64_t)v1 << 6, 16) /* likely */;
                }
                v4 = this->f0x74_32;
                if (v4 < 1) {
                    v5 = (void *)this + 128;
                } else {
                    v6 = v3;
                    v7 = v4;
                    do {
                        if (v6 != 0) {
                            v8 = this->f0x80_64 - v3 + v6;
                            *(uint128_u *)v6 = *(uint128_u *)v8;
                            *(uint128_u *)(v6 + 16) = *(uint128_u *)(v8 + 16);
                            *(uint128_u *)(v6 + 32) = *(uint128_u *)(v8 + 32);
                            *(uint128_u *)(v6 + 48) = *(uint128_u *)(v8 + 48);
                        }
                        v6 = v6 + 64;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                    v5 = (void *)this + 128;
                }
                v9 = *(uint64_u *)v5;
                if (v9 != 0) {
                    if (this->f0x88_8 != 0) {
                        sub_1402c4290(v9);
                    }
                    *(uint64_u *)v5 = 0;
                }
                this->f0x88_8 = 1;
                *(uint64_u *)v5 = v3;
                this->f0x78_32 = v1;
            }
        }
        if (v2 < v1) {
            v10 = (int64_t)v2 << 6;
            v11 = v1 - (int64_t)v2;
            do {
                v12 = this->f0x80_64 + v10;
                if (v12 != 0) {
                    *(uint128_u *)v12 = 0;
                    *(uint128_u *)(v12 + 16) = 0;
                    *(uint128_u *)(v12 + 32) = 0;
                    *(uint128_u *)(v12 + 48) = 0;
                }
                v10 = v10 + 64;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    }
    this->f0x74_32 = v1;
    if (v1 != 0) {
        v13 = (struct s_140276150_32 *)a2->f0x70_64;
        if (v1 >= 1) {
            v14 = 0;
            v15 = 0;
            do {
                v14 = v14 + 64;
                v15 = v15 + 1;
                v16 = this->f0x80_64 + v14;
                *(uint32_u *)(v16 - 48) = v_fconvert64to32x2((uint128_t)v13->f0x20_64);
                *(uint32_u *)(v16 - 44) = v_fconvert64to32x2((uint128_t)v13->f0x28_64);
                *(uint32_u *)(v16 - 40) = v_fconvert64to32x2((uint128_t)v13->f0x30_64);
                *(uint32_u *)(v16 - 36) = v_fconvert64to32x2((uint128_t)v13->f0x38_64);
                *(uint32_u *)(v16 - 64) = v_fconvert64to32x2((uint128_t)v13->f0x0_64);
                *(uint32_u *)(v16 - 60) = v_fconvert64to32x2((uint128_t)v13->f0x8_64);
                *(uint32_u *)(v16 - 56) = v_fconvert64to32x2((uint128_t)v13->f0x10_64);
                *(uint32_u *)(v16 - 52) = v_fconvert64to32x2((uint128_t)v13->f0x18_64);
                *(uint32_u *)(v16 - 32) = v13->f0x40_32;
                *(uint32_u *)(this->f0x80_64 + v14 - 28) = v13->f0x44_32;
                *(uint32_u *)(this->f0x80_64 + v14 - 24) = v13->f0x48_32;
                v13 = (void *)v13 + 80;
            } while (v15 < v1);
        }
    }
    v17 = a2->f0x6c_32;
    v18 = this->f0xb4_32;
    if (v17 >= v18) {
        if (v17 > v18) {
            if ((int32_t)this->f0xb8_32 < v17) {
                if (v17 == 0) {
                    v19 = 0;
                } else {
                    v19 = sub_1402c4250((int64_t)v17 << 4, 16) /* likely */;
                }
                v20 = this->f0xb4_32;
                if (v20 < 1) {
                    v21 = (void *)this + 192;
                } else {
                    v22 = v19;
                    v23 = v20;
                    do {
                        if (v22 != 0) {
                            *(uint128_u *)v22 = *(uint128_u *)(v22 - v19 + this->f0xc0_64);
                        }
                        v22 = v22 + 16;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    v21 = (void *)this + 192;
                }
                v24 = *(uint64_u *)v21;
                if (v24 != 0) {
                    if (this->f0xc8_8 != 0) {
                        sub_1402c4290(v24);
                    }
                    *(uint64_u *)v21 = 0;
                }
                this->f0xc8_8 = 1;
                *(uint64_u *)v21 = v19;
                this->f0xb8_32 = v17;
            }
        }
        if (v18 < v17) {
            v25 = (int64_t)v18 << 4;
            v26 = v17 - (int64_t)v18;
            do {
                v27 = this->f0xc0_64 + v25;
                if (v27 != 0) {
                    *(uint128_u *)v27 = 0;
                }
                v25 = v25 + 16;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
    }
    this->f0xb4_32 = v17;
    if (v17 != 0) {
        v28 = (struct s_140276150_33 *)a2->f0x78_64;
        if (v17 >= 1) {
            v29 = 0;
            v30 = 0;
            do {
                v29 = v29 + 16;
                v30 = v30 + 1;
                *(uint32_u *)(v29 + this->f0xc0_64 - 4) = v28->f0xc_32;
                *(uint16_u *)(v29 + this->f0xc0_64 - 10) = v28->f0x6_16;
                *(uint16_u *)(v29 + this->f0xc0_64 - 8) = v28->f0x8_16;
                *(uint16_u *)(v29 + this->f0xc0_64 - 6) = v28->f0xa_16;
                *(uint16_u *)(v29 + this->f0xc0_64 - 16) = v28->f0x0_16;
                *(uint16_u *)(v29 + this->f0xc0_64 - 14) = v28->f0x2_16;
                *(uint16_u *)(v29 + this->f0xc0_64 - 12) = v28->f0x4_16;
                v28 = (void *)v28 + 16;
            } while (v30 < v17);
        }
    }
    this->f0xd0_32 = a2->f0x80_32;
    v31 = a2->f0x84_32;
    v32 = this->f0xdc_32;
    if (v31 >= v32) {
        if (v31 > v32) {
            if ((int32_t)this->f0xe0_32 < v31) {
                if (v31 == 0) {
                    v33 = 0;
                } else {
                    v33 = sub_1402c4250((int64_t)v31 << 5, 16) /* likely */;
                }
                v34 = this->f0xdc_32;
                if (v34 < 1) {
                    v35 = (void *)this + 232;
                } else {
                    v36 = v33;
                    v37 = v34;
                    do {
                        if (v36 != 0) {
                            v38 = this->f0xe8_64 - v33 + v36;
                            *(uint128_u *)v36 = *(uint128_u *)v38;
                            *(uint128_u *)(v36 + 16) = *(uint128_u *)(v38 + 16);
                        }
                        v36 = v36 + 32;
                        v37 = v37 - 1;
                    } while (v37 != 0);
                    v35 = (void *)this + 232;
                }
                v39 = *(uint64_u *)v35;
                if (v39 != 0) {
                    if (this->f0xf0_8 != 0) {
                        sub_1402c4290(v39);
                    }
                    *(uint64_u *)v35 = 0;
                }
                this->f0xf0_8 = 1;
                *(uint64_u *)v35 = v33;
                this->f0xe0_32 = v31;
            }
        }
        if (v32 < v31) {
            v40 = (int64_t)v32 << 5;
            v41 = v31 - (int64_t)v32;
            do {
                v42 = this->f0xe8_64 + v40;
                if (v42 != 0) {
                    *(uint128_u *)v42 = __undef128();
                    *(uint128_u *)(v42 + 16) = __undef128();
                }
                v40 = v40 + 32;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
    }
    this->f0xdc_32 = v31;
    if (v31 != 0) {
        v43 = (struct s_140276150_34 *)a2->f0x88_64;
        if (v31 >= 1) {
            v44 = 0;
            v45 = 0;
            do {
                v44 = v44 + 32;
                v45 = v45 + 1;
                *(uint16_u *)(v44 + this->f0xe8_64 - 26) = v43->f0xe_16;
                *(uint16_u *)(v44 + this->f0xe8_64 - 24) = v43->f0x10_16;
                *(uint16_u *)(v44 + this->f0xe8_64 - 22) = v43->f0x12_16;
                *(uint16_u *)(v44 + this->f0xe8_64 - 32) = v43->f0x8_16;
                *(uint16_u *)(v44 + this->f0xe8_64 - 30) = v43->f0xa_16;
                *(uint16_u *)(v44 + this->f0xe8_64 - 28) = v43->f0xc_16;
                *(uint32_u *)(v44 + this->f0xe8_64 - 20) = v43->f0x0_32;
                *(uint32_u *)(v44 + this->f0xe8_64 - 16) = v43->f0x4_32;
                v43 = (void *)v43 + 20;
            } while (v45 < v31);
        }
    }
    return;
}
