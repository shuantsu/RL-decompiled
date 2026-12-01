/* class_141a60b38::vf4 @ 0x1402767f0
 * name: class_141a60b38::vf4 (vtable); C name class_141a60b38__vf4
 * 2115 bytes, 90 blocks, 493 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402768b1 sub_1402c4250
 *   0x14027692f sub_1402c4290
 *   0x140276cd1 sub_1402c4250
 *   0x140276d35 sub_1402c4290
 *   0x140276e88 sub_1402c4250
 *   0x140276eea sub_1402c4290
 * structure: 47 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60b38 (slot 4, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 4 of 0x141a60b38 vtable_141a60b38 [code]
 *   slot 4 of 0x141a61eb0 vtable_141a61eb0 [code]
 * interface:
 *   signature: void class_141a60b38__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x44_32, f0x48_8, f0x74_32, f0x78_32, … (27 in all) */

struct s_1402767f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_1402767f0_32 * */
    uint64_t f0x50_64; /* struct s_1402767f0_33 * */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402767f0_1) == 96, "");

struct s_1402767f0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402767f0_32) == 16, "");

struct s_1402767f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402767f0_33) == 20, "");

// 0x1402767f0 class_141a60b38__vf4 (2115 bytes)
// likely: that there is no result (heuristic)
void class_141a60b38__vf4(struct class_141a60b38 *this, struct s_1402767f0_1 *a2)
{
    int32_t v1, v2, v4, v29, v30, v32, v43, v44, v46;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v19, v20, v21, v23, v24, v27, v28, v31,
        v34, v35, v36, v37, v38, v39, v41, v45, v48, v49, v50, v51, v52, v53, v54, v56;
    void *v5, *v13, *v18, *v22, *v25, *v26, *v33, *v47;
    int64_t v14, v42, v57;
    struct s_1402767f0_32 *v40;
    struct s_1402767f0_33 *v55;

    this->f0x20_32 = a2->f0x10_32;
    this->f0x24_32 = a2->f0x14_32;
    this->f0x28_32 = a2->f0x18_32;
    this->f0x2c_32 = a2->f0x1c_32;
    this->f0x10_32 = a2->f0x0_32;
    this->f0x14_32 = a2->f0x4_32;
    this->f0x18_32 = a2->f0x8_32;
    this->f0x1c_32 = a2->f0xc_32;
    this->f0x30_32 = a2->f0x20_32;
    this->f0x34_32 = a2->f0x24_32;
    this->f0x38_32 = a2->f0x28_32;
    this->f0x3c_32 = a2->f0x2c_32;
    this->f0x44_32 = a2->f0x30_32;
    this->f0x48_8 = a2->f0x34_32 != 0;
    v1 = this->f0x74_32;
    v2 = a2->f0x38_32;
    if (v2 >= v1) {
        if (v2 > v1) {
            if ((int32_t)this->f0x78_32 < v2) {
                if (v2 == 0) {
                    v3 = 0;
                } else {
                    v3 = sub_1402c4250((int64_t)v2 << 6, 16) /* likely */;
                }
                v4 = this->f0x74_32;
                if (v4 < 1) {
                    v5 = (void *)this + 128;
                } else {
                    v6 = v3;
                    v7 = v4;
                    do {
                        if (v6 != 0) {
                            v8 = v6 - v3 + this->f0x80_64;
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
                this->f0x78_32 = v2;
            }
        }
        if (v1 < v2) {
            v10 = (int64_t)v1 << 6;
            v11 = v2 - (int64_t)v1;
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
    this->f0x74_32 = v2;
    if (v2 != 0) {
        v13 = (void *)a2->f0x40_64;
        if (v2 < 4) {
            v14 = 0;
        } else {
            v15 = 0;
            v16 = 128;
            v14 = 0;
            for (;;) {
                v17 = this->f0x80_64 + v15;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)(v13 + 16);
                *(uint32_u *)(v17 + 20) = *(uint32_u *)(v13 + 20);
                *(uint32_u *)(v17 + 24) = *(uint32_u *)(v13 + 24);
                *(uint32_u *)(v17 + 28) = *(uint32_u *)(v13 + 28);
                *(uint32_u *)v17 = *(uint32_u *)v13;
                *(uint32_u *)(v17 + 4) = *(uint32_u *)(v13 + 4);
                *(uint32_u *)(v17 + 8) = *(uint32_u *)(v13 + 8);
                *(uint32_u *)(v17 + 12) = *(uint32_u *)(v13 + 12);
                *(uint32_u *)(v17 + 32) = *(uint32_u *)(v13 + 32);
                *(uint32_u *)(this->f0x80_64 + v15 + 36) = *(uint32_u *)(v13 + 36);
                *(uint32_u *)(this->f0x80_64 + v15 + 40) = *(uint32_u *)(v13 + 40);
                v18 = (void *)this->f0x80_64;
                v19 = v16 + (uint64_t)v18;
                *(uint32_u *)(v19 - 48) = *(uint32_u *)(v13 + 64);
                *(uint32_u *)(v19 - 44) = *(uint32_u *)(v13 + 68);
                *(uint32_u *)(v19 - 40) = *(uint32_u *)(v13 + 72);
                *(uint32_u *)(v19 - 36) = *(uint32_u *)(v13 + 76);
                v20 = v15 + (uint64_t)v18;
                *(uint32_u *)(v20 + 64) = *(uint32_u *)(v13 + 48);
                *(uint32_u *)(v20 + 68) = *(uint32_u *)(v13 + 52);
                *(uint32_u *)(v20 + 72) = *(uint32_u *)(v13 + 56);
                *(uint32_u *)(v20 + 76) = *(uint32_u *)(v13 + 60);
                *(uint32_u *)(v20 + 96) = *(uint32_u *)(v13 + 80);
                *(uint32_u *)(this->f0x80_64 + v15 + 100) = *(uint32_u *)(v13 + 84);
                *(uint32_u *)(this->f0x80_64 + v15 + 104) = *(uint32_u *)(v13 + 88);
                v21 = v15 + this->f0x80_64;
                *(uint32_u *)(v21 + 144) = *(uint32_u *)(v13 + 112);
                *(uint32_u *)(v21 + 148) = *(uint32_u *)(v13 + 116);
                *(uint32_u *)(v21 + 152) = *(uint32_u *)(v13 + 120);
                *(uint32_u *)(v21 + 156) = *(uint32_u *)(v13 + 124);
                *(uint32_u *)(v21 + 128) = *(uint32_u *)(v13 + 96);
                *(uint32_u *)(v21 + 132) = *(uint32_u *)(v13 + 100);
                *(uint32_u *)(v21 + 136) = *(uint32_u *)(v13 + 104);
                *(uint32_u *)(v21 + 140) = *(uint32_u *)(v13 + 108);
                *(uint32_u *)(v21 + 160) = *(uint32_u *)(v13 + 128);
                *(uint32_u *)(this->f0x80_64 + v15 + 164) = *(uint32_u *)(v13 + 132);
                *(uint32_u *)(this->f0x80_64 + v15 + 168) = *(uint32_u *)(v13 + 136);
                v22 = (void *)this->f0x80_64;
                v23 = v15 + (uint64_t)v22;
                *(uint32_u *)(v23 + 208) = *(uint32_u *)(v13 + 160);
                *(uint32_u *)(v23 + 212) = *(uint32_u *)(v13 + 164);
                *(uint32_u *)(v23 + 216) = *(uint32_u *)(v13 + 168);
                v15 = v15 + 256;
                v24 = v15 + (uint64_t)v22;
                *(uint32_u *)(v24 - 36) = *(uint32_u *)(v13 + 172);
                v14 = v14 + 4;
                *(uint32_u *)(v24 - 64) = *(uint32_u *)(v13 + 144);
                *(uint32_u *)(v24 - 60) = *(uint32_u *)(v13 + 148);
                *(uint32_u *)(v24 - 56) = *(uint32_u *)(v13 + 152);
                *(uint32_u *)(v24 - 52) = *(uint32_u *)(v13 + 156);
                *(uint32_u *)(v24 - 32) = *(uint32_u *)(v13 + 176);
                *(uint32_u *)(this->f0x80_64 + v15 - 28) = *(uint32_u *)(v13 + 180);
                v25 = v13 + 192;
                *(uint32_u *)(this->f0x80_64 + v15 - 24) = *(uint32_u *)(v13 + 184);
                if (v14 < (int64_t)v2 - 3) {
                    v13 = v25;
                    v16 = v16 + 256;
                } else {
                    v13 = v25;
                    break;
                }
            }
        }
        v26 = v13 + 20;
        v27 = v14 << 6;
        while (v14 < v2) {
            v27 = v27 + 64;
            v14 = v14 + 1;
            v28 = this->f0x80_64 + v27;
            *(uint32_u *)(v28 - 48) = *(uint32_u *)(v26 - 4);
            *(uint32_u *)(v28 - 44) = *(uint32_u *)v26;
            *(uint32_u *)(v28 - 40) = *(uint32_u *)(v26 + 4);
            *(uint32_u *)(v28 - 36) = *(uint32_u *)(v26 + 8);
            *(uint32_u *)(v28 - 64) = *(uint32_u *)(v26 - 20);
            *(uint32_u *)(v28 - 60) = *(uint32_u *)(v26 - 16);
            *(uint32_u *)(v28 - 56) = *(uint32_u *)(v26 - 12);
            *(uint32_u *)(v28 - 52) = *(uint32_u *)(v26 - 8);
            *(uint32_u *)(v28 - 32) = *(uint32_u *)(v26 + 12);
            *(uint32_u *)(this->f0x80_64 + v27 - 28) = *(uint32_u *)(v26 + 16);
            *(uint32_u *)(this->f0x80_64 + v27 - 24) = *(uint32_u *)(v26 + 20);
            v26 = v26 + 48;
        }
    }
    v29 = a2->f0x3c_32;
    v30 = this->f0xb4_32;
    if (v29 >= v30) {
        if (v29 > v30) {
            if ((int32_t)this->f0xb8_32 < v29) {
                if (v29 == 0) {
                    v31 = 0;
                } else {
                    v31 = sub_1402c4250((int64_t)v29 << 4, 16) /* likely */;
                }
                v32 = this->f0xb4_32;
                if (v32 < 1) {
                    v33 = (void *)this + 192;
                } else {
                    v34 = v31;
                    v35 = v32;
                    do {
                        if (v34 != 0) {
                            *(uint128_u *)v34 = *(uint128_u *)(v34 - v31 + this->f0xc0_64);
                        }
                        v34 = v34 + 16;
                        v35 = v35 - 1;
                    } while (v35 != 0);
                    v33 = (void *)this + 192;
                }
                v36 = *(uint64_u *)v33;
                if (v36 != 0) {
                    if (this->f0xc8_8 != 0) {
                        sub_1402c4290(v36);
                    }
                    *(uint64_u *)v33 = 0;
                }
                this->f0xc8_8 = 1;
                *(uint64_u *)v33 = v31;
                this->f0xb8_32 = v29;
            }
        }
        if (v30 < v29) {
            v37 = (int64_t)v30 << 4;
            v38 = v29 - (int64_t)v30;
            do {
                v39 = this->f0xc0_64 + v37;
                if (v39 != 0) {
                    *(uint128_u *)v39 = 0;
                }
                v37 = v37 + 16;
                v38 = v38 - 1;
            } while (v38 != 0);
        }
    }
    this->f0xb4_32 = v29;
    if (v29 != 0) {
        v40 = (struct s_1402767f0_32 *)a2->f0x48_64;
        if (v29 >= 1) {
            v41 = 0;
            v42 = 0;
            do {
                v41 = v41 + 16;
                v42 = v42 + 1;
                *(uint32_u *)(v41 + this->f0xc0_64 - 4) = v40->f0xc_32;
                *(uint16_u *)(v41 + this->f0xc0_64 - 10) = v40->f0x6_16;
                *(uint16_u *)(v41 + this->f0xc0_64 - 8) = v40->f0x8_16;
                *(uint16_u *)(v41 + this->f0xc0_64 - 6) = v40->f0xa_16;
                *(uint16_u *)(v41 + this->f0xc0_64 - 16) = v40->f0x0_16;
                *(uint16_u *)(v41 + this->f0xc0_64 - 14) = v40->f0x2_16;
                *(uint16_u *)(v41 + this->f0xc0_64 - 12) = v40->f0x4_16;
                v40 = (void *)v40 + 16;
            } while (v42 < v29);
        }
    }
    this->f0xd0_32 = a2->f0x58_32;
    v43 = a2->f0x5c_32;
    v44 = this->f0xdc_32;
    if (v43 >= v44) {
        if (v43 > v44) {
            if ((int32_t)this->f0xe0_32 < v43) {
                if (v43 == 0) {
                    v45 = 0;
                } else {
                    v45 = sub_1402c4250((int64_t)v43 << 5, 16) /* likely */;
                }
                v46 = this->f0xdc_32;
                if (v46 < 1) {
                    v47 = (void *)this + 232;
                } else {
                    v48 = v45;
                    v49 = v46;
                    do {
                        if (v48 != 0) {
                            v50 = this->f0xe8_64 - v45 + v48;
                            *(uint128_u *)v48 = *(uint128_u *)v50;
                            *(uint128_u *)(v48 + 16) = *(uint128_u *)(v50 + 16);
                        }
                        v48 = v48 + 32;
                        v49 = v49 - 1;
                    } while (v49 != 0);
                    v47 = (void *)this + 232;
                }
                v51 = *(uint64_u *)v47;
                if (v51 != 0) {
                    if (this->f0xf0_8 != 0) {
                        sub_1402c4290(v51);
                    }
                    *(uint64_u *)v47 = 0;
                }
                this->f0xf0_8 = 1;
                *(uint64_u *)v47 = v45;
                this->f0xe0_32 = v43;
            }
        }
        if (v44 < v43) {
            v52 = (int64_t)v44 << 5;
            v53 = v43 - (int64_t)v44;
            do {
                v54 = this->f0xe8_64 + v52;
                if (v54 != 0) {
                    *(uint128_u *)v54 = __undef128();
                    *(uint128_u *)(v54 + 16) = __undef128();
                }
                v52 = v52 + 32;
                v53 = v53 - 1;
            } while (v53 != 0);
        }
    }
    this->f0xdc_32 = v43;
    if (v43 != 0) {
        v55 = (struct s_1402767f0_33 *)a2->f0x50_64;
        if (v43 >= 1) {
            v56 = 0;
            v57 = 0;
            do {
                v56 = v56 + 32;
                v57 = v57 + 1;
                *(uint16_u *)(this->f0xe8_64 + v56 - 26) = v55->f0xe_16;
                *(uint16_u *)(this->f0xe8_64 + v56 - 24) = v55->f0x10_16;
                *(uint16_u *)(this->f0xe8_64 + v56 - 22) = v55->f0x12_16;
                *(uint16_u *)(v56 + this->f0xe8_64 - 32) = v55->f0x8_16;
                *(uint16_u *)(this->f0xe8_64 + v56 - 30) = v55->f0xa_16;
                *(uint16_u *)(this->f0xe8_64 + v56 - 28) = v55->f0xc_16;
                *(uint32_u *)(this->f0xe8_64 + v56 - 20) = v55->f0x0_32;
                *(uint32_u *)(this->f0xe8_64 + v56 - 16) = v55->f0x4_32;
                v55 = (void *)v55 + 20;
            } while (v57 < v43);
        }
    }
    return;
}
