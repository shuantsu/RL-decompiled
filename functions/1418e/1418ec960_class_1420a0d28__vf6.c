/* class_1420a0d28::vf6 @ 0x1418ec960
 * name: class_1420a0d28::vf6 (vtable); C name class_1420a0d28__vf6
 * 1338 bytes, 71 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00f8f, unwind sub_141a00faf
 * calls:
 *   0x1418ec986 sub_1418ed590
 *   0x1418ec98e class_1420a0bf0::vf6
 *   0x1418ec9a6 sub_1418ec160
 *   0x1418ec9c0 sub_1417945b0
 *   0x1418ec9fd sub_141793820
 *   0x1418eca03 sub_141747170
 *   0x1418eca11 (indirect)
 *   0x1418eca1d sub_141747170
 *   0x1418eca31 (indirect)
 *   0x1418eca44 sub_1417937f0
 *   0x1418eca5b sub_141747170
 *   0x1418eca74 (indirect)
 *   0x1418ecae2 (indirect)
 *   0x1418ecb92 sub_1417939c0
 *   0x1418ecc3e sub_1417939c0
 *   0x1418ecc65 sub_141747170
 *   0x1418ecc77 (indirect)
 *   0x1418eccb4 sub_141793820
 *   0x1418eccba sub_141747170
 *   0x1418eccc8 (indirect)
 *   0x1418ecced sub_141747170
 *   0x1418eccff (indirect)
 *   0x1418ecd0d sub_1418ed590
 *   0x1418ecd3b sub_1418ed6e0
 *   0x1418ecdbd (indirect)
 *   0x1418ece1a sub_1418ec160
 *   0x1418ece28 sub_141793f30
 * structure: 39 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ae0 g_142072ae0 stored
 *   0x14255b968 g_14255b968 read 8
 * class: class_1420a0d28 (slot 6, overrides class_1420a0bf0::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: void class_1420a0d28__vf6(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x18_64, f0x20_64, f0x30_64, f0x40_32, f0x44_32, f0x54_32, f0x58_64, f0x7c_64, f0x84_32, f0x88_64, f0x90_64, f0x98_64, f0xa0_32, f0xa4_32, … (28 in all) */

struct s_1418ec960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec960_32) == 40, "");

struct s_1417937f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ec960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec960_33) == 62, "");

struct s_1418ec960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec960_34) == 24, "");

// 0x1418ec960 class_1420a0d28__vf6 (1338 bytes)
// likely: that there is no result (heuristic)
void class_1420a0d28__vf6(struct class_1420a0d28 *this)
{
    struct s_1418ec960_32 *v1, *v6;
    uint32_t v2, v4, v5, v9, v12, v17, v20, v21, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v35,
        v48;
    void *v3, *v7, *v8, *v10, *v11, *v13, *v22, *v25, *v38, *v39, *v42, *v43;
    uint64_t v14, v18, v19, v44, v45, v49, v51;
    struct s_1418ec960_33 *v15, *v46;
    uint16_t v16, v47;
    int32_t v34;
    bool v36;
    struct s_1417937f0_0 *v37, *v41;
    struct s_1417937f0_0 *v40;
    struct s_1418ec960_34 *v50;
    uint64_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_7c;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_44;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_98 = 0xfffffffffffffffe;
    sub_1418ed590(this);
    class_1420a0bf0__vf6((struct class_1420a0bf0 *)this);
    if (this->f0xa4_32 != 3) {
        if (this->f0x30_64 == 0) {
            sub_1418ec160(this);
        }
        v1 = (struct s_1418ec960_32 *)this->f0x30_64;
        if (v1 != NULL) {
            if (this->f0xc_32 + this->f0x8_32 != 0) {
                sub_1417945b0(v1, __noarg, this->f0x18_64);
            }
        }
    }
    if (this->f0xf5_8 == 0) {
        return;
    }
    v2 = this->f0xa4_32;
    if (v2 != 0) {
        if (v2 != 1) {
            if (v2 != 2) {
                if (this->f0x98_64 != 0) {
                    v3 = (void *)sub_141747170();
                    VCALL(v3, 3)(v3, this->f0x98_64) /* likely */;
                    this->f0x98_64 = 0;
                }
                this->f0xa4_32 = 0;
                v4 = this->f0xf8_32;
                v5 = this->f0xb8_32;
                if (v5 <= v4) {
                    if (v5 < v4) {
                        this->f0x100_32 = this->f0x100_32 - 1;
                    }
                } else {
                    this->f0x100_32 = this->f0x100_32 + 1;
                }
                v6 = (struct s_1418ec960_32 *)this->f0x30_64;
                if (v6 != NULL) {
                    sub_141793820(v6);
                    v7 = (void *)sub_141747170();
                    VCALL(v7, 3)(v7, v6) /* likely */;
                    this->f0x30_64 = 0;
                }
                this->f0x30_64 = this->f0x90_64;
                this->f0x90_64 = 0;
                if (this->f0xb0_64 != 0) {
                    v8 = (void *)sub_141747170();
                    VCALL(v8, 3)(v8, this->f0xb0_64) /* likely */;
                    this->f0xb0_64 = 0;
                }
                sub_1418ed590(this);
                v9 = this->f0xc4_32;
                if (v9 != 0) {
                    this->f0xf4_8 = 0;
                    v10 = (void *)this->f0xc8_64;
                    v11 = v10 + ((uint64_t)v9 << 2);
                    while (v10 != v11) {
                        sub_1418ed6e0(*(uint32_u *)v10, *(uint32_u *)(v10 + 4), this);
                        v10 = v10 + 8;
                    }
                    if (this->f0xc4_32 != 0) {
                        this->f0xc4_32 = 0;
                    }
                    this->f0xf4_8 = 1;
                }
                v12 = this->f0xc_32 + this->f0x8_32;
                v13 = (void *)this->f0x20_64;
                if (v12 != 0) {
                    v14 = v12;
                    do {
                        v15 = *(ptr_u *)v13;
                        v16 = v15->f0x3c_16;
                        if (v16 == 0xffff) goto continue_b61;
                        v17 = v15->f0x10_32;
                        if (((uint8_t)v17 & 2) != 0) goto continue_b61;
                        v15->f0x10_32 = v17 | 2;
                        v18 = this->f0x18_64 + (uint64_t)v16 * 24;
                        v19 = *(uint64_u *)&g_14255b968;
                        if (v19 != 0) {
                            ((fn_t)v19)(v15->f0x8_64, v18) /* likely */;
                        }
                    continue_b61:
                        v13 = v13 + 8;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
                local_7c = 2;
                local_74 = 0xffffffff;
                local_70 = 0;
                local_44 = 0;
                local_68 = 0;
                local_3c = 0;
                local_88 = (uint64_t)&g_142072ae0;
                local_6c = v12;
                local_38 = this->f0x18_64;
                local_80 = 1;
                if (this->f0x30_64 == 0) {
                    sub_1418ec160(this);
                }
                sub_141793f30(this->f0x30_64, &local_88);
                v20 = this->f0xf0_32;
                if (v20 == 0) {
                    this->f0xf5_8 = 0;
                    return;
                }
                v21 = this->f0xdc_32;
                v22 = (void *)this->f0xe0_64;
                v23 = v21 - v20;
                if (v21 != v20) {
                    v24 = 0;
                    v25 = v22;
                    do {
                        *(uint64_u *)v25 = *(uint64_u *)(v22 + ((uint64_t)(this->f0xf0_32 + v24) << 3));
                        v26 = v24 + 1;
                        v24 = v26;
                        v25 = v25 + 8;
                    } while (v24 < v23);
                }
                this->f0xf0_32 = 0;
                this->f0xdc_32 = v23;
                this->f0xf5_8 = 0;
            } else {
                this->f0xb8_32 = this->f0xb8_32 + 1;
                if ((uint32_t)sub_1417939c0(this->f0x90_64, (void *)this + 56, 1, this->f0xfc_32 / this->f0xf8_32 + 1) == 0) {
                    this->f0xa4_32 = 3;
                }
            }
        } else {
            sub_1417939c0(this->f0x90_64, (void *)this + 56, 0, 0);
            this->f0xa4_32 = 2;
            this->f0xb8_32 = 0;
            v27 = this->f0x54_32;
            v28 = v27;
            v29 = 0;
            for (;;) {
                v30 = v28 >> 1;
                if (v30 == 0) break;
                v31 = v29 + 1;
                if (v31 >= 32) {
                    v29 = 0xffffffff;
                    break;
                }
                v28 = v30;
                v29 = v31;
            }
            v32 = v27 * v29;
            v33 = *(uint32_u *)(this->f0x30_64 + 36);
            if (v32 > v33 << 1 || v32 < v33 >> 1) {
                this->f0x100_32 = 0;
                this->f0xfc_32 = v32;
            } else {
                this->f0xfc_32 = v33;
            }
            v34 = this->f0x100_32 * v27 + this->f0xfc_32;
            this->f0xfc_32 = v34 > 0 ? v34 : 0;
        }
    } else {
        v35 = this->f0xc_32 + this->f0x8_32;
        v36 = v35 == 0;
        if (v36) {
            return;
        }
        v37 = (struct s_1417937f0_0 *)this->f0x90_64;
        if (v37 != NULL) {
            sub_141793820(v37);
            v38 = (void *)sub_141747170();
            VCALL(v38, 3)(v38, v37) /* likely */;
            this->f0x90_64 = 0;
        }
        v39 = (void *)sub_141747170();
        v40 = (struct s_1417937f0_0 *)VCALL(v39, 0)(v39, 48, 24) /* likely */;
        shadow_0 = (uint64_t)v40;
        if (v40 == NULL) {
            v41 = NULL;
        } else {
            v41 = (struct s_1417937f0_0 *)sub_1417937f0(v40);
        }
        this->f0x90_64 = (uint64_t)v41;
        this->f0xa0_32 = v35;
        v42 = (void *)sub_141747170();
        this->f0x98_64 = VCALL(v42, 0)(v42, (uint64_t)v35 * 24, 0) /* likely */;
        v43 = (void *)this->f0x20_64;
        if (!v36) {
            v44 = 0;
            v45 = v35;
            do {
                v46 = *(ptr_u *)v43;
                v47 = v46->f0x3c_16;
                if (v47 != 0xffff) {
                    v48 = v46->f0x10_32;
                    if (((uint8_t)v48 & 2) == 0) {
                        v46->f0x10_32 = v48 | 2;
                        v49 = *(uint64_u *)&g_14255b968;
                        if (v49 != 0) {
                            ((fn_t)v49)(v46->f0x8_64, this->f0x18_64 + (uint64_t)v47 * 24) /* likely */;
                        }
                    }
                    v50 = (struct s_1418ec960_34 *)(this->f0x18_64 + (uint64_t)v46->f0x3c_16 * 24);
                } else {
                    v50 = NULL;
                }
                v51 = this->f0x98_64 + v44;
                *(uint128_u *)v51 = *(uint128_u *)v50;
                *(uint64_u *)(v51 + 16) = v50->f0x10_64;
                v43 = v43 + 8;
                v44 = v44 + 24;
                v45 = v45 - 1;
            } while (v45 != 0);
        }
        this->f0xf0_32 = this->f0xdc_32;
        this->f0x7c_64 = 0;
        this->f0x54_32 = 0;
        this->f0x58_64 = 0;
        this->f0x84_32 = 0;
        this->f0x54_32 = this->f0xa0_32;
        this->f0x88_64 = this->f0x98_64;
        this->f0x44_32 = 34;
        this->f0x40_32 = 1;
        if (this->f0xc4_32 != 0) {
            this->f0xc4_32 = 0;
        }
        this->f0xa4_32 = 1;
    }
    return;
}
