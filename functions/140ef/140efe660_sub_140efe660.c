/* sub_140efe660 @ 0x140efe660
 * 870 bytes, 34 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efe70c sub_140efef80
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140efe660(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efe660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140efe660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140efe660_32 * */
    uint8_t _pad_0x4b0[520];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe660_0) == 1724, "");

struct s_140efe660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[788];
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint8_t _pad_0x318[600];
    union { uint32_t f0x570_32; float f0x570_f32; };
    uint8_t _pad_0x574[652];
    uint64_t f0x800_64; /* struct s_140efe660_33 * */
    uint8_t _pad_0x808[144];
    uint64_t f0x898_64; /* struct s_140efe660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe660_32) == 2208, "");

struct s_140efe660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* struct s_140efe660_35 * */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe660_33) == 225, "");

struct s_140efe660_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[16];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe660_34) == 880, "");

struct s_140efe660_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efe660_35) == 8, "");

// 0x140efe660 sub_140efe660 (870 bytes)
// likely: the result (heuristic)
uint128_t sub_140efe660(struct s_140efe660_0 *a1, uint128_t a2)
{
    struct s_140efe660_32 *v1;
    struct s_140efe660_33 *v2;
    float v3, v5, v9, v10, v11, v16, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v36, v37, v38, v39, v40;
    struct s_140efe660_34 *v4, *v35;
    uint128_t v6, v34;
    uint32_t v7;
    int32_t v8;
    struct s_140efe660_35 *v12;
    uint64_t v13, v17;
    void *v14, *v32;
    int64_t v15;
    uint8_t v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140efe660_32 *)a1->f0x4a8_64;
    if (v1 == NULL) {
        return 0x40a00000;
    }
    v2 = (struct s_140efe660_33 *)v1->f0x800_64;
    if (v2 == NULL) {
        return 0x40a00000;
    }
    v3 = 1.0f / v1->f0x314_f32;
    v4 = (struct s_140efe660_34 *)v1->f0x898_64;
    shadow_0 = as_u32(v3);
    if (v4 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = v3 * v4->f0x36c_f32;
    }
    v6 = sub_140efef80(v1);
    v7 = a1->f0x6b8_32 & 2;
    v8 = v2->f0xd8_32;
    v9 = 0.05f;
    v10 = 0.0f;
    do {
        if (v8 != 0) {
            if (v8 < 2) {
                v11 = *(float_u *)(v2->f0xd0_64 + 4);
            } else {
                v12 = (struct s_140efe660_35 *)v2->f0xd0_64;
                if (v12->f0x0_f32 >= as_f32((uint32_t)v6)) {
                    v11 = *(float_u *)(v2->f0xd0_64 + 4);
                } else {
                    v13 = (int64_t)v8 * 28 + (uint64_t)v12;
                    if (!(as_f32((uint32_t)v6) >= *(float_u *)(v13 - 28))) {
                        v14 = (void *)v12 + 28;
                        v15 = 1;
                        for (;;) {
                            v16 = *(float_u *)v14;
                            if (v16 > as_f32((uint32_t)v6)) break;
                            v15 = v15 + 1;
                            if (v15 >= v8) {
                                v11 = *(float_u *)(v13 - 24);
                                goto L_b25;
                            }
                            v14 = v14 + 28;
                        }
                        v17 = v15 * 28 + (uint64_t)v12;
                        v18 = *(float_u *)(v17 - 28);
                        v19 = v16 - v18;
                        if (!(v19 > 0.0f)) {
                            v11 = *(float_u *)(v17 - 24);
                        } else {
                            v20 = *(uint8_t *)(v17 - 4);
                            if (v20 == 2) {
                                v11 = *(float_u *)(v17 - 24);
                            } else {
                                v21 = (as_f32((uint32_t)v6) - v18) / v19;
                                if (v20 != 0) {
                                    v22 = *(float_u *)(v17 - 16);
                                    v23 = v21 * v21;
                                    v24 = v23 * v21;
                                    v25 = v23 * 3.0f;
                                    v26 = v24 + v24;
                                    v27 = *(float_u *)(v17 + 8);
                                    v28 = (v24 - v23) * *(float_u *)(v17 + 16);
                                    v29 = (v24 - (v23 + v23) + v21) * *(float_u *)(v17 - 8);
                                    v30 = (v25 - v26) * *(float_u *)(v17 + 4);
                                    v31 = (v26 - v25 + 1.0f) * *(float_u *)(v17 - 24);
                                    if (v2->f0xe0_8 != 2) {
                                        v11 = v22 * v19 * v29 + v31 + v30 + v27 * v19 * v28;
                                    } else {
                                        v11 = v22 * v29 + v31 + v30 + v28 * v27;
                                    }
                                } else {
                                    v32 = (void *)(v17 - 24);
                                    v11 = (*(float_u *)(v17 + 4) - *(float_u *)v32) * v21 + *(float_u *)v32;
                                }
                            }
                        }
                    } else {
                        v11 = *(float_u *)(v13 - 24);
                    }
                }
            }
        } else {
            v11 = 0.0f;
        }
    L_b25:
        v33 = as_f32((uint32_t)v6) + v2->f0xc8_f32 * v11 * as_f32(shadow_0) * 0.05f;
        v34 = insert128(v6, as_u32(v33), 0, 32);
        if (v7 != 0) {
            v35 = (struct s_140efe660_34 *)v1->f0x898_64;
            if (v35 != NULL && v35->f0x358_f32 > v9) {
                v34 = insert128(v6, as_u32(v33 + v5 * 0.05f), 0, 32);
            }
        }
        v36 = f32_min_x86(as_f32((uint32_t)v34), v1->f0x570_f32);
        v37 = v36 * 0.05f;
        v38 = v10 + v37;
        if (v38 > as_f32((uint32_t)a2)) {
            v39 = v9 - 0.05f;
            return insert128(a2, as_u32((as_f32((uint32_t)a2) - (v38 - v37)) / v37 * (v9 - v39) + v39), 0, 32);
        }
        v40 = v9 + 0.05f;
        v6 = insert128(v34, as_u32(v36), 0, 32);
        v9 = v40;
        v10 = v38;
    } while (5.0f > v9);
    return 0x40a00000;
}
