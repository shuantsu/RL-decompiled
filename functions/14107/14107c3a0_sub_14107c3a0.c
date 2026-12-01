/* sub_14107c3a0 @ 0x14107c3a0
 * 1495 bytes, 50 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14107c447 __chkstk
 *   0x14107c8d2 memcpy (import)
 * structure: 27 ifs, 0 switches, 10 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14107c4b6
 *   warning[unlifted-instruction] at 0x14107c4dd
 *   warning[unlifted-instruction] at 0x14107c4ff
 *   warning[unlifted-instruction] at 0x14107c526
 * globals:
 *   0x141f20a40 g_141f20a40 read 32
 *   0x141f20aa0 g_141f20aa0 read 32
 *   0x141f20b00 g_141f20b00 read 32
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i32@rax sub_14107c3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14107c3a0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14107c3a0_3) == 88, "");

struct s_14107c3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c3a0_1) == 18, "");

struct s_14107c3a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c3a0_0) == 20, "");

struct s_14107c3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c3a0_32) == 20, "");

struct s_14107c3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c3a0_33) == 20, "");

// 0x14107c3a0 sub_14107c3a0 (1495 bytes)
// likely: the result (heuristic)
int32_t sub_14107c3a0(struct s_14107c3a0_0 *a1, struct s_14107c3a0_1 *a2, uint32_t a3, struct s_14107c3a0_3 *a4)
{
    uint64_t r13; // = r13 at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint64_t v1, v5, v9, v11, v12, v13, v14, v16, v23, v24, v28, v33, v37, v41, v42, v43, v44, v45, v46,
        v50, v55, v56, v59, v60, v61, v62, v63, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v82,
        v83, v84, v86, v89, v92, v93, v96, v98, v99, v100, v101, v103;
    uint32_t v2, v3, v4, v6, v29, v48, v49, v51, v52, v57, v58, v66, v71, v78, v80, v81, v104;
    void *v7, *v10, *v18, *v79, *v85, *v87, *v88, *v90, *v94, *v97;
    uint8_t v8;
    bool v15;
    uint128_t v17, v26, v27, v31, v32, v35, v36, v39, v40, v64, v65;
    v256_t v19, v20, v21, v22, v25, v30, v34, v38, v47, v53, v54;
    float v91, v95;
    struct s_14107c3a0_33 *v102;
    uint8_t local_e8[64];
    uint8_t local_a8[48];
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_8 = r13;
    local_10 = rbp;
    local_18 = rbx;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = r12;
    local_38 = r14;
    local_40 = r15;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    v1 = (uint64_t)local_a8 & 0xffffffffffffffe0;
    v2 = a4->f0x2c_32;
    v3 = a3 - v2;
    shadow_2 = v3;
    v4 = a1->f0x12_16;
    v5 = v1 + 12;
    *(uint32_u *)v5 = v4;
    v6 = v3 < v4 ? v3 : v4;
    v7 = (void *)a1->f0x0_64;
    v8 = a1->f0x8_32;
    v9 = v1 + 8;
    *(uint32_u *)v9 = v6;
    v10 = v7 + ((uint64_t)(v8 * a4->f0x28_32) << 1);
    v11 = (uint64_t)v8 << 3;
    v12 = v11 + 15;
    if (v12 <= v11) {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = (uint64_t)local_e8 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 32;
    v15 = v8 == 0;
    if (!v15) {
        if (v8 < 16 || *(int32_u *)&g_1423a8898 < 6) {
            v16 = 0;
        } else {
            v17 = a2->f0x10_16;
            v18 = (void *)a4->f0x50_64;
            v19 = zext256_64(a2->f0x0_64);
            v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
            v21 = v_shl64x4(v_zext32to64x4(((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2))), 2);
            v22 = v_zext16to64x4((uint64_t)v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0));
            v23 = 0;
            v24 = 8;
            do {
                v25 = v_zext8to64x4(*(uint32_u *)(v18 + v23));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v25), /*xmm6*/ trunc128_256(v22), /*ymm1h*/ extract128_256(v25, 128), /*ymm6h*/ extract128_256(v22, 128), /*out ymm2h*/ &v26, /*out xmm2*/ &v27);
                *(v256_t *)(v14 + (v23 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v26, v27), 2), v20), v21);
                v28 = (uint32_t)(v24 - 4);
                v29 = (uint32_t)v23 + 16;
                v30 = v_zext8to64x4(*(uint32_u *)(v18 + v28));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v30), /*xmm6*/ trunc128_256(v22), /*ymm1h*/ extract128_256(v30, 128), /*ymm6h*/ extract128_256(v22, 128), /*out ymm2h*/ &v31, /*out xmm2*/ &v32);
                *(v256_t *)(v14 + (v28 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v31, v32), 2), v20), v21);
                v33 = (uint32_t)v24;
                v34 = v_zext8to64x4(*(uint32_u *)(v18 + v33));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v34), /*xmm6*/ trunc128_256(v22), /*ymm1h*/ extract128_256(v34, 128), /*ymm6h*/ extract128_256(v22, 128), /*out ymm2h*/ &v35, /*out xmm2*/ &v36);
                *(v256_t *)(v14 + (v33 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v35, v36), 2), v20), v21);
                v37 = (uint32_t)(v24 + 4);
                v38 = v_zext8to64x4(*(uint32_u *)(v18 + v37));
                __unknown("unlifted vpmullq", /*xmm1*/ trunc128_256(v38), /*xmm6*/ trunc128_256(v22), /*ymm1h*/ extract128_256(v38, 128), /*ymm6h*/ extract128_256(v22, 128), /*out ymm2h*/ &v39, /*out xmm2*/ &v40);
                *(v256_t *)(v14 + (v37 << 3)) = v_add64x4(v_add64x4(v_shl64x4(concat256_128(v39, v40), 2), v20), v21);
                v23 = v29;
                v24 = (uint32_t)v24 + 16;
            } while (v29 < ((uint32_t)v8 & 0xfffffff0));
            if (v29 >= v8) goto L_b10;
            v16 = v29;
        }
        v41 = a2->f0x0_64;
        v42 = a4->f0x50_64;
        v43 = a2->f0x10_16;
        v44 = (uint32_t)v16;
        v45 = v14 + (v16 << 3);
        v46 = v8 - (uint32_t)v16;
        do {
            *(uint64_u *)v45 = v41 + ((*(uint8_t *)(v42 + v44) * v43 + v2) << 2);
            v44 = v44 + 1;
            v45 = v45 + 8;
            v46 = v46 - 1;
        } while (v46 != 0);
    }
L_b10:
    v47 = *(v256_t *)&g_141f20b00;
    v48 = v6 & 7;
    v49 = v6 >> 3;
    v50 = v1 + 4;
    *(uint32_u *)v50 = v48;
    if (v49 == 0) {
        v51 = v48;
        v52 = v6;
    } else {
        v53 = *(v256_t *)&g_141f20a40;
        v54 = *(v256_t *)&g_141f20aa0;
        v55 = (uint64_t)v8 << 4;
        v56 = v1 + 16;
        *(uint64_u *)v56 = v55;
        v57 = v49;
        do {
            v58 = v57 - 1;
            *(uint32_u *)v1 = v58;
            if (v15) {
                v57 = v58;
                goto continue_b22;
            }
            v59 = (uint64_t)v8 * 6;
            v60 = (uint32_t)v8 * 7;
            v61 = v1 + 24;
            *(uint64_u *)v61 = v59;
            v62 = v1 + 32;
            *(uint64_u *)v62 = v60;
            v63 = 0;
            do {
                v64 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v10 + ((((uint64_t)v8 << 2) + v63) << 1)), *(uint32_u *)(v10 + (((uint64_t)v8 * 5 + v63) << 1)), 32, 32), *(uint32_u *)(v10 + ((v59 + v63) << 1)), 64, 32), *(uint32_u *)(v10 + ((v60 + v63) << 1)), 96, 32);
                v65 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(v10 + (v63 << 1)), *(uint32_u *)(v10 + ((v63 + v8) << 1)), 32, 32), *(uint32_u *)(v10 + ((((uint64_t)v8 << 1) + v63) << 1)), 64, 32), *(uint32_u *)(v10 + (((uint64_t)v8 * 3 + v63) << 1)), 96, 32);
                *(v256_t *)*(uint64_u *)(v14 + (v63 << 3)) = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(pshufb(v64, extract128_256(v54, 128)), pshufb(v65, trunc128_256(v54))), 16)), v47);
                *(v256_t *)*(uint64_u *)(v14 + ((uint64_t)(uint32_t)(v63 + 1) << 3)) = v_fmul32x8(v_sitof32x8(v_ashr32x8(concat256_128(v64, v65), 16)), v47);
                v66 = (uint32_t)v63 + ((uint32_t)((uint32_t)v63 != (uint32_t)((uint64_t)v8 - 3)) + 1);
                v60 = *(uint64_u *)v62;
                v63 = v66;
                v59 = *(uint64_u *)v61;
            } while (v66 < v8);
            v57 = *(uint32_u *)v1;
            if (v8 < 16) {
                v67 = 0;
            } else {
                v68 = 0;
                v69 = 8;
                do {
                    v70 = v14 + (v68 << 3);
                    *(v256_t *)v70 = v_add64x4(v53, *(v256_t *)v70);
                    v71 = (uint32_t)v68 + 16;
                    v72 = v14 + ((uint64_t)(uint32_t)(v69 - 4) << 3);
                    *(v256_t *)v72 = v_add64x4(v53, *(v256_t *)v72);
                    v73 = v14 + ((uint64_t)(uint32_t)v69 << 3);
                    *(v256_t *)v73 = v_add64x4(v53, *(v256_t *)v73);
                    v74 = v14 + ((uint64_t)(uint32_t)(v69 + 4) << 3);
                    *(v256_t *)v74 = v_add64x4(v53, *(v256_t *)v74);
                    v68 = v71;
                    v69 = (uint32_t)v69 + 16;
                } while (v71 < ((uint32_t)v8 & 0xfffffff0));
                if (v71 >= v8) {
                    v55 = *(uint64_u *)v56;
                    goto continue_b22;
                }
                v67 = v71;
            }
            v75 = v14 + (v67 << 3);
            v76 = v8 - (uint32_t)v67;
            do {
                *(uint64_u *)v75 = *(uint64_u *)v75 + 32;
                v75 = v75 + 8;
                v76 = v76 - 1;
            } while (v76 != 0);
            v55 = *(uint64_u *)v56;
        continue_b22:
            v10 = v10 + v55;
        } while (v57 != 0);
        v51 = *(uint32_u *)v50;
        a4 = (struct s_14107c3a0_3 *)shadow_3;
        v52 = *(uint32_u *)v9;
    }
    while (v51 != 0) {
        if (v8 < 4) {
            if (v15) goto continue_b35;
            v77 = 0;
            v78 = 0;
            v79 = v10;
        } else {
            v80 = ((uint32_t)((uint64_t)v8 - 4) >> 2) + 1;
            v81 = v80 << 2;
            v82 = v13 + 48;
            v83 = v80;
            do {
                v84 = v82 - 16;
                v85 = *(ptr_u *)v84;
                *(float_u *)v85 = (float)(int32_t)*(int16_u *)v10 * 3.0517578e-5f;
                v86 = v82 - 8;
                v87 = *(ptr_u *)v86;
                *(ptr_u *)v84 = v85 + 4;
                *(float_u *)v87 = (float)(int32_t)*(int16_u *)(v10 + 2) * 3.0517578e-5f;
                v88 = *(ptr_u *)v82;
                *(ptr_u *)v86 = v87 + 4;
                *(float_u *)v88 = (float)(int32_t)*(int16_u *)(v10 + 4) * 3.0517578e-5f;
                v89 = v82 + 8;
                v90 = *(ptr_u *)v89;
                *(ptr_u *)v82 = v88 + 4;
                v79 = v10 + 8;
                v91 = (float)(int32_t)*(int16_u *)(v10 + 6);
                *(ptr_u *)v89 = v90 + 4;
                *(float_u *)v90 = v91 * 3.0517578e-5f;
                v10 = v79;
                v82 = v82 + 32;
                v83 = v83 - 1;
            } while (v83 != 0);
            if (v81 >= v8) {
                v10 = v79;
                goto continue_b35;
            }
            v77 = (uint64_t)v80 << 2;
            v78 = v81;
        }
        v92 = v14 + (v77 << 3);
        v93 = v8 - v78;
        do {
            v94 = *(ptr_u *)v92;
            v10 = v79 + 2;
            v95 = (float)(int32_t)*(int16_u *)v79;
            *(ptr_u *)v92 = v94 + 4;
            *(float_u *)v94 = v95 * 3.0517578e-5f;
            v92 = v92 + 8;
            v79 = v10;
            v93 = v93 - 1;
        } while (v93 != 0);
    continue_b35:
        v51 = v51 - 1;
    }
    v96 = (uint64_t)v8 << 1;
    v97 = v10 - v96;
    if (!v15) {
        if (v8 >= 16) {
            v98 = a4->f0x20_64;
            if (v98 > (uint64_t)&a4->f0x20_64 || v98 + ((uint64_t)(uint32_t)((uint64_t)v8 - 1) << 1) < (uint64_t)&a4->f0x20_64) {
                memcpy(v98, v97, v96) /* likely */;
                goto L_b43;
            }
        }
        v99 = 0;
        v100 = v8;
        do {
            v101 = v99 + 2;
            *(uint16_u *)(v101 + a4->f0x20_64 - 2) = *(uint16_u *)(v97 + v99);
            v99 = v101;
            v100 = v100 - 1;
        } while (v100 != 0);
    }
L_b43:
    v102 = (struct s_14107c3a0_33 *)shadow_1;
    v103 = shadow_0 + 18;
    *(uint16_u *)v103 = *(uint16_u *)v103 - (uint16_t)v52;
    v102->f0x12_16 = (uint16_t)v52 + a4->f0x2c_16;
    a4->f0x30_32 = 0x10000;
    if (v52 != *(uint32_u *)v5) {
        a4->f0x28_32 = a4->f0x28_32 + v52;
    } else {
        a4->f0x28_32 = 0;
    }
    if (v52 != shadow_2) {
        a4->f0x2c_32 = a4->f0x2c_32 + v52;
        v104 = 43;
    } else {
        v104 = 45;
    }
    return v104;
}
