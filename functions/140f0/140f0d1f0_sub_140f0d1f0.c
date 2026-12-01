/* sub_140f0d1f0 @ 0x140f0d1f0
 * 1833 bytes, 74 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0d28b sub_140f49350
 *   0x140f0d2c4 sub_140f49350
 *   0x140f0d3e1 sub_140467140
 *   0x140f0d415 (indirect)
 *   0x140f0d4f2 sub_14073d160
 *   0x140f0d51c sub_1409b36d0
 *   0x140f0d5ab (indirect)
 *   0x140f0d5c2 sub_140f4e320
 *   0x140f0d5cf sub_14096dc30
 *   0x140f0d5ef sub_140e36440
 *   0x140f0d66f sqrt (import)
 *   0x140f0d71d sub_140f4cef0
 *   0x140f0d75e sub_140f268e0
 *   0x140f0d76e sub_140f26690
 *   0x140f0d792 sub_140f268e0
 *   0x140f0d7a0 sub_140f26690
 *   0x140f0d818 sub_140324c10
 *   0x140f0d83b memcpy (import)
 *   0x140f0d86a sub_140324c10
 *   0x140f0d88d memcpy (import)
 *   0x140f0d89d sub_1403c4d50
 *   0x140f0d8c3 sub_1403963c0
 *   0x140f0d8d8 sub_140324820
 * structure: 43 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e99250 u"UImpactEffectsComponent_TA::HandleCollision - HitComponent %..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7980 g_1423e7980 stored
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142515720 g_142515720 read 8
 * interface:
 *   signature: void sub_140f0d1f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0d1f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f0d1f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140f0d1f0_40 * */
            uint64_t f0x8_64; /* struct s_140f0d1f0_34 * */
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_1) == 72, "");

struct s_140f0d1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140f0d1f0_32 * */
    uint8_t _pad_0x98[16];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* struct s_140e36440_0 * */
    uint8_t _pad_0xb8[208];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[80];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_0) == 504, "");

struct s_140f0d1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0d1f0_35 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[55];
    uint64_t f0x130_64; /* struct s_140f0d1f0_33 * */
    uint8_t _pad_0x138[1576];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_32) == 1896, "");

struct s_140f0d1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1936];
    uint64_t f0x790_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_33) == 1944, "");

struct s_140f0d1f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_140f0d1f0_36 * */
    uint8_t f0x98_8;
    uint8_t _pad_0x99[311];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_34) == 472, "");

struct s_140f0d1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0d1f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_35) == 136, "");

struct s_140f0d1f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0d1f0_37 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[1632];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_36) == 1896, "");

struct s_140f0d1f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0d1f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_37) == 136, "");

struct s_140467140_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0d1f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_38) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14096dc30_0; /* likely: accessed elsewhere (types.h) */

struct s_140e36440_0; /* likely: accessed elsewhere (types.h) */

struct s_140e36440_2; /* likely: accessed elsewhere (types.h) */

struct s_140f0d1f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_39) == 492, "");

struct s_140f0d1f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[124];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_40) == 249, "");

struct s_140f0d1f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140f0d1f0_42 * */
    uint8_t _pad_0x58[80];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_41) == 172, "");

struct s_140f0d1f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0d1f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0d1f0_42) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0d1f0 sub_140f0d1f0 (1833 bytes)
// likely: that there is no result (heuristic)
void sub_140f0d1f0(struct s_140f0d1f0_0 *a1, struct s_140f0d1f0_1 *a2)
{
    struct s_140f0d1f0_32 *v1;
    struct s_140f0d1f0_33 *v2;
    struct s_140f0d1f0_34 *v3, *v13, *v22;
    uint64_t v4, v7, v23, v34, v39, v41, v43;
    struct s_140f0d1f0_35 *v5;
    struct s_140f0d1f0_36 *v6, *v14;
    struct s_140f0d1f0_37 *v8;
    void *v9, *v24, *v25;
    float v10, v11, v12, v15, v16, v17, v18, v19, v20, v27;
    struct s_140f0d1f0_38 *v21;
    struct s_140e36440_0 *v26;
    uint128_t v28;
    double v29;
    struct s_140f0d1f0_40 *v30;
    int32_t v31, v36, v37, v40, v42;
    int64_t v32;
    struct s_140f0d1f0_41 *v33;
    struct s_140f0d1f0_42 *v35;
    uint32_t v38;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[88];
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;

    v1 = (struct s_140f0d1f0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f0d1f0_33 *)v1->f0x130_64;
    if (v2 == NULL || v2->f0x790_64 == 0) {
        return;
    }
    if ((v1->f0xf8_8 & 2) != 0) {
        return;
    }
    v3 = (struct s_140f0d1f0_34 *)a2->f0x8_64;
    if (v3 != NULL) {
        if ((v3->f0x98_8 & 1) != 0) {
            v4 = sub_140f49350();
            if (v4 != 0) {
                v5 = (struct s_140f0d1f0_35 *)v1->f0x50_64;
                if (v5 == NULL) {
                    v1 = NULL;
                } else {
                    while ((uint64_t)v5 != v4) {
                        v5 = (struct s_140f0d1f0_35 *)v5->f0x80_64;
                        if (v5 == NULL) {
                            v1 = NULL;
                            break;
                        }
                    }
                }
            }
            v6 = *(ptr_u *)(a2->f0x8_64 + 144);
            if (v6 != NULL) {
                v7 = sub_140f49350();
                if (v7 != 0) {
                    v8 = (struct s_140f0d1f0_37 *)v6->f0x50_64;
                    if (v8 == NULL) {
                        v6 = NULL;
                    } else {
                        while ((uint64_t)v8 != v7) {
                            v8 = (struct s_140f0d1f0_37 *)v8->f0x80_64;
                            if (v8 == NULL) {
                                v6 = NULL;
                                break;
                            }
                        }
                    }
                }
            }
            if (v1 != NULL && v6 != NULL) {
                v9 = (void *)v1->f0x760_64;
                if (v9 != NULL) {
                    if (v9 == v6) {
                        return;
                    }
                } else if (v6->f0x760_64 == 0) goto L_b24;
                if (v6->f0x760_64 == (uint64_t)v1) {
                    return;
                }
            }
        L_b24:
            v10 = a2->f0x18_f32 - a2->f0x24_f32;
            v11 = a2->f0x1c_f32 - a2->f0x28_f32;
            v12 = a2->f0x20_f32 - a2->f0x2c_f32;
            if (0.0001f > as_f32(as_u32(v10) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v11) & 0x7fffffff)) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return;
                }
            }
            local_e8 = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint64_u *)local_c8 = 0;
            local_c0 = 0x3f800000;
            local_bc = 0xffffffff;
            local_b8 = 0;
            local_a8 = 0;
            local_98 = 0;
            local_90 = 0;
            local_88 = 0xffffffff;
            local_84 = 0;
            v13 = (struct s_140f0d1f0_34 *)a2->f0x8_64;
            v14 = (struct s_140f0d1f0_36 *)v13->f0x90_64;
            if (v14 == NULL || (v14->f0xfc_32 & 0x40000) == 0) {
                v15 = as_f32((uint32_t)((uint128_t)a2->f0x3c_32 ^ 0x80000000)) * 10.0f;
                v16 = as_f32(a2->f0x40_32 ^ 0x80000000) * 10.0f;
                v17 = as_f32(a2->f0x44_32 ^ 0x80000000) * 10.0f;
                v18 = a2->f0x30_f32;
                local_f8 = as_u32(v18 - v15);
                v19 = a2->f0x34_f32;
                local_f4 = as_u32(v19 - v16);
                v20 = a2->f0x38_f32;
                local_f0 = as_u32(v20 - v17);
                *(float_u *)local_178 = v18 + v15;
                *(float_u *)&local_178[4] = v19 + v16;
                *(float_u *)local_170 = v20 + v17;
                local_108 = 0;
                local_100 = 0;
                sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_e8, a1->f0x90_64, local_178, &local_f8, 0x220d3, &local_108, 0);
                v21 = (void *)a2 + 48;
            } else {
                if (sub_140467140(v13) == 0) {
                    v22 = (struct s_140f0d1f0_34 *)a2->f0x8_64;
                    VCALL(v22, 106)(v22, &local_e8, (void *)v22 + 164, (void *)a2 + 48, &g_1423e7980, 0x220df) /* likely */;
                }
                v21 = (void *)a2 + 48;
            }
            *(uint128_u *)&local_168[8] = 0;
            *(uint128_u *)&local_168[24] = 0;
            *(uint128_u *)&local_168[40] = 0;
            *(uint128_u *)&local_168[56] = 0;
            *(uint128_u *)&local_168[72] = 0;
            if (!(1.0f > as_f32(local_c0))) {
                v23 = a2->f0x10_64;
                if (v23 == 0) {
                    v23 = *(uint64_u *)(a2->f0x8_64 + 464);
                }
                *(uint64_u *)local_168 = v23;
                *(uint64_u *)&local_168[32] = v21->f0x0_64;
                *(uint32_u *)&local_168[40] = v21->f0x8_32;
                *(uint64_u *)&local_168[44] = a2->f0x3c_64;
                *(uint32_u *)&local_168[52] = a2->f0x44_32;
            } else {
                v23 = sub_1409b36d0(&local_e8);
                *(uint64_u *)local_168 = v23;
                *(uint64_u *)&local_168[32] = *(uint64_u *)local_d8;
                *(uint32_u *)&local_168[40] = *(uint32_u *)&local_d8[8];
                *(uint32_u *)&local_168[44] = *(uint32_u *)&local_d8[12];
                *(uint32_u *)&local_168[48] = *(uint32_u *)local_c8;
                *(uint32_u *)&local_168[52] = *(uint32_u *)&local_c8[4];
            }
            v24 = (void *)a1->f0x1f0_64;
            if (v24 != NULL) {
                VCALL(v24, 78)(v24, local_168) /* likely */;
                a1->f0x1f0_64 = 0;
                v23 = *(uint64_u *)local_168;
            }
            if (v23 != 0) {
                v25 = (void *)sub_140f4e320();
                *(uint64_u *)&local_168[8] = sub_14096dc30(*(uint64_u *)local_168, v25);
                v26 = (struct s_140e36440_0 *)a1->f0xb0_64;
                if (v26 != NULL) {
                    *(uint128_u *)&local_168[16] = *(uint128_u *)sub_140e36440(v26, local_178, *(uint64_u *)local_168);
                }
            }
            *(float_u *)&local_168[56] = v10;
            *(float_u *)&local_168[60] = v11;
            *(float_u *)&local_168[64] = v12;
            v27 = as_f32((uint32_t)((uint128_t)as_u32(v10 * *(float_u *)&local_168[44] + *(float_u *)&local_168[48] * v11 + *(float_u *)&local_168[52] * v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            *(float_u *)&local_168[68] = v27;
            v28 = v_fconvert32to64x2((uint64_t)as_u32(v10 * v10 + v11 * v11 + v12 * v12));
            if (0.0 > as_f64((uint64_t)v28)) {
                v29 = as_f64((uint64_t)sqrt(v28) /* likely */);
            } else {
                v29 = as_f64((uint64_t)v_fsqrt64x2(v28));
            }
            *(float_u *)&local_168[72] = (float)v29 - v27;
            *(uint32_u *)&local_168[76] = *(uint32_u *)(*(uint64_u *)&g_142515720 + 488);
            *(uint64_u *)&local_168[80] = a2->f0x0_64;
            *(uint128_u *)((void *)a1 + 312) = *(uint128_u *)local_168;
            *(uint128_u *)((void *)a1 + 328) = *(uint128_u *)&local_168[16];
            *(uint128_u *)((void *)a1 + 344) = *(uint128_u *)&local_168[32];
            *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)&local_168[48];
            *(uint128_u *)((void *)a1 + 376) = *(uint128_u *)&local_168[64];
            a1->f0x188_64 = *(uint64_u *)&local_168[80];
            v30 = (struct s_140f0d1f0_40 *)a2->f0x0_64;
            if (v30 != NULL && (v30->f0xf8_8 & 1) == 0) {
                v31 = v30->f0x78_32 - 1;
                if (v31 >= 0) {
                    v32 = v31;
                    do {
                        v33 = *(ptr_u *)(v30->f0x70_64 + (v32 << 3));
                        if (v33 == NULL) goto continue_b55;
                        v34 = sub_140f4cef0();
                        if (v34 != 0) {
                            v35 = (struct s_140f0d1f0_42 *)v33->f0x50_64;
                            if (v35 == NULL) goto continue_b55;
                            while ((uint64_t)v35 != v34) {
                                v35 = (struct s_140f0d1f0_42 *)v35->f0x80_64;
                                if (v35 == NULL) goto continue_b55;
                            }
                        }
                        v36 = a1->f0xa8_32;
                        v37 = v33->f0xa8_32;
                        if (v37 <= v36 && (v37 != v36 || (int32_t)v33->f0x38_32 <= (int32_t)a1->f0x38_32)) goto L_b61;
                        sub_140f268e0(a1, local_168);
                        sub_140f26690(a1, local_168, 0);
                        return;
                    continue_b55:
                        v32 = v32 - 1;
                    } while (v32 > -1);
                }
            }
        L_b61:
            sub_140f268e0(a1, local_168);
            sub_140f26690(a1, local_168, 1);
            *(uint128_u *)((void *)a1 + 400) = *(uint128_u *)local_168;
            *(uint128_u *)((void *)a1 + 416) = *(uint128_u *)&local_168[16];
            *(uint128_u *)((void *)a1 + 432) = *(uint128_u *)&local_168[32];
            *(uint128_u *)((void *)a1 + 448) = *(uint128_u *)&local_168[48];
            *(uint128_u *)((void *)a1 + 464) = *(uint128_u *)&local_168[64];
            a1->f0x1e0_64 = *(uint64_u *)&local_168[80];
            return;
        }
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, local_178);
                v38 = *(uint32_u *)local_170;
                goto L_b70;
            }
            *(uint64_u *)local_178 = 0;
            *(uint32_u *)local_170 = 16;
            *(uint32_u *)&local_170[4] = 16;
            v39 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_178 = v39;
            v40 = *(uint32_u *)local_170;
            if (v40 == 0) {
                v38 = v40;
                goto L_b70;
            }
            memcpy(v39, u"<uninitialized>", (int64_t)v40 << 1) /* likely */;
            v38 = *(uint32_u *)local_170;
            goto L_b70;
        }
    }
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)local_170 = 5;
    *(uint32_u *)&local_170[4] = 5;
    v41 = sub_140324c10(0, 10, 8) /* likely */;
    *(uint64_u *)local_178 = v41;
    v42 = *(uint32_u *)local_170;
    if (v42 == 0) {
        v38 = v42;
    } else {
        memcpy(v41, u"None", (int64_t)v42 << 1) /* likely */;
        v38 = *(uint32_u *)local_170;
    }
L_b70:
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UImpactEffectsComponent_TA::HandleCollision - HitComponent %s is NULL or not attached", v38 != 0 ? *(uint64_u *)local_178 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_170 = 0;
    v43 = *(uint64_u *)local_178;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    return;
}
