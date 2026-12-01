/* sub_1409a8160 @ 0x1409a8160
 * 1341 bytes, 48 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a8222 (indirect)
 *   0x1409a8247 sub_1409aac40
 *   0x1409a82ba (indirect)
 *   0x1409a833e (indirect)
 *   0x1409a834d (indirect)
 *   0x1409a8351 sub_140506bf0
 *   0x1409a83bc (indirect)
 *   0x1409a84ad (indirect)
 *   0x1409a84cc (indirect)
 *   0x1409a850b (indirect)
 *   0x1409a853e (indirect)
 *   0x1409a857f (indirect)
 *   0x1409a85ed (indirect)
 *   0x1409a8641 (indirect)
 *   0x1409a868d (indirect)
 * structure: 24 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409a8160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140430130_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409a8160_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[88];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a8160_3) == 296, "");

struct s_1409a8160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1409a8160_32 * */
    uint8_t _pad_0x20[52];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[176];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a8160_2) == 304, "");

struct s_1409a8160_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[30];
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
    uint16_t f0x4c_16;
    uint16_t f0x4e_16;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a8160_0) == 84, "");

struct s_1409a8160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a8160_32) == 156, "");

struct s_1409a8160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[684];
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[16];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[12];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint8_t _pad_0x2dc[12];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    uint8_t _pad_0x2ec[12];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    uint8_t _pad_0x2fc[616];
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a8160_33) == 1384, "");

// 0x1409a8160 sub_1409a8160 (1341 bytes)
// likely: that there is no result (heuristic)
void sub_1409a8160(struct s_1409a8160_0 *a1, void *a2, struct s_1409a8160_2 *a3, struct s_1409a8160_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5, v7, v8, v11, v26, v40;
    void *v2, *v13, *v19, *v24, *v25, *v30, *v38, *v39, *v43, *v44, *v47, *v50, *v53, *v56;
    uint16_t v3, v9, v14, v27, v31, v41, v45, v48, v51, v54;
    uint32_t v4, v6, v12, v15, v16, v17, v18, v21, v28, v29, v37, v42, v46, v49, v52, v55;
    struct s_1409a8160_32 *v10;
    struct s_1409a8160_33 *v20;
    float v22, v23, v32, v33, v34, v35, v36;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a4->f0xc0_64;
    v2 = (void *)(((v1 == 0 ? (uint64_t)a4 : 0) | v1) + (int64_t)(int32_t)a5 * 192);
    if (a3 == NULL) {
        v3 = a1->f0x2e_16;
        *(uint64_u *)local_58 = 0;
        local_50 = 0;
        v4 = v3 > 11 ? 12 : (uint32_t)v3;
        if (v4 == 0) goto L_b40;
        v5 = (uint64_t)local_58;
        v6 = v4;
        v7 = a1->f0x2a_16;
        v8 = a1->f0x2c_16;
    } else {
        v9 = a1->f0x3a_16;
        if (v9 != 0) {
            v10 = (struct s_1409a8160_32 *)a3->f0x18_64;
            if (v10 == NULL) {
                *(uint64_u *)local_58 = 0;
                v11 = *(uint64_u *)a2;
                local_50 = 0;
                sub_1409aac40(v11, (void *)a1 + 54, local_58, 0);
            } else {
                *(uint64_u *)local_58 = v10->f0x90_64;
                v12 = v9 > 11 ? 12 : (uint32_t)v9;
                local_50 = v10->f0x98_32;
                if (v12 != 0) {
                    v13 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v13, 141)(v13, *(uint64_u *)a2, a1->f0x36_16, a1->f0x38_16, v12, local_58, 0xffffffff) /* likely */;
                }
            }
        }
        v14 = a1->f0x34_16;
        if (v14 != 0) {
            v15 = a3->f0x60_32;
            v16 = v14 > 15 ? 16 : (uint32_t)v14;
            *(uint32_u *)local_58 = a3->f0x5c_32;
            v17 = a3->f0x64_32;
            *(uint32_u *)&local_58[4] = v15;
            v18 = a3->f0x74_32;
            local_50 = v17;
            local_4c = v18;
            if (v16 != 0) {
                v19 = *(ptr_u *)&g_1424f43b0;
                VCALL(v19, 141)(v19, *(uint64_u *)a2, a1->f0x30_16, a1->f0x32_16, v16, local_58, 0xffffffff) /* likely */;
            }
        }
        if (a1->f0x2e_16 != 0) {
            v20 = (struct s_1409a8160_33 *)a6;
            if (v20->f0x564_32 == 0) {
                v21 = 0;
            } else {
                v22 = a3->f0x64_f32 * v20->f0x2e8_f32;
                v23 = a3->f0x60_f32 * v20->f0x2d8_f32 + v20->f0x2c8_f32 * a3->f0x5c_f32 + v22 + v20->f0x2f8_f32 - a3->f0x74_f32;
                if (!(v23 > v20->f0x2b4_f32) || (a3->f0x54_32 & 0x20000) != 0) {
                    v21 = 0;
                } else {
                    v24 = (void *)a4->f0x120_64;
                    if (v24 == NULL) {
                        v21 = 0x3f800000;
                    } else {
                        v25 = (void *)VCALL(v24, 0)(v24, v22, v23) /* likely */;
                        v26 = VCALL(v25, 60)(v25) /* likely */;
                        if ((uint32_t)sub_140506bf0((uint32_t)v26) != 0) {
                            v21 = 0;
                        } else {
                            v21 = 0x3f800000;
                        }
                    }
                }
            }
            v27 = a1->f0x2e_16;
            v28 = v20->f0x2b0_32;
            v29 = v27 > 11 ? 12 : (uint32_t)v27;
            *(uint32_u *)local_58 = v20->f0x2ac_32;
            *(uint32_u *)&local_58[4] = v28;
            local_50 = v21;
            if (v29 != 0) {
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 141)(v30, *(uint64_u *)a2, a1->f0x2a_16, a1->f0x2c_16, v29, local_58, 0xffffffff) /* likely */;
            }
        }
        v31 = a1->f0x40_16;
        if (v31 != 0) {
            v32 = *(float_u *)(v2 + 32);
            v33 = *(float_u *)(v2 + 36);
            v34 = *(float_u *)(v2 + 40);
            v35 = v33 * v33 + v32 * v32 + v34 * v34;
            if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
                if (!(1e-8f > v35)) {
                    v36 = 1.0f / f32_sqrt(v35);
                    *(float_u *)local_58 = v36 * v32;
                    *(float_u *)&local_58[4] = v36 * v33;
                    local_50 = as_u32(v36 * v34);
                } else {
                    *(uint64_u *)local_58 = 0;
                    local_50 = 0;
                }
            } else {
                local_50 = as_u32(v34);
                *(float_u *)local_58 = v32;
                *(float_u *)&local_58[4] = v33;
            }
            v37 = v31 > 11 ? 12 : (uint32_t)v31;
            if (v37 != 0) {
                v38 = *(ptr_u *)&g_1424f43b0;
                VCALL(v38, 141)(v38, *(uint64_u *)a2, a1->f0x3c_16, a1->f0x3e_16, v37, local_58, 0xffffffff) /* likely */;
            }
        }
        if (a1->f0x46_16 != 0) {
            v39 = (void *)a3->f0x128_64;
            v40 = VCALL(v39, 36)(v39, &local_48, (void *)a3 + 92) /* likely */;
            v41 = a1->f0x46_16;
            v42 = v41 > 15 ? 16 : (uint32_t)v41;
            if (v42 != 0) {
                v43 = *(ptr_u *)&g_1424f43b0;
                VCALL(v43, 141)(v43, *(uint64_u *)a2, a1->f0x42_16, a1->f0x44_16, v42, v40, 0xffffffff) /* likely */;
            }
        }
        if (a1->f0x4c_16 == 0 && a1->f0x52_16 == 0) goto L_b40;
        v44 = (void *)a3->f0x8_64;
        local_48 = u128(0x3f80000000000000, 0x0);
        VCALL(v44, 20)(v44, local_58, &local_48) /* likely */;
        v45 = a1->f0x4c_16;
        v46 = v45 > 11 ? 12 : (uint32_t)v45;
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1424f43b0;
            VCALL(v47, 141)(v47, *(uint64_u *)a2, a1->f0x48_16, a1->f0x4a_16, v46, local_58, 0xffffffff) /* likely */;
        }
        v48 = a1->f0x52_16;
        v49 = v48 > 15 ? 16 : (uint32_t)v48;
        if (v49 == 0) goto L_b40;
        v5 = (uint64_t)&local_48;
        v6 = v49;
        v7 = a1->f0x4e_16;
        v8 = a1->f0x50_16;
    }
    v50 = *(ptr_u *)&g_1424f43b0;
    VCALL(v50, 141)(v50, *(uint64_u *)a2, v7, v8, v6, v5, 0xffffffff) /* likely */;
L_b40:
    v51 = a1->f0x4_16;
    v52 = v51 > 63 ? 64 : (uint32_t)v51;
    if (v52 != 0) {
        v53 = *(ptr_u *)&g_1424f43b0;
        VCALL(v53, 141)(v53, *(uint64_u *)a2, a1->f0x0_16, a1->f0x2_16, v52, v2, 0xffffffff) /* likely */;
    }
    v54 = a1->f0xa_16;
    v55 = v54 > 63 ? 64 : (uint32_t)v54;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 141)(v56, *(uint64_u *)a2, a1->f0x6_16, a1->f0x8_16, v55, v2 + 64, 0xffffffff) /* likely */;
    }
    return;
}
