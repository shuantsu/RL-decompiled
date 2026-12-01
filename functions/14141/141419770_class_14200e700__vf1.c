/* class_14200e700::vf1 @ 0x141419770
 * name: class_14200e700::vf1 (vtable); C name class_14200e700__vf1
 * 875 bytes, 55 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414197f4 (indirect)
 *   0x141419907 sub_141419ef0
 *   0x141419942 sub_141419ef0
 *   0x1414199cc (indirect)
 *   0x141419a6e sub_141419ef0
 *   0x141419a8b (indirect)
 * structure: 25 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14200e700 vtable_14200e700 [code]
 * interface:
 *   signature: void class_14200e700__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_64, f0x50_16, f0x54_32, f0x58_64, f0x78_64 */

struct s_141419770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_32) == 84, "");

struct s_141419770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141419770_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_33) == 64, "");

struct s_141419770_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141419770_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_34) == 32, "");

struct s_141419770_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* struct s_141419770_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_35) == 64, "");

struct s_141419770_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141419770_37 * */
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_36) == 96, "");

struct s_141419770_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141419770_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_37) == 192, "");

struct s_141419770_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141419770_39 * */
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_38) == 96, "");

struct s_141419770_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct s_141419770_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_39) == 192, "");

struct s_141419770_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* struct class_3763 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419770_40) == 192, "");

// 0x141419770 class_14200e700__vf1 (875 bytes)
// likely: that there is no result (heuristic)
void class_14200e700__vf1(struct class_14200e700 *this, uint32_t a2)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v3, v7, v9, v11, v12, v14, v15, v17, v25;
    struct s_141419770_32 *v2;
    uint32_t v4, v5, v6, v8, v24, v29;
    uint8_t v10;
    void *v13, *v18, *v26;
    struct s_141419770_33 *v16, *v22, *v30;
    struct s_141419770_34 *v19;
    struct s_141419770_35 *v20;
    struct s_141419770_36 *v21;
    struct s_141419770_37 *v23;
    struct s_141419770_38 *v27;
    struct s_141419770_39 *v28;
    struct s_141419770_40 *v31;

    if (((uint8_t)a2 & 0x20) != 0) {
        v1 = this->f0x28_64;
        v2 = (struct s_141419770_32 *)this->f0x38_64;
        v3 = v1 & 0xfffffffffffff000;
        v4 = (int64_t)(v1 - v3 - 56) / 56;
        if (v2 == NULL) {
            v5 = 4;
        } else {
            v6 = (uint32_t)v2->f0x52_16 & 0xc;
            if (v6 == 12) {
                v7 = v6;
                goto L_b6;
            }
            v5 = v6;
        }
        v8 = (uint32_t)*(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)v4 << 3) + 40) & 0xfffffffffffffffe) + 10) & 0xc;
        v7 = v8 == 0 ? v5 : v8;
    L_b6:
        this->vt->vf7(this, v7) /* likely */;
        r9 = __clobbered_r9;
    }
    if ((a2 & 0x300) == 0) {
        return;
    }
    v9 = this->f0x28_64;
    v10 = 0;
    v11 = v9 & 0xfffffffffffff000;
    v12 = *(uint64_u *)(*(uint64_u *)(v11 + 40) + ((uint64_t)(uint32_t)((int64_t)(v9 - v11 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    v13 = (void *)(v12 + 144);
    v14 = *(uint64_u *)v13;
    if (v14 != 0) {
        if (((uint8_t)v14 & 1) == 0) {
            v15 = (uint64_t)(*(uint64_u *)(v12 + 152) != 0) + 1;
        } else {
            v15 = *(uint64_u *)((v14 & 0xfffffffffffffffe) + 8);
        }
    } else {
        v15 = 0;
    }
    v16 = (struct s_141419770_33 *)this->f0x78_64;
    if (v15 != 0) {
        v17 = 0;
        do {
            if ((*(uint8_t *)v13 & 1) == 0) {
                v18 = v13;
            } else {
                v18 = (void *)((*(uint64_u *)v13 & 0xfffffffffffffffe) + 16);
            }
            v19 = *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3));
            v20 = (struct s_141419770_35 *)v19->f0x18_64;
            if ((void *)v20 != v16) {
                if (v20 != NULL) {
                    v21 = (struct s_141419770_36 *)v20->f0x38_64;
                    if ((void *)v21 == this && v20->f0x10_64 != 0) {
                        do {
                            v22 = (struct s_141419770_33 *)v16->f0x18_64;
                            sub_141419ef0(v16);
                            v16 = v22;
                        } while ((void *)v16 != v20 && (uint64_t)v16 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96));
                        v17 = (uint32_t)v17 - 1;
                        v16 = v22;
                        v10 = 1;
                        goto continue_b40;
                    }
                    if (v21 != NULL) {
                        sub_141419ef0(v20);
                        v23 = (struct s_141419770_37 *)v21->f0x20_64;
                        if (v23 != NULL) {
                            if ((int32_t)v21->f0x54_32 < 0) {
                                v24 = 0x1000000;
                            } else {
                                v21->f0x58_64 = v23->f0xb8_64;
                                v23->f0xb8_64 = (uint64_t)v21;
                                v24 = 0x81000000;
                            }
                            v21->f0x54_32 = v21->f0x54_32 | v24;
                        }
                    }
                }
                v25 = (uint64_t)v19 & 0xfffffffffffff000;
                v26 = (void *)(*(uint64_u *)(*(uint64_u *)(v25 + 40) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v19 - v25 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
                v27 = (struct s_141419770_38 *)VCALL(v26, 6)(v26, this, v16->f0x10_64, v19, (uint16_t)(this->f0x50_16 + 1)) /* likely */;
                if (v27 != NULL) {
                    v28 = (struct s_141419770_39 *)v27->f0x20_64;
                    if (v28 != NULL) {
                        if ((int32_t)v27->f0x54_32 < 0) {
                            v29 = 3;
                        } else {
                            v27->f0x58_64 = v28->f0xb8_64;
                            v28->f0xb8_64 = (uint64_t)v27;
                            v29 = 0x80000003;
                        }
                        v27->f0x54_32 = v27->f0x54_32 | v29;
                    }
                }
                v10 = 1;
                if ((uint64_t)v16 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96) && v16->f0x38_64 != (uint64_t)this) {
                    v17 = 0xffffffff;
                    v16 = (struct s_141419770_33 *)this->f0x78_64;
                }
            } else {
                v16 = (struct s_141419770_33 *)v16->f0x18_64;
            }
        continue_b40:
            v17 = (uint32_t)v17 + 1;
        } while (v17 < v15);
    }
    while ((uint64_t)v16 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) {
        v30 = (struct s_141419770_33 *)v16->f0x18_64;
        sub_141419ef0(v16);
        v16 = v30;
        v10 = 1;
    }
    if (v10 == 0) {
        return;
    }
    if ((uint8_t)this->vt->vf11(this) /* likely */ == 0) {
        return;
    }
    v31 = (struct s_141419770_40 *)this->f0x20_64;
    if (v31 != NULL) {
        if ((int32_t)this->f0x54_32 >= 0) {
            this->f0x58_64 = v31->f0xb8_64;
            v31->f0xb8_64 = (uint64_t)this;
            this->f0x54_32 = this->f0x54_32 | 0x81000000;
            return;
        }
        this->f0x54_32 = this->f0x54_32 | 0x1000000;
    }
    return;
}
