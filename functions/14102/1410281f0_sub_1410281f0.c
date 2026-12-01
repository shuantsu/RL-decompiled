/* sub_1410281f0 @ 0x1410281f0
 * 1658 bytes, 62 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102823d sub_141003f60
 *   0x1410282ad sub_140fef860
 *   0x1410282f8 sub_140fbc430
 *   0x141028460 sub_140fbc0a0
 *   0x14102847f sub_140fbca30
 *   0x1410284bc sub_141009270
 *   0x1410284cd sub_140ffbfe0
 *   0x14102859e (indirect)
 *   0x141028716 sub_141004750
 *   0x14102875a sub_1410292e0
 *   0x14102877e sub_14104e090
 *   0x141028800 sub_140fae700
 *   0x14102881e sub_141004500
 *   0x14102882e sub_141028bd0
 *   0x14102883d sub_14100fc70
 * structure: 31 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f1c420 g_141f1c420 read|addr|indexed 4
 *   0x142517b90 g_142517b90 read 4
 *   0x142517b98 g_142517b98 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 13, class_141f1f458 slot 13
 * vtable slots:
 *   slot 13 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 13 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 * interface:
 *   signature: void sub_1410281f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x78_64, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0xb4_32, f0xe8_64, f0xf8_32, f0x100_32, f0x104_64, f0x10c_64, f0x114_32, f0x118_64, f0x128_16, … (22 in all) */

struct s_1410281f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[340];
    uint64_t f0x220_64; /* pointer */
    uint64_t f0x228_64;
    uint64_t f0x230_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410281f0_1) == 568, "");

struct s_1410281f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410281f0_32) == 8, "");

struct s_140fbb960_0; /* likely: accessed elsewhere (types.h) */

struct s_1410281f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_1410281f0_35 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[47];
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410281f0_33) == 164, "");

struct s_1410281f0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410281f0_34) == 24, "");

struct s_140ffbfe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410281f0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410281f0_35) == 16, "");

struct s_1410292e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410281f0 sub_1410281f0 (1658 bytes)
// likely: that there is no result (heuristic)
void sub_1410281f0(struct class_141f1bd18 *this, struct s_1410281f0_1 *a2)
{
    uint8_t v1, v2, v3, v17, v33, v45, v47;
    struct s_140fbb960_0 *v4;
    bool v5;
    uint64_t v6, v12, v13, v14, v15, v16, v21, v24, v30, v48;
    void *v7, *v10, *v18, *v20, *v25, *v26, *v36, *v39, *v43, *v46, *v50;
    struct s_1410281f0_33 *v8;
    uint32_t v9, v11, v23, v34, v49;
    struct s_1410281f0_34 *v19, *v22, *v37;
    struct s_140ffbfe0_0 *v27;
    int8_t v28;
    struct s_1410281f0_32 *v29;
    struct s_1410281f0_35 *v31, *v32, *v35;
    float v38, v40, v41, v42;
    struct s_1410292e0_0 *v44;
    uint8_t local_1c8[16];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[4];
    uint32_t local_194;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_178[320];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0x1f0_8;
    v2 = 1;
    if ((v1 & 0x40) == 0) {
        sub_141003f60(this->f0x1b8_64, local_1c8);
        v3 = this->f0x1f0_8;
    } else {
        *(uint128_u *)local_1c8 = 0;
        v3 = v1;
    }
    v4 = *(ptr_u *)&local_1c8[8];
    v5 = a2 == NULL;
    if (!v5) {
        v6 = a2->f0x228_64;
        if (a2->f0x230_64 == (uint64_t)v4 && v6 == *(uint64_u *)local_1c8 && (v3 & 0x40) == 0) {
            v7 = (void *)a2->f0x220_64;
            v8 = (void *)this + 136;
            sub_140fef860(v8, a2);
            *(uint128_u *)((void *)this + 552) = *(uint128_u *)((void *)a2 + 184);
            *(uint32_u *)((void *)this + 568) = a2->f0xc8_32;
            v9 = a2->f0xb0_32;
            if (v9 != 0) {
                v10 = (void *)this + 544;
                if (v9 >= *(uint32_u *)v10) {
                    v11 = *(uint32_u *)((void *)this + 548);
                    if (v9 > v11) {
                        if ((uint8_t)sub_140fbc430((void *)this + 536, v9 - v11) == 0) goto L_b13;
                    }
                }
                *(uint32_u *)v10 = v9;
                v12 = 0;
                v13 = v9;
                do {
                    v12 = v12 + 24;
                    v14 = a2->f0xa8_64 + v12;
                    v15 = *(uint64_u *)(v14 - 8);
                    v16 = *(uint64_u *)((void *)this + 536) + v12;
                    *(uint128_u *)(v16 - 24) = *(uint128_u *)(v14 - 24);
                    *(uint64_u *)(v16 - 8) = v15;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
        L_b13:
            v2 = v4 == NULL;
            goto L_b25;
        }
    }
    v8 = (void *)this + 136;
    *(uint128_u *)v8 = 0;
    *(uint128_u *)&this->f0x98_32 = 0;
    *(uint128_u *)((void *)this + 168) = 0;
    *(uint128_u *)((void *)this + 184) = 0;
    *(uint128_u *)((void *)this + 200) = 0;
    *(uint128_u *)((void *)this + 216) = 0;
    this->f0xe8_64 = 0;
    v17 = this->f0x12b_8;
    this->f0xf8_32 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_64 = 0;
    this->f0x12b_8 = v17 & 0xf8;
    this->f0x12a_8 = 0;
    this->f0x114_32 = 0;
    this->f0x128_16 = 0;
    this->f0x100_32 = 0x3f800000;
    v18 = (void *)this + 536;
    v19 = *(ptr_u *)v18;
    v20 = (void *)this + 544;
    v21 = *(uint32_u *)v20;
    if ((uint64_t)v19 != (uint64_t)v19 + v21 * 24) {
        v22 = v19;
        v23 = v21;
        do {
            if ((v19->f0x8_8 & 2) != 0) {
                v19 = (void *)v19 + 24;
            } else {
                v24 = (uint64_t)v22 + (((uint64_t)(uint32_t)v21 * 3 - 3) << 3);
                if ((uint64_t)v19 < v24) {
                    *(uint128_u *)v19 = *(uint128_u *)v24;
                    v19->f0x10_64 = *(uint64_u *)(v24 + 16);
                    v22 = *(ptr_u *)v18;
                }
                *(uint32_u *)v20 = *(uint32_u *)v20 - 1;
                v23 = *(uint32_u *)v20;
            }
            v21 = v23;
        } while ((uint64_t)v19 != (uint64_t)v22 + v21 * 24);
        v4 = *(ptr_u *)&local_1c8[8];
    }
    if (v4 == NULL) {
        v7 = NULL;
    } else {
        local_1b8 = 0;
        *(uint32_u *)local_1b0 = 0;
        local_1a8 = 0;
        *(uint8_t *)local_1a0 = 255;
        *(uint8_t *)local_198 = 255;
        *(uint64_u *)local_190 = 0;
        sub_140fbc0a0(v4, v8, &local_1b8);
        v7 = NULL;
    L_b25:
        v4 = *(ptr_u *)&local_1c8[8];
    }
    if ((this->f0x1f0_8 & 0x40) == 0) {
        if (v4 != NULL) {
            sub_140fbca30(v4);
        }
        v25 = (void *)this + 320;
        this->f0xb4_f32 = this->f0xb4_f32 + this->f0x98_f32;
        v26 = (void *)this->f0x1b0_64;
        this->f0x98_32 = 0;
        sub_141009270(this->f0x1b8_64, (void *)this + 8, v25, v26);
        v27 = *(ptr_u *)((void *)this + 632);
        if (v27 != NULL) {
            sub_140ffbfe0(v27);
        }
        this->f0x154_32 = 0x42ca0000;
        this->f0x118_64 = 0x4000002f;
        v28 = this->f0x1f0_8;
        if (v28 >= 0) {
            this->f0x118_64 = 47;
        }
        v29 = (struct s_1410281f0_32 *)this->f0x1b8_64;
        local_38 = 0;
        local_30 = 0;
        v30 = (v28 & 4) == 0 ? (v5 ? 0 : (uint64_t)a2 + 208) : (uint64_t)local_178;
        if (v7 != v29) {
            this->f0x12b_8 = this->f0x12b_8 & 0xfd;
            this->f0x12a_8 = this->f0x12a_8 & 0x21;
            VCALL(v29, 40)(v29, v8, (void *)this + 536, (void *)this + 8, (v28 & 2) != 0 ? 0 : (uint64_t)this + 552, v30, v2, v7, 0) /* likely */;
        }
        if ((v8->f0xa3_8 & 4) != 0) {
            if (*(uint32_u *)&g_142517b90 == 1) {
                v8->f0x8_64 = 0;
                v8->f0x30_64 = 0;
                v8->f0x38_64 = 0;
                v8->f0x40_64 = 0;
                v8->f0x48_64 = 0;
                v8->f0x50_64 = 0;
                v8->f0x58_64 = 0;
            }
            v31 = (struct s_1410281f0_35 *)v8->f0x68_64;
            v32 = v31;
            while ((uint64_t)v32 != ((uint64_t)v8->f0x70_32 << 4) + (uint64_t)v31) {
                v33 = v32->f0x0_8;
                if (v33 > 30) {
                    v34 = 26;
                } else {
                    v34 = *(uint32_u *)(g_141f1c420 + ((uint64_t)v33 << 2));
                }
                v35 = (void *)v32 + 16;
                v36 = (void *)v8 + ((uint64_t)v34 << 2);
                *(float_u *)v36 = f32_max_x86(v32->f0xc_f32, *(float_u *)v36);
                v32 = v35;
            }
        }
        v8->f0xa3_8 = v8->f0xa3_8 & 0xfb;
        v37 = *(ptr_u *)((void *)this + 536);
        v8->f0x0_f32 = *(float_u *)((void *)this + 552) + v8->f0x0_f32;
        this->f0x8c_f32 = *(float_u *)((void *)this + 560) + this->f0x8c_f32;
        v38 = *(float_u *)((void *)this + 568) + this->f0x94_f32;
        this->f0x90_f32 = *(float_u *)((void *)this + 564) + this->f0x90_f32;
        this->f0x94_f32 = v38;
        v39 = (void *)v37 + (uint64_t)*(uint32_u *)((void *)this + 544) * 24;
        v40 = 1.0f;
        while (v37 != v39) {
            v40 = v40 * v37->f0x10_f32;
            v37 = (void *)v37 + 24;
        }
        v41 = v40 * *(float_u *)((void *)this + 656);
        this->f0x1f0_8 = this->f0x1f0_8 & 0xef;
        this->f0x100_f32 = f32_max_x86(v41 * *(float_u *)((void *)this + 660), 0.0f);
        sub_141004750(this->f0x1b8_64, shadow_0, this->f0x8_64);
        v42 = *(float_u *)shadow_0;
        v43 = (void *)this + 764;
        if (!f32_lessgreater(v42, *(float_u *)v43)) {
            if (!f32_lessgreater(*(float_u *)&shadow_0[4], *(float_u *)((void *)this + 768))) {
                v44 = (void *)this - 24;
                goto L_b51;
            }
        }
        v44 = (void *)this - 24;
        *(uint64_u *)v43 = *(uint64_u *)shadow_0;
        sub_1410292e0(v44, v42);
    L_b51:
        v45 = this->f0x1f0_8;
        if ((v45 & 4) != 0) {
            v46 = (void *)this->f0x78_64;
            if (v46 != NULL) {
                sub_14104e090(v46);
                v44 = (void *)this - 24;
            }
            if (*(uint32_u *)(v30 + 328) != 0) {
                v47 = *(uint8_t *)((void *)this + 748) & 1;
                v48 = *(uint64_u *)((void *)this + 816);
                local_1a8 = *(uint32_u *)((void *)this + 824);
                *(uint64_u *)local_1a0 = *(uint64_u *)((void *)this + 832);
                *(uint32_u *)local_198 = this->f0x18_32;
                local_1b8 = this->f0x8_64;
                *(uint32_u *)local_190 = *(uint32_u *)((void *)this + 776);
                local_194 = *(uint32_u *)((void *)this + 592);
                *(uint64_u *)local_1b0 = v48;
                local_188 = (uint64_t)v44;
                if (v47 == 0) {
                    v49 = 0;
                } else {
                    v49 = (((uint32_t)v45 >> 1) & 1) + 1;
                }
                v50 = *(ptr_u *)&g_142517b98;
                *(uint32_u *)&local_190[4] = v49;
                sub_140fae700(v50, v30, &local_1b8, (void *)this + 120);
            }
            sub_141004500(this->f0x1b8_64, (void *)this + 8, v25, (void *)this + 360);
            this->f0x1f0_8 = this->f0x1f0_8 & 0xfb;
        }
        sub_141028bd0(local_178);
    }
    this->f0x1f0_8 = this->f0x1f0_8 | 3;
    sub_14100fc70(this);
    return;
}
