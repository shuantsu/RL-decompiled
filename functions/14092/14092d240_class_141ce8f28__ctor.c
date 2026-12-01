/* class_141ce8f28::class_141ce8f28 @ 0x14092d240
 * name: class_141ce8f28::class_141ce8f28 (vtable); C name class_141ce8f28__ctor
 * 1061 bytes, 43 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0a00
 * calls:
 *   0x14092d2f2 sub_14092ebc0
 *   0x14092d33b sub_140324c10
 *   0x14092d35e (indirect)
 *   0x14092d378 (indirect)
 *   0x14092d38f sub_140279080
 *   0x14092d415 sub_14092ebc0
 *   0x14092d47e (indirect)
 *   0x14092d4ef sub_1403ae8f0
 *   0x14092d560 sub_14092ebc0
 *   0x14092d5d1 sub_14092ebc0
 *   0x14092d632 sub_14092ebc0
 * structure: 26 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce8f28 g_141ce8f28 stored
 * constructor candidate of class_141ce8f28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ce8f28__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_64, f0x38_64, f0x40_64, f0x50_64, f0x58_32, f0x60_64 */

struct s_14092d240_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14092d240_32 * */
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_2) == 280, "");

struct s_14092d240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14092d240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_1) == 16, "");

struct s_14092d240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_32) == 716, "");

struct s_14092d240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[132];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_33) == 376, "");

struct s_14092d240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_34) == 28, "");

struct s_14092d240_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14092d240_36 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_35) == 52, "");

struct s_14092d240_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_36) == 732, "");

struct s_14092d240_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_37) == 32, "");

struct s_14092d240_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092d240_38) == 140, "");

// 0x14092d240 class_141ce8f28__ctor (1061 bytes)
// likely: the result (heuristic)
struct class_141ce8f28 *class_141ce8f28__ctor(struct class_141ce8f28 *this, struct s_14092d240_1 *a2, struct s_14092d240_2 *a3)
{
    struct s_14092d240_32 *v1;
    uint64_t v2, v6, v11, v24, v26, v28, v39, v41, v46;
    int32_t v3, v4, v12, v14, v17, v23, v29, v38, v42, v44, v47, v48;
    struct s_14092d240_33 *v5, *v10;
    void *v7, *v8, *v13, *v25, *v27, *v40, *v43;
    struct s_14092d240_34 *v9;
    struct s_14092d240_35 *v15, *v21;
    struct s_14092d240_36 *v16, *v22;
    struct s_14092d240_37 *v18, *v45;
    bool v19;
    uint32_t v20, v31, v32, v33, v34;
    struct s_14092d240_38 *v30;
    uint128_t v35, v36, v37;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141ce8f28;
    this->f0x8_64 = a2->f0x0_64;
    shadow_1 = (uint64_t)&this->f0x10_64;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    shadow_1 = (uint64_t)this + 32;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    v1 = (struct s_14092d240_32 *)a3->f0x108_64;
    if ((int32_t)v1->f0x2c8_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            *(uint128_u *)local_98 = *(uint128_u *)(v2 + v1->f0x2c0_64);
            local_88 = 0;
            local_84 = *(uint32_u *)&local_98[4];
            local_80 = 0;
            local_78 = 0;
            sub_14092ebc0((void *)this + 16, &shadow_1, local_98, 0);
            v4 = v3 + 1;
            v1 = (struct s_14092d240_32 *)a3->f0x108_64;
            v2 = v2 + 16;
            v3 = v4;
        } while (v3 < (int32_t)v1->f0x2c8_32);
    }
    v5 = (struct s_14092d240_33 *)a2->f0x8_64;
    v5->f0x170_32 = 0;
    if (v5->f0x174_32 != 0) {
        v5->f0x174_32 = 0;
        v6 = v5->f0x168_64;
        if (v6 != 0) {
            v5->f0x168_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    v7 = *(ptr_u *)(a2->f0x8_64 + 208);
    if (v7 != NULL) {
        if (VCALL(v7, 7)(v7) /* likely */ != 0) {
            v8 = *(ptr_u *)(a2->f0x8_64 + 208);
            v9 = (struct s_14092d240_34 *)VCALL(v8, 7)(v8) /* likely */;
            if ((int32_t)sub_140279080((void *)v9 + (v9->f0x18_32 == 0 ? (uint32_t)176 : 88)) >= 1) {
                this->f0x60_64 = *(uint64_u *)(a2->f0x8_64 + 208);
                v10 = (struct s_14092d240_33 *)a2->f0x8_64;
                if ((int32_t)v10->f0xe0_32 < 1) goto L_b38;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + v10->f0xd8_64);
                    if (v13 != NULL) {
                        *(uint128_u *)local_98 = *(uint128_u *)(v13 + 176);
                        local_88 = 2;
                        local_84 = *(uint32_u *)&local_98[4];
                        local_80 = (uint64_t)v13 + 96;
                        local_78 = 0;
                        sub_14092ebc0((void *)this + 16, &shadow_1, local_98, 0);
                    }
                    v14 = v12 + 1;
                    v10 = (struct s_14092d240_33 *)a2->f0x8_64;
                    v11 = v11 + 8;
                    v12 = v14;
                } while (v12 < (int32_t)v10->f0xe0_32);
                goto L_b38;
            }
        }
    }
    v15 = *(ptr_u *)a3->f0x110_64;
    v16 = (struct s_14092d240_36 *)v15->f0x28_64;
    v17 = v15->f0x30_32;
    if (v17 >= (int32_t)v16->f0x2d8_32) {
        v18 = NULL;
    } else {
        v18 = *(ptr_u *)(((int64_t)v17 << 6) + v16->f0x2d0_64 + 32);
        v19 = v18 == NULL;
        if (!v19) {
            v18->f0x1c_32 = v18->f0x1c_32 + 1;
        }
        if (!v19) {
            v20 = v18->f0x1c_32;
            v18->f0x1c_32 = v20 - 1;
            if (v20 == 1) {
                VCALL(v18, 10)(v18) /* likely */;
            }
        }
    }
    this->f0x60_64 = (uint64_t)v18;
    v21 = *(ptr_u *)a3->f0x110_64;
    v22 = (struct s_14092d240_36 *)v21->f0x28_64;
    v23 = v21->f0x30_32;
    if (v23 < (int32_t)v22->f0x2d8_32) {
        v24 = (int64_t)v23 << 6;
        v25 = (void *)v22->f0x2d0_64;
        v26 = v24 + (uint64_t)v25;
        if (v26 != 0) {
            v27 = (void *)(v26 + 8);
            if (*(int32_u *)v27 >= 1) {
                v28 = 0;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(v28 + *(uint64_u *)v26);
                    if (v30 == NULL) goto continue_b30;
                    if ((uint32_t)sub_1403ae8f0(v30) != 0) {
                        v31 = v30->f0x68_32;
                        v32 = v30->f0x6c_32;
                        v33 = v30->f0x70_32;
                        v34 = v30->f0x74_32;
                        local_68 = *(uint128_u *)((void *)v30 + 120);
                        local_58 = (int32_t)-(int32_t)(v30->f0x88_32 != 0) + 4;
                        local_54 = *(uint32_u *)&local_98[4];
                        local_50 = v30->f0x60_64;
                        v35 = insert128((uint128_t)(((uint64_t)v31 << 32) | 0), v32, 0, 32);
                        v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), v33, 0, 32);
                        v37 = insert128(v_shuffle32x4(v36, v36, 3, 1, 6, 4), v34, 0, 32);
                        local_48 = v_shuffle32x4(v37, v37, 1, 2, 7, 4);
                        sub_14092ebc0((void *)this + 16, &shadow_1, &local_68, 0);
                    }
                continue_b30:
                    v38 = v29 + 1;
                    v28 = v28 + 8;
                    v29 = v38;
                } while (v29 < *(int32_u *)v27);
                goto L_b38;
            }
        }
        v39 = (uint64_t)v25 + 16 + v24;
        if (v39 != 0) {
            v40 = (void *)(v39 + 8);
            if (*(int32_u *)v40 >= 1) {
                v41 = 0;
                v42 = 0;
                do {
                    v43 = *(ptr_u *)(v41 + *(uint64_u *)v39);
                    if (v43 != NULL) {
                        local_68 = *(uint128_u *)(v43 + 176);
                        local_58 = 2;
                        local_54 = *(uint32_u *)&local_98[4];
                        local_50 = (uint64_t)v43 + 96;
                        local_48 = 0;
                        sub_14092ebc0((void *)this + 16, &shadow_1, &local_68, 0);
                    }
                    v44 = v42 + 1;
                    v41 = v41 + 8;
                    v42 = v44;
                } while (v42 < *(int32_u *)v40);
            }
        }
    }
L_b38:
    v45 = (struct s_14092d240_37 *)this->f0x60_64;
    if (v45 != NULL && (int32_t)v45->f0x10_32 >= 1) {
        v46 = 0;
        v47 = 0;
        do {
            local_68 = *(uint128_u *)(v46 + v45->f0x8_64);
            local_58 = 1;
            local_54 = *(uint32_u *)&local_98[4];
            local_50 = 0;
            local_48 = 0;
            sub_14092ebc0((void *)this + 16, &shadow_1, &local_68, 0);
            v48 = v47 + 1;
            v45 = (struct s_14092d240_37 *)this->f0x60_64;
            v46 = v46 + 16;
            v47 = v48;
        } while (v47 < (int32_t)v45->f0x10_32);
    }
    return this;
}
