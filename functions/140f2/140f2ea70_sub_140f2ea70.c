/* sub_140f2ea70 @ 0x140f2ea70
 * 1251 bytes, 35 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2eae9 sub_140324c10
 *   0x140f2eb1c sub_14096daa0
 *   0x140f2ebaa sinf (import)
 *   0x140f2ebee sub_140828040
 *   0x140f2ec01 sub_14096daa0
 *   0x140f2ed03 sub_140f2e430
 *   0x140f2ed43 sub_1402d7bd0
 *   0x140f2ed6a sub_140324c10
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1425176fc g_1425176fc read|write 4
 *   0x142517700 g_142517700 read|write 4
 * interface:
 *   signature: f64@xmm0 sub_140f2ea70(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f2ea70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f2ea70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_2) == 60, "");

struct s_140f2ea70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64; /* struct s_140f2ea70_32 * */
    uint8_t _pad_0x138[112];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[84];
    uint64_t f0x208_64; /* struct s_140f2ea70_33 * */
    uint8_t _pad_0x210[1648];
    uint32_t f0x880_32;
    uint8_t _pad_0x884[36];
    union { uint32_t f0x8a8_32; float f0x8a8_f32; };
    uint8_t _pad_0x8ac[228];
    union { uint32_t f0x990_32; float f0x990_f32; };
    uint8_t _pad_0x994[4];
    uint64_t f0x998_64; /* pointer */
    uint32_t f0x9a0_32;
    uint32_t f0x9a4_32;
    union { uint32_t f0x9a8_32; float f0x9a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_0) == 2476, "");

struct s_140f2ea70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_32) == 1364, "");

struct s_140f2ea70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_14096daa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_33) == 480, "");

struct s_14096daa0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f2ea70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_34) == 108, "");

struct s_140f2ea70_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_35) == 12, "");

struct s_140f2ea70_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_36) == 12, "");

struct s_140f2ea70_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ea70_37) == 12, "");

// 0x140f2ea70 sub_140f2ea70 (1251 bytes)
// likely: the result (heuristic)
double sub_140f2ea70(struct s_140f2ea70_0 *a1, float a2, struct s_140f2ea70_2 *a3)
{
    float v1, v2, v7, v8, v13, v38, v39, v44, v45, v46, v47, v48;
    int32_t v3, v10, v15, v20, v27, v28, v29, v32, v37;
    uint64_t v4, v19, v21, v24, v25, v30, v31, v33, v34, v42, v49;
    struct s_140f2ea70_33 *v5;
    struct s_14096daa0_0 *v6;
    uint32_t v9, v11, v16, v17, v18, v35;
    uint128_t v12, v26;
    struct s_140f2ea70_34 *v14;
    void *v22, *v36, *v43;
    struct s_140f2ea70_35 *v23;
    struct s_140f2ea70_37 *v40;
    struct s_140f2ea70_36 *v41;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = a1->f0x9a8_f32;
    v2 = *(float_u *)(a1->f0x130_64 + 1360);
    if (f32_unordered(v1, v2) || f32_lessgreater(v1, v2)) {
        a1->f0x9a8_f32 = v2;
        v3 = a1->f0x9a4_32;
        a1->f0x9a0_32 = 0;
        if (v3 <= -1) {
            a1->f0x9a4_32 = 0;
            v4 = a1->f0x998_64;
            if (v4 != 0) {
                a1->f0x998_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
        a1->f0x880_32 = a1->f0x880_32 & 0xffffffbf;
    }
    v5 = (struct s_140f2ea70_33 *)a1->f0x208_64;
    if (v5 != NULL) {
        v6 = (struct s_14096daa0_0 *)v5->f0x1d8_64;
        if (v6 != NULL) {
            if (sub_14096daa0(v6) != 0) {
                if (a2 > 0.0f) {
                    v7 = a2 / a1->f0x990_f32;
                    v8 = -0.5f - (v7 + v7);
                    v9 = (int32_t)f32_to_i32_nearest(v8) >> 1;
                    v10 = -v9;
                    if (v10 > (int32_t)a1->f0x9a0_32) {
                        v11 = *(uint32_u *)&g_142517700;
                        if (((uint8_t)v11 & 1) != 0) {
                            v12 = *(uint32_u *)&g_1425176fc;
                        } else {
                            *(uint32_u *)&g_142517700 = v11 | 1;
                            v12 = sinf(0.7853982f, insert128(0xbf000000, as_u32(v8), 0, 32)) /* likely */;
                            *(uint32_u *)&g_1425176fc = v12;
                        }
                        v13 = (a1->f0x8a8_f32 - 1.0f) * as_f32((uint32_t)v12);
                        *(float_u *)local_c0 = v13;
                        *(float_u *)&local_c0[4] = v13;
                        local_b8 = as_u32(v13);
                        sub_140828040(a1, &local_a0);
                        v14 = (struct s_140f2ea70_34 *)sub_14096daa0(*(uint64_u *)(a1->f0x208_64 + 472));
                        v15 = a1->f0x9a0_32;
                        shadow_3 = 0;
                        v16 = v14->f0x68_32;
                        shadow_0 = (a1->f0x880_32 >> 6) & 1;
                        if (v15 >= v10) {
                            v17 = 0;
                        } else {
                            v18 = local_b8;
                            v19 = *(uint64_u *)local_c0;
                            v20 = v15;
                            v21 = (int64_t)(v15 - 1) * 24;
                            do {
                                v22 = (void *)a1->f0x998_64;
                                if (v20 < 1) {
                                    *(uint64_u *)local_c0 = a1->f0x90_64;
                                    local_b8 = a1->f0x98_32;
                                    v23 = (void *)a1 + 424;
                                } else {
                                    v24 = v21 + (uint64_t)v22;
                                    *(uint64_u *)local_c0 = *(uint64_u *)v24;
                                    local_b8 = *(uint32_u *)(v24 + 8);
                                    v23 = v22 + 12 + v21;
                                }
                                v25 = v23->f0x0_64;
                                v26 = a1->f0x990_32;
                                local_a8 = v23->f0x8_32;
                                local_80 = local_98;
                                local_b0 = v25;
                                local_88 = local_a0;
                                local_78 = v19;
                                local_70 = v18;
                                sub_140f2e430(a1, v26, &local_78, &local_88, v16, local_c0, &local_b0, &shadow_0, local_c8, &shadow_3);
                                a1->f0x880_32 = ((shadow_0 & 1) << 6) | (a1->f0x880_32 & 0xffffffbf);
                                v27 = a1->f0x9a0_32;
                                v28 = a1->f0x9a4_32;
                                v29 = v27 + 1;
                                a1->f0x9a0_32 = v29;
                                if (v29 <= v28) goto continue_140f2ed76;
                                v30 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v28, 24);
                                a1->f0x9a4_32 = v30;
                                v31 = a1->f0x998_64;
                                if (v31 != 0 || (int32_t)v30 >= 1) {
                                    a1->f0x998_64 = sub_140324c10(v31, (uint32_t)(v30 * 3) << 3, 8) /* likely */;
                                }
                            continue_140f2ed76:
                                v32 = v20 + 1;
                                v33 = a1->f0x998_64 + (int64_t)v27 * 24;
                                *(uint64_u *)v33 = *(uint64_u *)local_c0;
                                v34 = local_b0;
                                *(uint32_u *)(v33 + 8) = local_b8;
                                v35 = local_a8;
                                *(uint64_u *)(v33 + 12) = v34;
                                *(uint32_u *)(v33 + 20) = v35;
                                v20 = v32;
                                v21 = v21 + 24;
                            } while (v20 < v10);
                            a3 = (struct s_140f2ea70_2 *)shadow_2;
                            v17 = shadow_3;
                        }
                        a3->f0x38_32 = a3->f0x38_32 & 0xfffffffe;
                        a3->f0x38_32 = a3->f0x38_32 | (v17 & 1);
                    }
                    v36 = (void *)a1->f0x998_64;
                    v37 = 0xffffffff - v9;
                    v38 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v37)) * a1->f0x990_f32;
                    v39 = (a2 - v38) / (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v10)) * a1->f0x990_f32 - v38);
                    if (v37 < 1) {
                        v40 = (void *)a1 + 144;
                        v41 = (void *)a1 + 424;
                    } else {
                        v42 = (int64_t)(int32_t)(0xfffffffe - v9) * 24;
                        v40 = v36 + v42;
                        v41 = v36 + 12 + v42;
                    }
                    v43 = v36 + (int64_t)v37 * 24;
                    v44 = (*(float_u *)(v43 + 4) - v40->f0x4_f32) * v39 + v40->f0x4_f32;
                    v45 = (*(float_u *)(v43 + 8) - v40->f0x8_f32) * v39 + v40->f0x8_f32;
                    a3->f0x8_f32 = (*(float_u *)v43 - v40->f0x0_f32) * v39 + v40->f0x0_f32;
                    a3->f0xc_f32 = v44;
                    a3->f0x10_f32 = v45;
                    v46 = (*(float_u *)(v43 + 12) - v41->f0x0_f32) * v39 + v41->f0x0_f32;
                    v47 = (*(float_u *)(v43 + 16) - v41->f0x4_f32) * v39 + v41->f0x4_f32;
                    v48 = (*(float_u *)(v43 + 20) - v41->f0x8_f32) * v39 + v41->f0x8_f32;
                    a3->f0x14_f32 = v46;
                    a3->f0x18_f32 = v47;
                    a3->f0x1c_f32 = v48;
                    return as_f64((uint64_t)as_u32(v46));
                }
            }
        }
    }
    a3->f0x8_64 = a1->f0x90_64;
    a3->f0x10_32 = a1->f0x98_32;
    v49 = a1->f0x1a8_64;
    a3->f0x14_64 = v49;
    a3->f0x1c_32 = a1->f0x1b0_32;
    return as_f64(v49);
}
