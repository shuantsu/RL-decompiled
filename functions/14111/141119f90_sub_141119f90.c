/* sub_141119f90 @ 0x141119f90
 * 1387 bytes, 53 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111a03f __chkstk
 *   0x14111a060 __chkstk
 *   0x14111a07d __chkstk
 *   0x14111a096 memset (import)
 *   0x14111a0ac memcpy (import)
 *   0x14111a127 sub_14111a500
 *   0x14111a137 memcpy (import)
 *   0x14111a186 sub_14111a500
 *   0x14111a4a3 memcpy (import)
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * interface:
 *   signature: void sub_141119f90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141119f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119f90_1) == 18, "");

struct s_141119f90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119f90_0) == 82, "");

struct s_141119f90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141119f90_32) == 81, "");

// 0x141119f90 sub_141119f90 (1387 bytes)
// likely: that there is no result (heuristic)
void sub_141119f90(struct s_141119f90_0 *a1, struct s_141119f90_1 *a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint16_t v1;
    uint32_t v2, v3, v4, v14, v15, v16, v18, v24, v26, v35, v36, v46, v54, v58, v61, v62;
    uint64_t v5, v6, v8, v9, v10, v11, v12, v13, v17, v22, v23, v27, v28, v29, v30, v37, v38, v39, v40,
        v57, v59, v60;
    bool v7, v21;
    struct s_141119f90_32 *v19;
    void *v20, *v25;
    float v31, v32, v33, v34, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v55, v56;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a2->f0x10_16;
    v2 = a2->f0x8_8;
    v3 = a1->f0x2c_32;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    v4 = v1 * a3;
    local_c8 = xmm13;
    local_d8 = xmm14;
    v5 = (v2 * v1) << 2;
    v6 = v5 + 15;
    local_118 = v3;
    local_e8 = xmm15;
    shadow_0 = v4;
    local_f8 = v5;
    v7 = v6 > v5;
    if (v7) {
        v8 = v6;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_138 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 32;
    local_100 = v10;
    if (v7) {
        v11 = v6;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v9 - (v11 & 0xfffffffffffffff0);
    v13 = v12 + 32;
    if (!v7) {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    local_108 = v12 - (v6 & 0xfffffffffffffff0) + 32;
    memset(v10, 0, v5) /* likely */;
    memcpy(local_108, *(uint64_u *)shadow_1, v5) /* likely */;
    v14 = a1->f0x1c_32;
    shadow_3 = 0;
    if (v14 == 0) {
        memcpy(*(uint64_u *)shadow_1, v10, local_f8) /* likely */;
        return;
    }
    v15 = v14;
    v16 = 0;
    v17 = v4;
    v18 = a3;
    do {
        if (v15 >= 2) {
            if (v16 != 0) {
                v19 = *(ptr_u *)(((uint64_t)v16 << 6) + a1->f0x48_64 + 40);
                if (v19->f0x0_64 != 0 && (v19->f0x28_64 != 0 || v19->f0x50_8 == 0)) {
                    sub_14111a500(v19, local_108, v1, v1);
                }
            }
        }
        memcpy(v13, local_108, local_f8) /* likely */;
        if (a1->f0x1c_32 >= 2) {
            v20 = (void *)a1->f0x48_64;
            v21 = v16 != 0;
            v22 = (uint64_t)v16 << 6;
            if (v21 < *(uint32_u *)(v20 + v22 + 48)) {
                v23 = (uint64_t)v21 * 88;
                v24 = v21;
                do {
                    v25 = (void *)(*(uint64_u *)(v20 + v22 + 40) + v23);
                    if (*(uint64_u *)v25 != 0 && (*(uint64_u *)(v25 + 40) != 0 || *(uint8_t *)(v25 + 80) == 0)) {
                        sub_14111a500(v25, v13, v1, v1);
                    }
                    v20 = (void *)a1->f0x48_64;
                    v26 = v24 + 1;
                    v23 = v23 + 88;
                    v24 = v26;
                } while (v24 < *(uint32_u *)(v20 + v22 + 48));
                v18 = shadow_2;
            }
            v17 = shadow_0;
            v10 = local_100;
        }
        if (a1->f0x51_8 == 0 && ((uint8_t)v16 & 1) != 0 && (uint32_t)v17 != 0) {
            v27 = v13;
            v28 = ((uint32_t)(v17 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v27 = *(uint128_u *)v27 ^ u128(0x8000000080000000, 0x8000000080000000);
                v27 = v27 + 16;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
        v29 = (uint64_t)v16 << 6;
        v30 = v29 + a1->f0x48_64;
        if (*(uint8_t *)v30 == 0) {
            v31 = *(float_u *)(v30 + 28);
            v32 = *(float_u *)(v30 + 32);
            v33 = 1.0f / *(float_u *)(v30 + 12) - 1.0f;
            local_110 = *(uint32_u *)(v30 + 8);
            v34 = (1.0f - a1->f0x30_f32) * *(float_u *)(v30 + 16);
            if (v18 != 0) {
                v35 = shadow_2;
                v36 = 0;
                v37 = 0;
                do {
                    v38 = ((uint64_t)(v36 * v1) << 2) + v13;
                    v39 = *(uint64_u *)(a1->f0x48_64 + v29 + 56) + v37;
                    v40 = v38;
                    v41 = *(float_u *)(v39 + 4);
                    v42 = *(float_u *)v39;
                    do {
                        v43 = *(float_u *)v40;
                        v44 = v43 * v43 + 1e-25f;
                        v45 = (v41 - v44) * as_f32(local_118) + v44;
                        local_114 = as_u32(v45);
                        v46 = local_114;
                        v47 = as_f32((v46 & 0x7fffff) + 0x3f800000);
                        v48 = v47 + 1.0f;
                        v49 = f32_max_x86(11.581186f / (v48 * v48 * v48) * (v47 * v47 * v47 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v46 >> 23) - 127.0f) * 3.0103002f - as_f32(local_110), 0.0f);
                        if (!(v49 - v42 >= 0.0f)) {
                            v50 = v32;
                        } else {
                            v50 = v31;
                        }
                        v51 = (v42 - v49) * v50 + v49;
                        v52 = v51 * v33 * 0.05f;
                        if (!(v52 >= -37.0f) || v52 > 37.0f) {
                            v53 = 0.0f;
                        } else if (f32_lessgreater(v52, 0.0f)) {
                            v54 = f32_to_i64_trunc(v52 * 27866352.0f + 1065353200.0f);
                            local_10c = v54 & 0xff800000;
                            local_114 = (v54 & 0x7fffff) + 0x3f800000;
                            v55 = as_f32(local_114);
                            v53 = ((v55 * 0.32518977f + 0.020805772f) * v55 + 0.65304345f) * as_f32(local_10c);
                        } else {
                            v53 = 1.0f;
                        }
                        v56 = v53 * v43 * v34 + v43 * a1->f0x30_f32;
                        *(float_u *)v40 = v56;
                        v57 = v40 + (v10 - v13);
                        *(float_u *)v57 = v56 + *(float_u *)v57;
                        v40 = v40 + 4;
                        v41 = v45;
                        v42 = v51;
                    } while (v40 < v38 + ((uint64_t)v1 << 2));
                    v58 = v36 + 1;
                    *(float_u *)(v37 + *(uint64_u *)(a1->f0x48_64 + v29 + 56)) = v51;
                    *(float_u *)(*(uint64_u *)(a1->f0x48_64 + v29 + 56) + v37 + 4) = v45;
                    v36 = v58;
                    v37 = v37 + 8;
                } while (v36 < v35);
                v16 = shadow_3;
            }
            v17 = shadow_0;
        } else {
            if ((uint32_t)v17 == 0) goto continue_b51;
            v59 = v10;
            v60 = ((uint32_t)(v17 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v59 = v_fadd32x4(*(uint128_u *)(v13 - v10 + v59), *(uint128_u *)v59);
                v59 = v59 + 16;
                v60 = v60 - 1;
            } while (v60 != 0);
        }
    continue_b51:
        v61 = a1->f0x1c_32;
        v62 = v16 + 1;
        v18 = shadow_2;
        shadow_3 = v62;
        v15 = v61;
        v16 = v62;
    } while (v16 < v15);
    memcpy(*(uint64_u *)shadow_1, v10, local_f8) /* likely */;
    return;
}
