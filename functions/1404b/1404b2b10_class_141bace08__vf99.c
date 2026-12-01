/* class_141bace08::vf99 @ 0x1404b2b10
 * name: class_141bace08::vf99 (vtable); C name class_141bace08__vf99
 * 1528 bytes, 48 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c27e0, unwind sub_1419c2810, unwind sub_1419c2830, unwind sub_1419c2860, unwind sub_1419c2880, unwind sub_1419c28b0
 * calls:
 *   0x1404b2b86 sub_140324c10
 *   0x1404b2bc7 (indirect)
 *   0x1404b2bfa sub_1404ab640
 *   0x1404b2c1f (indirect)
 *   0x1404b2c45 sub_14038f5c0
 *   0x1404b2c93 class_141bad7a0::class_141bad7a0
 *   0x1404b2de0 sub_14093f6a0
 *   0x1404b2e1d sub_1402d7bd0
 *   0x1404b2e3f sub_140324c10
 *   0x1404b2e94 (indirect)
 *   0x1404b2e9b sub_14038f5c0
 *   0x1404b2f1a class_141ce8f60::class_141ce8f60
 *   0x1404b2fb7 sub_1402d7bd0
 *   0x1404b2fd9 sub_140324c10
 *   0x1404b302e (indirect)
 *   0x1404b3050 sub_1402d7bd0
 *   0x1404b3076 sub_140324c10
 * structure: 25 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141bad7a0 g_141bad7a0 stored
 *   0x141bad7f8 g_141bad7f8 stored
 *   0x141bad800 g_141bad800 stored
 *   0x141bad808 g_141bad808 stored
 *   0x141bad848 g_141bad848 stored
 *   0x141bad850 g_141bad850 stored
 *   0x1424f5470 g_1424f5470 arg
 * class: class_141bace08 (slot 99, overrides class_141b852b0::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: void class_141bace08__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b2b10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2b10_3) == 16, "");

struct s_1404b2b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2b10_1) == 40, "");

struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x18c_32, f0x288_64, f0x310_64, f0x318_32, f0x320_32, f0x328_64, f0x330_32, f0x334_32, f0x368_8 */

struct class_141bad7a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x158_64, f0x160_32 */

struct s_1404b2b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2b10_32) == 8, "");

struct class_141bad808; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_32, f0x50_64, f0x58_64, f0x60_64, f0x78_64, f0x80_64, f0x88_64, f0x98_64, f0xa0_32, f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_32 */

struct s_1404b2b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2b10_33) == 160, "");

struct s_1404b2b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2b10_34) == 8, "");

// 0x1404b2b10 class_141bace08__vf99 (1528 bytes)
// likely: that there is no result (heuristic)
void class_141bace08__vf99(struct class_141bace08 *this, struct s_1404b2b10_1 *a2, uint64_t a3, struct s_1404b2b10_3 *a4)
{
    uint64_t v1, v5, v9, v19, v23, v24, v25, v35, v39, v40, v41, v49, v50, v51;
    int32_t v2, v6, v20, v21, v22, v36, v37, v38, v45, v46, v47, v48, v52;
    void *v3, *v26, *v27, *v42, *v43;
    uint32_t v4, v8, v28, v30, v31, v32, v33, v44;
    struct class_141bad7a0 *v7;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17;
    bool v18, v34;
    struct class_141bad808 *v29;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    *(uint32_u *)local_e8 = 0;
    this->f0x330_32 = 0;
    if (this->f0x334_32 != 0) {
        this->f0x334_32 = 0;
        v1 = this->f0x328_64;
        if (v1 != 0) {
            this->f0x328_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if (this->f0x288_64 == 0) {
        this->f0x320_32 = this->f0x330_32;
        return;
    }
    v2 = this->f0x18c_32;
    if (v2 > -1 || !(((uint32_t)v2 >> 28) & 1)) {
        this->f0x320_32 = this->f0x330_32;
        return;
    }
    if (a4->f0xc_32 != 0) {
        v3 = (void *)this->f0x90_64;
        if ((uint32_t)VCALL(v3, 57)(v3) /* likely */ == 0) goto L_b10;
    }
    if ((this->f0x368_8 & 1) == 0) {
        local_d8 = this->f0x90_64;
        sub_1404ab640(&g_1424f5470, local_e8, &local_d8, 0);
    }
L_b10:
    local_e0 = 0;
    shadow_0 = 0;
    this->vt->vf95(this, &local_e0, &shadow_0) /* likely */;
    if ((int32_t)this->f0x318_32 < 1) {
        this->f0x320_32 = this->f0x330_32;
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct class_141bad7a0 *)sub_14038f5c0(368) /* likely */;
        local_d8 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x8_64 = (uint64_t)&g_141bad800;
            v7->f0x158_64 = (uint64_t)&g_141ba3a68;
            v7->f0x160_32 = 0;
            v8 = v4 | 1;
            *(uint32_u *)local_e8 = v8;
            class_141bad7a0__ctor(v7, this, 0, a3, 0);
            v7->vt = (void *)&g_141bad7a0;
            *(ptr_u *)((void *)v7 + *(int32_u *)(v7->f0x8_64 + 4) + 8) = (void *)&g_141bad7f8;
            v9 = this->f0x310_64 + v5;
            v10 = *(uint128_u *)v9;
            v11 = *(uint128_u *)((void *)this + 224);
            v12 = *(uint128_u *)((void *)this + 240);
            v13 = *(uint128_u *)((void *)this + 256);
            v14 = *(uint128_u *)((void *)this + 208);
            v15 = *(uint128_u *)(v9 + 16);
            v16 = *(uint128_u *)(v9 + 32);
            v17 = *(uint128_u *)(v9 + 48);
            local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v13));
            local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v13));
            local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v13));
            local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v14), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v11)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v12)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v13));
            sub_14093f6a0(v7, &local_c8);
            v4 = v8;
        }
        *(ptr_u *)local_e8 = v7;
        v18 = v7 == NULL;
        if (!v18) {
            v19 = *(int32_u *)(v7->f0x8_64 + 4) + (uint64_t)v7 + 16;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
        }
        v20 = a2->f0x10_32;
        v21 = v20 + 1;
        a2->f0x10_32 = v21;
        v22 = a2->f0x14_32;
        if (v21 > v22) {
            v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
            a2->f0x14_32 = v23;
            v24 = a2->f0x8_64;
            if (v24 != 0 || (int32_t)v23 >= 1) {
                a2->f0x8_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x8_64 + ((int64_t)v20 << 3)) = v7;
        if (!v18) {
            v25 = *(int32_u *)(v7->f0x8_64 + 4) + (uint64_t)v7 + 16;
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
        }
        if (!v18) {
            v26 = (void *)v7 + ((int64_t)*(int32_u *)(v7->f0x8_64 + 4) + 8);
            v27 = v26 + 8;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v28 - 1;
            if (v28 == 1 && v26 != NULL) {
                VCALL(v26, 0)(v26, 1) /* likely */;
            }
        }
        v29 = (struct class_141bad808 *)sub_14038f5c0(200) /* likely */;
        local_d0 = (uint64_t)v29;
        if (v29 != NULL) {
            v30 = *(uint32_u *)(this->f0x288_64 + 156);
            v31 = shadow_0;
            v32 = local_e0;
            v29->f0x8_64 = (uint64_t)&g_141bad850;
            v29->f0xb8_64 = (uint64_t)&g_141ba3a68;
            v29->f0xc0_32 = 0;
            v33 = v4 | 2;
            *(uint32_u *)local_e8 = v33;
            class_141ce8f60__ctor((struct class_141ce8f60 *)v29, this, 0, v7, v32, v31, v30, 1, 0);
            v29->vt = (void *)&g_141bad808;
            *(ptr_u *)((void *)v29 + *(int32_u *)(v29->f0x8_64 + 4) + 8) = (void *)&g_141bad848;
            v29->f0x48_32 = v6;
            v29->f0x50_64 = 0;
            *(ptr_u *)local_e8 = (void *)v29 + 88;
            v29->f0x58_64 = 0;
            v29->f0x60_64 = 0;
            *(ptr_u *)local_e8 = (void *)v29 + 104;
            v29->f0x78_64 = 0;
            v29->f0x80_64 = 0;
            v29->f0x88_64 = 0;
            v29->f0x98_64 = 0;
            v29->f0xa0_32 = 0;
            v29->f0xa8_64 = 0;
            v29->f0xb0_32 = 0;
            v4 = v33;
        }
        *(ptr_u *)local_e8 = v29;
        v34 = v29 == NULL;
        if (!v34) {
            v35 = *(int32_u *)(v29->f0x8_64 + 4) + (uint64_t)v29 + 16;
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
        }
        v36 = a2->f0x20_32;
        v37 = v36 + 1;
        a2->f0x20_32 = v37;
        v38 = a2->f0x24_32;
        if (v37 > v38) {
            v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 8);
            a2->f0x24_32 = v39;
            v40 = a2->f0x18_64;
            if (v40 != 0 || (int32_t)v39 >= 1) {
                a2->f0x18_64 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x18_64 + ((int64_t)v36 << 3)) = v29;
        if (!v34) {
            v41 = *(int32_u *)(v29->f0x8_64 + 4) + (uint64_t)v29 + 16;
            *(uint32_u *)v41 = *(uint32_u *)v41 + 1;
        }
        if (!v34) {
            v42 = (void *)v29 + ((int64_t)*(int32_u *)(v29->f0x8_64 + 4) + 8);
            v43 = v42 + 8;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 - 1;
            if (v44 == 1 && v42 != NULL) {
                VCALL(v42, 0)(v42, 1) /* likely */;
            }
        }
        v45 = this->f0x330_32;
        v46 = v45 + 1;
        this->f0x330_32 = v46;
        v47 = this->f0x334_32;
        if (v46 <= v47) goto continue_b46;
        v48 = (uint32_t)sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 32);
        this->f0x334_32 = v48;
        v49 = this->f0x328_64;
        if (v49 != 0 || v48 >= 1) {
            this->f0x328_64 = sub_140324c10(v49, (uint32_t)(v48 << 5), 8) /* likely */;
        }
    continue_b46:
        v50 = (int64_t)v45 << 5;
        v51 = v50 + this->f0x328_64;
        *(uint128_u *)v51 = 0;
        *(uint128_u *)(v51 + 16) = 0;
        *(ptr_u *)(v50 + this->f0x328_64) = v29;
        v52 = v6 + 1;
        a3 = shadow_2;
        v5 = v5 + 80;
        v6 = v52;
    } while (v6 < (int32_t)this->f0x318_32);
    this->f0x320_32 = this->f0x330_32;
    return;
}
