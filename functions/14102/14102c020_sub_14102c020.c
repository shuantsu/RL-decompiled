/* sub_14102c020 @ 0x14102c020
 * 1032 bytes, 52 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c104 sub_140ff1090
 *   0x14102c157 sub_14104e7b0
 *   0x14102c17e sub_14104e910
 *   0x14102c195 sub_141066cc0
 *   0x14102c1b7 sub_14104e7b0
 *   0x14102c1d6 sub_14104e910
 *   0x14102c1e8 sub_14104e960
 *   0x14102c20c sub_14104e960
 *   0x14102c26b (indirect)
 *   0x14102c273 sub_140ff2eb0
 *   0x14102c2aa sub_140ff2ec0
 *   0x14102c2c8 sub_14102a4a0
 *   0x14102c2dc sub_14102b9c0
 *   0x14102c2f4 sub_14102e840
 *   0x14102c307 sub_14102e910
 *   0x14102c380 sub_14102a590
 *   0x14102c39e (indirect)
 *   0x14102c3e9 sub_14104e960
 *   0x14102c409 sub_14104e960
 * structure: 30 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i32@rax sub_14102c020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102c020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fef730_0 * */
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14102c020_32 * */
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64; /* struct s_14102e840_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c020_1) == 176, "");

struct s_141005800_0; /* likely: accessed elsewhere (types.h) */

struct s_14102c020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14102c020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c020_32) == 32, "");

struct s_14102c020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c020_33) == 12, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff1090_0; /* likely: accessed elsewhere (types.h) */

struct s_14102c020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c020_34) == 40, "");

struct s_141066cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff2eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff2ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_14102c020_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c020_35) == 24, "");

struct s_14102e840_2; /* likely: accessed elsewhere (types.h) */

// 0x14102c020 sub_14102c020 (1032 bytes)
// likely: the result (heuristic)
int32_t sub_14102c020(struct s_141005800_0 *a1, struct s_14102c020_1 *a2)
{
    struct s_14102c020_32 *v1, *v13;
    uint32_t v2, v3, v4, v5, v18, v19, v20, v21, v32, v33, v34;
    struct s_14102c020_33 *v6, *v11, *v12, *v14, *v35, *v37;
    void *v7, *v9, *v10, *v16;
    uint64_t v8, v22, v26, v28, v36;
    struct s_14104e960_0 *v15;
    struct s_14102c020_34 *v17;
    struct s_140ff2ec0_0 *v23;
    uint128_t v24;
    struct s_14102c020_35 *v25;
    int32_t v27, v31;
    double v29, v30;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14102c020_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return 2;
    }
    if (v1->f0x18_64 == 0) {
        return 2;
    }
    v2 = a2->f0x38_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            if (v4 > 31) {
                a2->f0x38_32 = v4;
                v3 = v4;
            } else {
                if (((uint64_t)a2->f0x7c_32 >> ((uint64_t)v4 & 0x3f)) & 1) break;
                a2->f0x38_32 = v4;
                if (v3 == 1) break;
                v3 = v4;
            }
        }
    }
    shadow_1 = 0;
    if (*(uint32_u *)(v1->f0x18_64 + 8) == 0) {
        v5 = 2;
    } else {
        for (;;) {
            v6 = *(ptr_u *)(a2->f0x88_64 + 24);
            v7 = (void *)v6->f0x0_64;
            v8 = (uint64_t)v6->f0x8_32 * 40;
            v9 = v7 + v8;
            v10 = v9 - 16;
            if (*(uint64_u *)v10 != 0) {
                shadow_3 = (uint64_t)v6;
                if (v6 != NULL) {
                    sub_14104e910(v6);
                }
                sub_141066cc0(*(uint64_u *)v10, *(uint64_u *)(v9 - 8), &shadow_3);
                v11 = *(ptr_u *)(a2->f0x88_64 + 24);
                sub_14104e7b0(v11->f0x0_64 + (((uint64_t)v11->f0x8_32 * 5 - 5) << 3));
                v11->f0x8_32 = v11->f0x8_32 - 1;
                v12 = (struct s_14102c020_33 *)shadow_3;
                v13 = (struct s_14102c020_32 *)a2->f0x88_64;
                if (v12 != NULL) {
                    sub_14104e910(v12);
                }
                v14 = (struct s_14102c020_33 *)v13->f0x18_64;
                v13->f0x18_64 = (uint64_t)v12;
                if (v14 != NULL) {
                    sub_14104e960(v14);
                }
                v15 = (struct s_14104e960_0 *)shadow_3;
                if (*(uint64_u *)(a2->f0x88_64 + 24) == 0) {
                    if (v15 == NULL) {
                        v5 = 3;
                        break;
                    }
                    sub_14104e960(v15);
                    v5 = 3;
                    break;
                }
                if (v15 != NULL) {
                    sub_14104e960(v15);
                }
            } else {
                v16 = v9 - 40;
                v17 = (struct s_14102c020_34 *)sub_140ff1090(*(uint64_u *)v16, a2->f0x10_64, &shadow_1, shadow_2, v7 - 32 + v8, v7 - 24 + v8);
                v18 = a2->f0x38_32;
                v19 = v18 - 1;
                if (v17 != NULL) {
                    *(uint16_u *)((void *)a2 + ((uint64_t)v19 << 1) + 60) = shadow_1;
                    v20 = v17->f0x20_32;
                    v21 = v17->f0x24_32;
                    v17->f0x24_32 = v21 - 1;
                    if (v21 == 1) {
                        VCALL(&v17->f0x10_64, 3)((void *)v17 + 16, v19, v17) /* likely */;
                    }
                    v22 = sub_140ff2eb0(*(uint64_u *)v16);
                    v23 = *(ptr_u *)v16;
                    local_60 = 255;
                    local_58 = 255;
                    local_68 = 0;
                    local_50 = 0;
                    local_78 = a2->f0x10_64;
                    local_70 = a2->f0x34_32;
                    v24 = sub_140ff2ec0(v23, &local_78);
                    if (v20 == 0) {
                        v5 = 2;
                    } else {
                        v25 = (struct s_14102c020_35 *)sub_14102a4a0(a2->f0x88_64, a2, v20);
                        if (v25 == NULL) {
                            v5 = 2;
                        } else {
                            v26 = sub_14102b9c0(a1);
                            sub_14102e840(v25, (uint32_t)v26, a2->f0xa8_64, (void *)a2 + 152);
                            sub_14102e910(v25, a2->f0x88_64 + 40);
                            v27 = (uint32_t)((uint64_t)*(uint16_u *)&g_14238fe7c * 5) << 1;
                            if ((((uint32_t)v22 - 3) & 0xfffffffd) != 0) {
                                v28 = (uint32_t)v27;
                            } else {
                                v29 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)as_f32((uint32_t)v24) * 0.001;
                                if (!(v29 > 0.0)) {
                                    v30 = -0.5;
                                } else {
                                    v30 = 0.5;
                                }
                                v31 = f64_to_i32_trunc(v30 + v29);
                                v28 = (uint32_t)(v31 < v27 ? v27 : v31);
                            }
                            v5 = (uint32_t)sub_14102a590(a2->f0x88_64, a2, v28, v25);
                            v32 = v25->f0x14_32;
                            v25->f0x14_32 = v32 - 1;
                            if (v32 == 1) {
                                VCALL(v25, 3)(v25) /* likely */;
                            }
                        }
                    }
                    break;
                }
                a2->f0x38_32 = v19;
                if (v18 != 1) {
                    v33 = v19;
                    for (;;) {
                        v34 = v33 - 1;
                        if (v34 > 31) {
                            a2->f0x38_32 = v34;
                            v33 = v34;
                        } else {
                            if (((uint64_t)a2->f0x7c_32 >> ((uint64_t)v34 & 0x3f)) & 1) break;
                            a2->f0x38_32 = v34;
                            if (v33 == 1) break;
                            v33 = v34;
                        }
                    }
                }
                v35 = *(ptr_u *)(a2->f0x88_64 + 24);
                sub_14104e7b0(v35->f0x0_64 + (((uint64_t)v35->f0x8_32 * 5 - 5) << 3));
                v35->f0x8_32 = v35->f0x8_32 - 1;
            }
            if (*(uint32_u *)(*(uint64_u *)(a2->f0x88_64 + 24) + 8) == 0) {
                v5 = 2;
                break;
            }
        }
    }
    v36 = a2->f0x88_64 + 24;
    v37 = *(ptr_u *)v36;
    if (v37 == NULL) {
        if (v5 != 3) {
            return v5;
        }
    } else {
        if (v5 == 1) {
            return v5;
        }
        if (v5 != 3) {
            *(uint64_u *)v36 = 0;
            sub_14104e960(v37);
            return v5;
        }
    }
    return 1;
}
