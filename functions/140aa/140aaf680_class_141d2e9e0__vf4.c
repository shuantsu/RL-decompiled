/* class_141d2e9e0::vf4 @ 0x140aaf680
 * name: class_141d2e9e0::vf4 (vtable); C name class_141d2e9e0__vf4
 * 1201 bytes, 77 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaf69a class_141d30380::vf4
 *   0x140aaf6a4 sub_140afae90
 *   0x140aaf76c sub_140324c10
 *   0x140aaf79f sub_1402d7bd0
 *   0x140aaf7c7 sub_140324c10
 *   0x140aaf808 sub_140324c10
 *   0x140aaf83c sub_140324c10
 *   0x140aaf870 sub_140324c10
 *   0x140aaf8a4 sub_140324c10
 *   0x140aaf8d8 sub_140324c10
 *   0x140aaf90c sub_140324c10
 *   0x140aaf940 sub_140324c10
 *   0x140aaf974 sub_140324c10
 *   0x140aaf9a8 sub_140324c10
 * structure: 47 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2e9e0 (slot 4, overrides class_141d30380::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 * interface:
 *   signature: void class_141d2e9e0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d44058::vf107 at 0x140af8733, through class_141d2e9e0::vf4
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 */
struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct class_141d2e9e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, f0x1e0_64, f0x250_32, f0x254_32, f0x258_64, f0x260_32, f0x268_64, f0x270_32, f0x274_32, f0x278_32, f0x280_64, … (46 in all) */

struct s_140aaf680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aaf680_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_32) == 136, "");

struct s_140aaf680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_33) == 132, "");

struct s_140aaf680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_34) == 132, "");

struct s_140aaf680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_35) == 124, "");

struct s_140aaf680_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[76];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_36) == 740, "");

struct s_140aaf680_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aaf680_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_37) == 16, "");

struct s_140aaf680_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_38) == 104, "");

struct s_140aaf680_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint64_t f0x74_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaf680_39) == 124, "");

// 0x140aaf680 class_141d2e9e0__vf4 (1201 bytes)
// likely: that there is no result (heuristic)
void class_141d2e9e0__vf4(struct class_141d2e9e0 *this, struct s_140afae90_0 *a2, uint64_t a3)
{
    struct s_140aaf680_32 *v1;
    uint64_t v2, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v34, v37, v48;
    uint32_t v3, v47;
    struct s_140aaf680_34 *v4, *v5, *v9;
    int32_t v7, v8, v10, v27, v29, v31, v33, v35, v41, v43, v45, v49;
    struct s_140aaf680_35 *v22;
    uint8_t v24, v38;
    struct s_140aaf680_36 *v25, *v30, *v39, *v44;
    void *v26, *v32, *v40, *v46;
    struct s_140aaf680_37 *v28, *v42;
    struct s_140aaf680_39 *v36;

    class_141d30380__vf4((struct class_141d30380 *)this, a2, a3);
    v1 = (struct s_140aaf680_32 *)sub_140afae90(a2, 0);
    this->f0x1b0_64 = v1->f0x80_64;
    v2 = v1->f0x68_64 + 128;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 4) != 0) {
        *(uint32_u *)v2 = v3 & 0xfffffffb;
    }
    v4 = (struct s_140aaf680_34 *)this->f0x1b0_64;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    if (v4->f0x80_32 == 0) {
        v4->f0x80_32 = 1;
    }
    v5 = (struct s_140aaf680_34 *)this->f0x1b0_64;
    this->f0x278_32 = v5->f0x80_32;
    this->f0x250_32 = 1;
    this->f0x254_32 = 0xffffffff;
    this->f0x258_64 = 0;
    this->f0x260_32 = v5->f0x70_8;
    this->f0x270_32 = 0;
    if (this->f0x274_32 != 0) {
        this->f0x274_32 = 0;
        v6 = this->f0x268_64;
        if (v6 != 0) {
            this->f0x268_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = this->f0x270_32;
    v8 = this->f0x274_32;
    v9 = (struct s_140aaf680_34 *)this->f0x1b0_64;
    v10 = v7 + 1;
    this->f0x270_32 = v10;
    if (v10 > v8) {
        v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v8, 4);
        this->f0x274_32 = v11;
        v12 = this->f0x268_64;
        if (v12 != 0 || (int32_t)v11 >= 1) {
            this->f0x268_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(this->f0x268_64 + ((int64_t)v7 << 2)) = v9->f0x74_32;
    this->f0x298_32 = 0;
    if (this->f0x29c_32 != 0) {
        this->f0x29c_32 = 0;
        v13 = this->f0x290_64;
        if (v13 != 0) {
            this->f0x290_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    this->f0x2a8_32 = 0;
    if (this->f0x2ac_32 != 0) {
        this->f0x2ac_32 = 0;
        v14 = this->f0x2a0_64;
        if (v14 != 0) {
            this->f0x2a0_64 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    }
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 != 0) {
        this->f0x2bc_32 = 0;
        v15 = this->f0x2b0_64;
        if (v15 != 0) {
            this->f0x2b0_64 = sub_140324c10(v15, 0, 8) /* likely */;
        }
    }
    this->f0x2c8_32 = 0;
    if (this->f0x2cc_32 != 0) {
        this->f0x2cc_32 = 0;
        v16 = this->f0x2c0_64;
        if (v16 != 0) {
            this->f0x2c0_64 = sub_140324c10(v16, 0, 8) /* likely */;
        }
    }
    this->f0x2d8_32 = 0;
    if (this->f0x2dc_32 != 0) {
        this->f0x2dc_32 = 0;
        v17 = this->f0x2d0_64;
        if (v17 != 0) {
            this->f0x2d0_64 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    }
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != 0) {
        this->f0x31c_32 = 0;
        v18 = this->f0x310_64;
        if (v18 != 0) {
            this->f0x310_64 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v19 = this->f0x320_64;
        if (v19 != 0) {
            this->f0x320_64 = sub_140324c10(v19, 0, 8) /* likely */;
        }
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v20 = this->f0x330_64;
        if (v20 != 0) {
            this->f0x330_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    this->f0x2f8_32 = 0;
    if (this->f0x2fc_32 != 0) {
        this->f0x2fc_32 = 0;
        v21 = this->f0x2f0_64;
        if (v21 != 0) {
            this->f0x2f0_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    v22 = (struct s_140aaf680_35 *)this->f0x1b8_64;
    if (v22 != NULL) {
        v23 = v22->f0x74_64;
        if (v23 != 0) {
            v24 = v22->f0x70_8;
            if (v24 == 2 || v24 == 3) {
                if (this->f0x288_64 == 0) {
                    v25 = (struct s_140aaf680_36 *)this->f0x10_64;
                    if ((int32_t)v25->f0x288_32 >= 1) {
                        v26 = (void *)v25->f0x280_64;
                        v27 = 0;
                        do {
                            v28 = *(ptr_u *)v26;
                            if (v28 != NULL && *(uint64_u *)(v28->f0x8_64 + 96) == v23) {
                                this->f0x288_64 = (uint64_t)v28;
                                break;
                            }
                            v29 = v27 + 1;
                            v26 = v26 + 8;
                            v27 = v29;
                        } while (v27 < (int32_t)v25->f0x288_32);
                    }
                }
            } else if (v24 == 4) {
                v30 = (struct s_140aaf680_36 *)this->f0x10_64;
                v31 = v30->f0x2e0_32;
                if (v31 >= 1) {
                    v32 = (void *)v30->f0x2d8_64;
                    v33 = 0;
                    do {
                        v34 = *(uint128_u *)(v32 + 48);
                        if (*(uint64_u *)v32 == v23) {
                            this->f0x280_64 = v34;
                            break;
                        }
                        v35 = v33 + 1;
                        v32 = v32 + 72;
                        v33 = v35;
                    } while (v33 < v31);
                }
            }
        }
    }
    v36 = (struct s_140aaf680_39 *)this->f0x1c0_64;
    if (v36 == NULL) {
        return;
    }
    v37 = v36->f0x74_64;
    if (v37 == 0) {
        return;
    }
    v38 = v36->f0x70_8;
    if (v38 == 2) {
        if (this->f0x308_64 != 0) {
            return;
        }
        v39 = (struct s_140aaf680_36 *)this->f0x10_64;
        if ((int32_t)v39->f0x288_32 < 1) {
            return;
        }
        v40 = (void *)v39->f0x280_64;
        v41 = 0;
        do {
            v42 = *(ptr_u *)v40;
            if (v42 == NULL) goto continue_b71;
            if (*(uint64_u *)(v42->f0x8_64 + 96) == v37) {
                this->f0x308_64 = (uint64_t)v42;
                return;
            }
        continue_b71:
            v43 = v41 + 1;
            v40 = v40 + 8;
            v41 = v43;
        } while (v41 < (int32_t)v39->f0x288_32);
    } else {
        if (v38 != 4 && v38 != 5) {
            return;
        }
        v44 = (struct s_140aaf680_36 *)this->f0x10_64;
        v45 = v44->f0x2e0_32;
        if (v45 < 1) {
            return;
        }
        v46 = (void *)v44->f0x2d8_64;
        v47 = 0;
        for (;;) {
            v48 = *(uint128_u *)(v46 + 48);
            if (*(uint64_u *)v46 == v37) break;
            v49 = v47 + 1;
            if (v49 >= v45) {
                return;
            }
            v46 = v46 + 72;
            v47 = v49;
        }
        this->f0x300_64 = v48;
    }
    return;
}
