/* sub_141078980 @ 0x141078980
 * 1376 bytes, 51 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141078a02 __chkstk
 *   0x141078e5c memcpy (import)
 * structure: 27 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x141078a89
 *   warning[unlifted-instruction] at 0x141078aaf
 *   warning[unlifted-instruction] at 0x141078add
 *   warning[unlifted-instruction] at 0x141078b0a
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_141078980(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141078980_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint16_t f0x2c_16;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[28];
            uint64_t f0x50_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078980_3) == 88, "");

struct s_141078980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078980_1) == 18, "");

struct s_141078980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078980_0) == 20, "");

struct s_141078980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078980_32) == 20, "");

struct s_141078980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141078980_33) == 20, "");

// 0x141078980 sub_141078980 (1376 bytes)
// likely: the result (heuristic)
int32_t sub_141078980(struct s_141078980_0 *a1, struct s_141078980_1 *a2, uint32_t a3, struct s_141078980_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v3, v4, v13, v26, v38, v39, v40, v45, v50, v56, v58, v60, v61, v87;
    void *v5, *v7, *v16, *v59, *v65, *v68, *v70, *v73, *v77, *v80;
    uint8_t v6;
    uint64_t v8, v9, v10, v11, v14, v15, v21, v22, v23, v28, v29, v32, v33, v34, v35, v36, v37, v41, v42,
        v43, v46, v47, v48, v49, v51, v52, v53, v54, v55, v57, v62, v63, v64, v67, v72, v75, v76, v79,
        v81, v82, v83, v84, v86;
    bool v12;
    uint128_t v17, v18, v19, v20, v25, v27, v30, v31, v44, v66, v69, v71, v74, v78;
    uint16_t v24;
    struct s_141078980_33 *v85;
    uint8_t local_78[32];
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a4->f0x2c_32;
    v2 = a3 - v1;
    shadow_2 = v2;
    v3 = a1->f0x12_16;
    local_54 = v3;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)a1->f0x0_64;
    v6 = a1->f0x8_32;
    local_58 = v4;
    v7 = v5 + ((uint64_t)(v6 * a4->f0x28_32) << 1);
    v8 = (uint64_t)v6 << 3;
    v9 = v8 + 15;
    if (v9 <= v8) {
        v9 = 0xffffffffffffff0;
    }
    __chkstk();
    v10 = (uint64_t)local_78 - (v9 & 0xfffffffffffffff0);
    v11 = v10 + 32;
    v12 = v6 == 0;
    if (v12) {
        v13 = v4;
    } else {
        if (v6 < 8 || *(int32_u *)&g_1423a8898 < 6) {
            v14 = 0;
        } else {
            v15 = a2->f0x0_64;
            v16 = (void *)a4->f0x50_64;
            v17 = ((uint128_t)v15 << 64) | v15;
            v18 = (uint32_t)(int16_t)a2->f0x10_16;
            v19 = v_zext16to64x2((uint32_t)v_shuffle16x8(v18, v18, 0, 0, 0, 0, 4, 5, 6, 7));
            v20 = v_shl64x2(v_zext32to64x2(((uint64_t)v1 << 32) | v1), 2);
            v21 = 0;
            v22 = 4;
            do {
                v23 = (uint32_t)(v22 - 2);
                v24 = *(uint16_u *)(v16 + v23);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v16 + v21)), /*xmm5*/ v19, /*out xmm2*/ &v25);
                *(uint128_u *)(v11 + (v21 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v25, 2), v17), v20);
                v26 = (uint32_t)v21 + 8;
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(v24), /*xmm5*/ v19, /*out xmm2*/ &v27);
                *(uint128_u *)(v11 + (v23 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v27, 2), v17), v20);
                v28 = (uint32_t)v22;
                v29 = (uint32_t)(v22 + 2);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v16 + v28)), /*xmm5*/ v19, /*out xmm2*/ &v30);
                *(uint128_u *)(v11 + (v28 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v30, 2), v17), v20);
                __unknown("unlifted vpmullq", /*xmm1*/ v_zext8to64x2(*(uint16_u *)(v16 + v29)), /*xmm5*/ v19, /*out xmm2*/ &v31);
                *(uint128_u *)(v11 + (v29 << 3)) = v_add64x2(v_add64x2(v_shl64x2(v31, 2), v17), v20);
                v21 = v26;
                v22 = (uint32_t)v22 + 8;
            } while (v26 < ((uint32_t)v6 & 0xfffffff8));
            if (v26 >= v6) {
                v13 = v4;
                goto L_b11;
            }
            v14 = v26;
        }
        v32 = a2->f0x0_64;
        v33 = a4->f0x50_64;
        v34 = a2->f0x10_16;
        v35 = (uint32_t)v14;
        v36 = v11 + (v14 << 3);
        v37 = v6 - (uint32_t)v14;
        do {
            *(uint64_u *)v36 = v32 + ((*(uint8_t *)(v35 + v33) * v34 + v1) << 2);
            v35 = v35 + 1;
            v36 = v36 + 8;
            v37 = v37 - 1;
        } while (v37 != 0);
        v13 = local_58;
    }
L_b11:
    v38 = v13 >> 2;
    v39 = v13 & 3;
    if (v38 != 0) {
        local_50 = v8;
        v40 = v38;
        do {
            if (v12) goto continue_b23;
            v41 = 0;
            do {
                v42 = ((uint64_t)*(uint32_u *)(v7 + ((v41 + v6) << 1)) << 32) | *(uint32_u *)(v7 + (v41 << 1));
                v43 = ((uint64_t)*(uint32_u *)(v7 + (((uint64_t)v6 * 3 + v41) << 1)) << 32) | *(uint32_u *)(v7 + ((((uint64_t)v6 << 1) + v41) << 1));
                v44 = v_shuffle64x2(((uint128_t)v42 << 64) | v42, ((uint128_t)v43 << 64) | v43, 0, 2);
                *(uint128_u *)*(uint64_u *)(v11 + (v41 << 3)) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shl32x4(v44, 16), 16)), u128(0x3800000038000000, 0x3800000038000000));
                *(uint128_u *)*(uint64_u *)(v11 + ((uint64_t)(uint32_t)(v41 + 1) << 3)) = v_fmul32x4(v_sitof32x4(v_ashr32x4(v44, 16)), u128(0x3800000038000000, 0x3800000038000000));
                v45 = (uint32_t)v41 + ((uint32_t)((uint32_t)v41 != (uint32_t)((uint64_t)v6 - 3)) + 1);
                v41 = v45;
            } while (v45 < v6);
            if (v6 < 8) {
                v46 = 0;
            } else {
                v47 = 0;
                v48 = 4;
                do {
                    v49 = v11 + (v47 << 3);
                    *(uint128_u *)v49 = v_add64x2(*(uint128_u *)v49, u128(0x10, 0x10));
                    v50 = (uint32_t)v47 + 8;
                    v51 = v11 + ((uint64_t)(uint32_t)(v48 - 2) << 3);
                    *(uint128_u *)v51 = v_add64x2(*(uint128_u *)v51, u128(0x10, 0x10));
                    v52 = v11 + ((uint64_t)(uint32_t)v48 << 3);
                    *(uint128_u *)v52 = v_add64x2(*(uint128_u *)v52, u128(0x10, 0x10));
                    v53 = v11 + ((uint64_t)(uint32_t)(v48 + 2) << 3);
                    *(uint128_u *)v53 = v_add64x2(*(uint128_u *)v53, u128(0x10, 0x10));
                    v47 = v50;
                    v48 = (uint32_t)v48 + 8;
                } while (v50 < ((uint32_t)v6 & 0xfffffff8));
                if (v50 >= v6) {
                    v8 = local_50;
                    goto continue_b23;
                }
                v46 = v50;
            }
            v54 = v11 + (v46 << 3);
            v55 = v6 - (uint32_t)v46;
            do {
                *(uint64_u *)v54 = *(uint64_u *)v54 + 16;
                v54 = v54 + 8;
                v55 = v55 - 1;
            } while (v55 != 0);
            v8 = local_50;
        continue_b23:
            v7 = v7 + v8;
            v40 = v40 - 1;
        } while (v40 != 0);
        a4 = (struct s_141078980_3 *)shadow_3;
        v13 = local_58;
    }
    v56 = v39;
    while (v56 != 0) {
        if (v6 < 4) {
            if (v12) goto continue_b36;
            v57 = 0;
            v58 = 0;
            v59 = v7;
        } else {
            v60 = ((uint32_t)((uint64_t)v6 - 4) >> 2) + 1;
            v61 = v60 << 2;
            v62 = v10 + 48;
            v63 = v60;
            do {
                v64 = v62 - 16;
                v65 = *(ptr_u *)v64;
                v66 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v7);
                *(ptr_u *)v64 = v65 + 4;
                *(float_u *)v65 = as_f32((uint32_t)v66) * 3.0517578e-5f;
                v67 = v62 - 8;
                v68 = *(ptr_u *)v67;
                v69 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + 2));
                *(ptr_u *)v67 = v68 + 4;
                *(float_u *)v68 = as_f32((uint32_t)v69) * 3.0517578e-5f;
                v70 = *(ptr_u *)v62;
                v71 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7 + 4));
                *(ptr_u *)v62 = v70 + 4;
                *(float_u *)v70 = as_f32((uint32_t)v71) * 3.0517578e-5f;
                v59 = v7 + 8;
                v72 = v62 + 8;
                v73 = *(ptr_u *)v72;
                v74 = (uint32_t)*(int16_u *)(v7 + 6);
                *(ptr_u *)v72 = v73 + 4;
                *(float_u *)v73 = as_f32((uint32_t)v_sitof32x4(v74)) * 3.0517578e-5f;
                v7 = v59;
                v62 = v62 + 32;
                v63 = v63 - 1;
            } while (v63 != 0);
            if (v61 >= v6) {
                v7 = v59;
                goto continue_b36;
            }
            v57 = (uint64_t)v60 << 2;
            v58 = v61;
        }
        v75 = v11 + (v57 << 3);
        v76 = v6 - v58;
        do {
            v7 = v59 + 2;
            v77 = *(ptr_u *)v75;
            v78 = (uint32_t)*(int16_u *)v59;
            *(ptr_u *)v75 = v77 + 4;
            *(float_u *)v77 = as_f32((uint32_t)v_sitof32x4(v78)) * 3.0517578e-5f;
            v59 = v7;
            v75 = v75 + 8;
            v76 = v76 - 1;
        } while (v76 != 0);
    continue_b36:
        v56 = v56 - 1;
    }
    v79 = (uint64_t)v6 << 1;
    v80 = v7 - v79;
    if (!v12) {
        if (v6 >= 8) {
            v81 = a4->f0x20_64;
            if (v81 > (uint64_t)&a4->f0x20_64 || v81 + ((uint64_t)(uint32_t)((uint64_t)v6 - 1) << 1) < (uint64_t)&a4->f0x20_64) {
                memcpy(v81, v80, v79, v11) /* likely */;
                goto L_b44;
            }
        }
        v82 = 0;
        v83 = v6;
        do {
            v84 = v82 + 2;
            *(uint16_u *)(v84 + a4->f0x20_64 - 2) = *(uint16_u *)(v80 + v82);
            v82 = v84;
            v83 = v83 - 1;
        } while (v83 != 0);
    }
L_b44:
    v85 = (struct s_141078980_33 *)shadow_1;
    v86 = shadow_0 + 18;
    *(uint16_u *)v86 = *(uint16_u *)v86 - (uint16_t)v13;
    v85->f0x12_16 = (uint16_t)v13 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v13 != local_54) {
        a4->f0x28_32 = a4->f0x28_32 + v13;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v13 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v13;
        v87 = 43;
    } else {
        v87 = 45;
    }
    return v87;
}
