/* sub_14111b1c0 @ 0x14111b1c0
 * 1695 bytes, 60 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111b28b __chkstk
 *   0x14111b2ac __chkstk
 *   0x14111b2cd __chkstk
 *   0x14111b2e3 memset (import)
 *   0x14111b2f8 memcpy (import)
 *   0x14111b367 sub_14111a500
 *   0x14111b376 memcpy (import)
 *   0x14111b3d4 sub_14111a500
 *   0x14111b807 memcpy (import)
 * structure: 29 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * interface:
 *   signature: void sub_14111b1c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111b1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111b1c0_1) == 18, "");

struct s_14111b1c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14111b1c0_0) == 82, "");

struct s_14111b1c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111b1c0_32) == 81, "");

struct s_14111b1c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111b1c0_33) == 8, "");

struct s_14111b1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111b1c0_34) == 8, "");

// 0x14111b1c0 sub_14111b1c0 (1695 bytes)
// likely: that there is no result (heuristic)
void sub_14111b1c0(struct s_14111b1c0_0 *a1, struct s_14111b1c0_1 *a2, uint32_t a3)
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
    uint32_t v2, v6, v15, v16, v17, v25, v27, v45, v48, v62, v70, v74, v76, v93, v94;
    int64_t v3;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v18, v22, v24, v28, v29, v30, v31, v33, v34, v41,
        v46, v49, v51, v53, v55, v58, v73, v75, v77, v79, v80, v82, v83, v85, v86, v88, v92;
    bool v7, v21, v44;
    struct s_14111b1c0_32 *v19;
    void *v20, *v23, *v26, *v90, *v91;
    float v32, v35, v36, v37, v38, v39, v42, v43, v47, v50, v52, v54, v56, v57, v59, v60, v61, v63, v64,
        v65, v66, v67, v68, v69, v71, v72, v78, v81, v84, v87, v89;
    struct s_14111b1c0_33 *v40;
    uint8_t local_138[32];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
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
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    v2 = v1 * a3;
    v3 = a3;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    shadow_0 = v2;
    v4 = v2 << 2;
    v5 = v4 + 15;
    local_f0 = v4;
    v6 = a1->f0x2c_32;
    shadow_3 = as_u32(1.0f / (float)v3);
    local_118 = v6;
    v7 = v5 > v4;
    if (v7) {
        v8 = v5;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = (uint64_t)local_138 - (v8 & 0xfffffffffffffff0);
    v10 = v9 + 32;
    local_100 = v10;
    if (v7) {
        v11 = v5;
    } else {
        v11 = 0xffffffffffffff0;
    }
    __chkstk();
    v12 = v9 - (v11 & 0xfffffffffffffff0);
    v13 = v12 + 32;
    local_108 = v13;
    if (!v7) {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = v12 - (v5 & 0xfffffffffffffff0) + 32;
    local_f8 = v14;
    memset(v10, 0, v4) /* likely */;
    memcpy(v14, *(uint64_u *)shadow_1, v4) /* likely */;
    v15 = a1->f0x1c_32;
    if (v15 == 0) {
        memcpy(*(uint64_u *)shadow_1, local_100, v4) /* likely */;
        return;
    }
    v16 = v15;
    v17 = 0;
    v18 = v2;
    do {
        if (v16 >= 2) {
            if (v17 != 0) {
                v19 = *(ptr_u *)(((uint64_t)v17 << 6) + a1->f0x48_64 + 40);
                if (v19->f0x0_64 != 0 && (v19->f0x28_64 != 0 || v19->f0x50_8 == 0)) {
                    sub_14111a500(v19, local_f8, v1, v1);
                }
            }
        }
        memcpy(v13, local_f8, v4) /* likely */;
        if (a1->f0x1c_32 >= 2) {
            v20 = (void *)a1->f0x48_64;
            v21 = v17 != 0;
            v22 = (uint64_t)v17 << 6;
            if (v21 < *(uint32_u *)(v20 + v22 + 48)) {
                v23 = (void *)local_108;
                v24 = (uint64_t)v21 * 88;
                v25 = v21;
                do {
                    v26 = (void *)(*(uint64_u *)(v20 + v22 + 40) + v24);
                    if (*(uint64_u *)v26 != 0 && (*(uint64_u *)(v26 + 40) != 0 || *(uint8_t *)(v26 + 80) == 0)) {
                        sub_14111a500(v26, v23, v1, v1);
                    }
                    v20 = (void *)a1->f0x48_64;
                    v27 = v25 + 1;
                    v24 = v24 + 88;
                    v25 = v27;
                } while (v25 < *(uint32_u *)(v20 + v22 + 48));
                v3 = shadow_2;
            }
            v13 = local_108;
            v18 = shadow_0;
        }
        if (a1->f0x51_8 == 0 && ((uint8_t)v17 & 1) != 0 && (uint32_t)v18 != 0) {
            v28 = v13;
            v29 = ((uint32_t)(v18 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v28 = *(uint128_u *)v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = v28 + 16;
                v29 = v29 - 1;
            } while (v29 != 0);
        }
        v30 = (uint64_t)v17 << 6;
        v31 = v30 + a1->f0x48_64;
        if (*(uint8_t *)v31 == 0) {
            v32 = *(float_u *)(v31 + 8);
            v33 = (uint64_t)v1 << 2;
            v34 = local_100 - v13;
            v35 = *(float_u *)(v31 + 28);
            v36 = *(float_u *)(v31 + 32);
            v37 = 1.0f / *(float_u *)(v31 + 12) - 1.0f;
            v38 = as_f32(shadow_3);
            v39 = (1.0f - a1->f0x30_f32) * *(float_u *)(v31 + 16);
            v40 = *(ptr_u *)(v31 + 56);
            v41 = v13;
            v42 = as_f32(v40->f0x4_32);
            v43 = as_f32(v40->f0x0_32);
            do {
                v44 = (uint32_t)v3 < 4;
                if (v44) {
                    v45 = 0;
                    v46 = v41;
                    v47 = 0.0f;
                } else {
                    v48 = ((uint32_t)(v3 - 4) >> 2) + 1;
                    v46 = v41;
                    v47 = 0.0f;
                    v49 = v48;
                    do {
                        v50 = *(float_u *)v46;
                        v51 = v46 + v33;
                        v52 = *(float_u *)v51;
                        v53 = v51 + v33;
                        v54 = *(float_u *)v53;
                        v55 = v53 + v33;
                        v56 = *(float_u *)v55;
                        v46 = v55 + v33;
                        v47 = v47 + v50 * v50 + v52 * v52 + v54 * v54 + v56 * v56;
                        v49 = v49 - 1;
                    } while (v49 != 0);
                    v45 = v48 << 2;
                }
                if (v45 >= (uint32_t)v3) {
                    v57 = v47;
                } else {
                    v58 = (uint32_t)v3 - v45;
                    do {
                        v59 = *(float_u *)v46;
                        v57 = v47 + v59 * v59;
                        v46 = v46 + v33;
                        v47 = v57;
                        v58 = v58 - 1;
                    } while (v58 != 0);
                }
                v60 = v57 * v38 + 1e-25f;
                v61 = (v42 - v60) * as_f32(local_118) + v60;
                local_114 = as_u32(v61);
                v62 = local_114;
                v63 = as_f32((v62 & 0x7fffff) + 0x3f800000);
                v64 = v63 + 1.0f;
                v65 = f32_max_x86(11.581186f / (v64 * v64 * v64) * (v63 * v63 * v63 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v62 >> 23) - 127.0f) * 3.0103002f - v32, 0.0f);
                if (!(v65 - v43 >= 0.0f)) {
                    v66 = v36;
                } else {
                    v66 = v35;
                }
                v67 = (v43 - v65) * v66 + v65;
                v68 = v67 * v37 * 0.05f;
                if (!(v68 >= -37.0f) || v68 > 37.0f) {
                    v69 = 0.0f;
                } else if (f32_lessgreater(v68, 0.0f)) {
                    v70 = f32_to_i64_trunc(v68 * 27866352.0f + 1065353200.0f);
                    local_110 = v70 & 0xff800000;
                    local_114 = (v70 & 0x7fffff) + 0x3f800000;
                    v71 = as_f32(local_114);
                    v69 = ((v71 * 0.32518977f + 0.020805772f) * v71 + 0.65304345f) * as_f32(local_110);
                } else {
                    v69 = 1.0f;
                }
                v72 = v69 * v39;
                v73 = v34 + v41;
                if (v44) {
                    v74 = 0;
                    v75 = v41;
                } else {
                    v76 = ((uint32_t)(v3 - 4) >> 2) + 1;
                    v75 = v41;
                    v77 = v76;
                    do {
                        v78 = (v72 + a1->f0x30_f32) * *(float_u *)v75;
                        *(float_u *)v75 = v78;
                        v79 = v75 + v33;
                        *(float_u *)v73 = v78 + *(float_u *)v73;
                        v80 = v73 + v33;
                        v81 = (v72 + a1->f0x30_f32) * *(float_u *)v79;
                        *(float_u *)v79 = v81;
                        v82 = v79 + v33;
                        *(float_u *)v80 = v81 + *(float_u *)v80;
                        v83 = v80 + v33;
                        v84 = (v72 + a1->f0x30_f32) * *(float_u *)v82;
                        *(float_u *)v82 = v84;
                        v85 = v82 + v33;
                        *(float_u *)v83 = v84 + *(float_u *)v83;
                        v86 = v83 + v33;
                        v87 = (v72 + a1->f0x30_f32) * *(float_u *)v85;
                        *(float_u *)v85 = v87;
                        v75 = v85 + v33;
                        *(float_u *)v86 = v87 + *(float_u *)v86;
                        v73 = v86 + v33;
                        v77 = v77 - 1;
                    } while (v77 != 0);
                    v74 = v76 << 2;
                }
                if (v74 >= (uint32_t)v3) goto continue_b56;
                v88 = (uint32_t)v3 - v74;
                do {
                    v89 = (v72 + a1->f0x30_f32) * *(float_u *)v75;
                    *(float_u *)v75 = v89;
                    *(float_u *)v73 = v89 + *(float_u *)v73;
                    v75 = v75 + v33;
                    v73 = v73 + v33;
                    v88 = v88 - 1;
                } while (v88 != 0);
            continue_b56:
                v41 = v41 + 4;
                v42 = v61;
                v43 = v67;
            } while (v41 < v33 + v13);
            v18 = shadow_0;
            *(float_u *)*(uint64_u *)(v30 + a1->f0x48_64 + 56) = v67;
            *(float_u *)(*(uint64_u *)(v30 + a1->f0x48_64 + 56) + 4) = v61;
        } else {
            v90 = (void *)local_100;
            if ((uint32_t)v18 == 0) goto continue_b58;
            v91 = v90;
            v92 = ((uint32_t)(v18 - 1) >> 2) + 1;
            do {
                *(uint128_u *)v91 = v_fadd32x4(*(uint128_u *)(v91 + (v13 - (uint64_t)v90)), *(uint128_u *)v91);
                v91 = v91 + 16;
                v92 = v92 - 1;
            } while (v92 != 0);
        }
    continue_b58:
        v93 = a1->f0x1c_32;
        v94 = v17 + 1;
        v4 = local_f0;
        v16 = v93;
        v17 = v94;
    } while (v17 < v16);
    memcpy(*(uint64_u *)shadow_1, local_100, v4) /* likely */;
    return;
}
