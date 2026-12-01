/* sub_14193f8a0 @ 0x14193f8a0
 * 1537 bytes, 79 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193fa87 sub_1419399b0
 *   0x14193fe87 sub_141939b30
 * structure: 37 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14193f8a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_3 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14193f8a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_14193f8a0_0 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f8a0_1) == 76, "");

struct s_14193f8a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[52];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193f8a0_0) == 492, "");

// 0x14193f8a0 sub_14193f8a0 (1537 bytes)
// likely: the result (heuristic)
int32_t sub_14193f8a0(struct s_14193f8a0_0 *a1, struct s_14193f8a0_1 *a2)
{
    float v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44,
        v45, v46, v47, v49, v50, v51, v52, v53, v55, v56;
    uint8_t v2;
    uint128_t v9, v31, v42, v48, v54;
    uint64_t v19;
    uint32_t v57;
    uint8_t local_c8[12];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x18_f32;
    v2 = 0;
    v3 = a1->f0x1e4_f32 + v1;
    v4 = a1->f0x1e8_f32 + v1;
    v5 = a1->f0x1e0_f32 + v1;
    v6 = a2->f0x8_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x0_f32;
    v9 = (uint128_t)as_u32(v5) ^ 0x80000000;
    if (v8 > as_f32((uint32_t)v9) && !(v8 >= v5)) {
        if (v7 > as_f32((uint32_t)((uint128_t)as_u32(v3) ^ 0x80000000)) && !(v7 >= v3)) {
            if (v6 > as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)) && !(v6 >= v4)) {
                v10 = v8 + v5;
                v11 = v5 - v8;
                *(uint32_u *)local_c8 = 0xbf800000;
                *(uint32_u *)&local_c8[4] = 0;
                *(uint32_u *)&local_c8[8] = 0;
                if (v11 >= v10) {
                    v12 = -1.0f;
                } else {
                    *(uint32_u *)local_c8 = 0x3f800000;
                    *(uint32_u *)&local_c8[4] = 0;
                    *(uint32_u *)&local_c8[8] = 0;
                    v10 = v11;
                    v12 = 1.0f;
                }
                v13 = v7 + v3;
                if (v13 >= v10) {
                    v14 = 0.0f;
                } else {
                    *(uint32_u *)&local_c8[8] = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[4] = 0xbf800000;
                    v10 = v13;
                    v12 = 0.0f;
                    v14 = -1.0f;
                }
                v15 = v3 - v7;
                if (!(v15 >= v10)) {
                    *(uint32_u *)&local_c8[4] = 0x3f800000;
                    *(uint32_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[8] = 0;
                    v10 = v15;
                    v12 = 0.0f;
                    v14 = 1.0f;
                }
                v16 = v6 + v4;
                if (v16 >= v10) {
                    v17 = 0.0f;
                } else {
                    *(uint32_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[4] = 0;
                    *(uint32_u *)&local_c8[8] = 0xbf800000;
                    v10 = v16;
                    v12 = 0.0f;
                    v14 = 0.0f;
                    v17 = -1.0f;
                }
                v18 = v4 - v6;
                if (!(v18 >= v10)) {
                    *(uint32_u *)&local_c8[8] = 0x3f800000;
                    *(uint32_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[4] = 0;
                    v12 = 0.0f;
                    v10 = v18;
                    v14 = 0.0f;
                    v17 = 1.0f;
                }
                local_b8 = as_u32(v12 * v10 + v8);
                local_b4 = as_u32(v14 * v10 + v7);
                local_b0 = as_u32(v17 * v10 + v6);
                sub_1419399b0(a2, &local_b8, local_c8, a1, /*out rax*/ &v19);
                return (v19 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v20 = a2->f0x3c_f32;
    if (!(v20 >= 1.0f)) {
        if (!(v8 > v5)) {
            v21 = f32_max_x86(as_f32((uint32_t)v9), v8);
        } else {
            v21 = v5;
        }
        shadow_0 = as_u32(v21);
        if (v7 > v3) {
            v22 = v3;
        } else {
            v22 = f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v7);
        }
        if (v6 > v4) {
            v23 = v4;
        } else {
            v23 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v6);
        }
        v24 = v8 - v21;
        v25 = v7 - v22;
        v26 = v6 - v23;
        v27 = v24 * v24;
        v28 = v25 * v25 + v27 + v26 * v26;
        v29 = a2->f0x1c_f32;
        shadow_1 = as_u32(v28);
        if (!(v28 >= v29 * v29)) {
            v30 = f32_sqrt(v28);
            if (!f32_lessgreater(v30, 0.0f)) {
                v31 = (uint128_t)as_u32(v27);
            } else {
                v32 = 1.0f / v30;
                v31 = insert128(0x3f800000, as_u32(v32), 0, 32);
                v24 = v24 * v32;
                v25 = v25 * v32;
                v26 = v26 * v32;
            }
            v33 = f32_sqrt(as_f32(shadow_1));
            if (!(v20 >= 0.0f) && v33 >= 0.0f) {
                v34 = a2->f0x1c_f32;
                if (!(v33 > v34)) {
                    v35 = as_f32((uint32_t)(insert128(v31, as_u32(v33 / v34), 0, 32) ^ 0x80000000));
                    if (v35 > v20) {
                        if (v35 >= 0.0f) {
                            v35 = -0.0001f;
                        }
                        a2->f0x3c_f32 = v35;
                        a2->f0x24_f32 = v24 * 0.0001f + as_f32(shadow_0);
                        a2->f0x28_f32 = v25 * 0.0001f + v22;
                        a2->f0x2c_f32 = v26 * 0.0001f + v23;
                        a2->f0x30_f32 = v24;
                        a2->f0x34_f32 = v25;
                        a2->f0x38_f32 = v26;
                        a2->f0x40_64 = (uint64_t)a1;
                        a2->f0x48_32 = a2->f0x48_32 | (a1->f0x1a8_32 & 0x48000);
                        v2 = 1;
                    }
                }
            }
        }
        v36 = a2->f0xc_f32 - a2->f0x0_f32;
        v37 = a2->f0x10_f32 - a2->f0x4_f32;
        v38 = a2->f0x14_f32 - a2->f0x8_f32;
        if (f32_lessgreater(v36, 0.0f)) {
            v39 = 1.0f / v36;
            v40 = (as_f32((uint32_t)v9) - a2->f0x0_f32) * v39;
            v41 = (v5 - a2->f0x0_f32) * v39;
            if (!(v36 > 0.0f)) {
                if (!(v41 > -3.4028235e38f)) {
                    v42 = 0xff7fffff;
                } else {
                    *(uint64_u *)local_c8 = 0x3f800000;
                    *(uint32_u *)&local_c8[8] = 0;
                    v42 = (uint128_t)as_u32(v41);
                }
                v43 = f32_min_x86(v40, 3.4028235e38f);
            } else {
                if (!(v40 > -3.4028235e38f)) {
                    v42 = 0xff7fffff;
                } else {
                    *(uint32_u *)local_c8 = 0xbf800000;
                    *(uint64_u *)&local_c8[4] = 0;
                    v42 = insert128(v9, as_u32(v40), 0, 32);
                }
                v43 = f32_min_x86(v41, 3.4028235e38f);
            }
        } else {
            v44 = a2->f0x0_f32;
            if (!(v44 >= as_f32((uint32_t)v9))) {
                return (uint32_t)v2;
            }
            if (v44 > v5) {
                return (uint32_t)v2;
            }
            v42 = 0xff7fffff;
            v43 = 3.4028235e38f;
        }
        if (f32_lessgreater(v37, 0.0f)) {
            v45 = 1.0f / v37;
            if (!(v37 > 0.0f)) {
                v46 = (v3 - a2->f0x4_f32) * v45;
                v47 = (as_f32(as_u32(v3) ^ 0x80000000) - a2->f0x4_f32) * v45;
                if (!(v46 > as_f32((uint32_t)v42))) goto L_b60;
                *(uint64_u *)&local_c8[4] = 0x3f800000;
                v42 = (uint128_t)as_u32(v46);
            } else {
                v48 = (uint128_t)as_u32(v3) ^ 0x80000000;
                v47 = (v3 - a2->f0x4_f32) * v45;
                v49 = (as_f32((uint32_t)v48) - a2->f0x4_f32) * v45;
                if (!(v49 > as_f32((uint32_t)v42))) goto L_b60;
                *(uint32_u *)&local_c8[4] = 0xbf800000;
                *(uint32_u *)&local_c8[8] = 0;
                v42 = insert128(v48, as_u32(v49), 0, 32);
            }
            *(uint32_u *)local_c8 = 0;
        L_b60:
            v43 = f32_min_x86(v47, v43);
        } else {
            v50 = a2->f0x4_f32;
            if (!(v50 >= as_f32((uint32_t)((uint128_t)as_u32(v3) ^ 0x80000000)))) {
                return (uint32_t)v2;
            }
            if (v50 > v3) {
                return (uint32_t)v2;
            }
        }
        if (f32_lessgreater(v38, 0.0f)) {
            v51 = 1.0f / v38;
            if (!(v38 > 0.0f)) {
                v52 = (v4 - a2->f0x8_f32) * v51;
                v53 = (as_f32(as_u32(v4) ^ 0x80000000) - a2->f0x8_f32) * v51;
                if (!(v52 > as_f32((uint32_t)v42))) goto L_b71;
                *(uint32_u *)&local_c8[8] = 0x3f800000;
                v42 = (uint128_t)as_u32(v52);
            } else {
                v54 = (uint128_t)as_u32(v4) ^ 0x80000000;
                v53 = (v4 - a2->f0x8_f32) * v51;
                v55 = (as_f32((uint32_t)v54) - a2->f0x8_f32) * v51;
                if (!(v55 > as_f32((uint32_t)v42))) goto L_b71;
                *(uint32_u *)&local_c8[8] = 0xbf800000;
                v42 = insert128(v54, as_u32(v55), 0, 32);
            }
            *(uint64_u *)local_c8 = 0;
        L_b71:
            v43 = f32_min_x86(v53, v43);
        } else {
            v56 = a2->f0x8_f32;
            if (!(v56 >= as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)))) {
                return (uint32_t)v2;
            }
            if (v56 > v4) {
                return (uint32_t)v2;
            }
        }
        if (as_f32((uint32_t)v42) > v43 || as_f32((uint32_t)v42) >= 1.0f || !(v43 >= 0.0f)) {
            return (uint32_t)v2;
        }
        v57 = (uint8_t)sub_141939b30(a2, v42, local_c8, a1) != 0 ? 1 : (uint32_t)v2;
        return v57;
    }
    return ((uint64_t)ret_addr & 0xffffffffffffff00) | 0;
}
