/* sub_1419166b0 @ 0x1419166b0
 * 1655 bytes, 60 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419166eb sub_141942df0
 *   0x141916785 (indirect)
 *   0x141916b5c sub_141922110
 *   0x141916bbc sub_141922110
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419166b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419166b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[156];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[820];
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
    uint8_t _pad_0x3f4[36];
    uint64_t f0x418_64;
    uint64_t f0x420_64; /* struct s_1419166b0_32 * */
    uint64_t f0x428_64;
    uint64_t f0x430_64; /* struct s_1419166b0_32 * */
    uint64_t f0x438_64; /* struct s_1419166b0_32 * */
    uint64_t f0x440_64;
    uint8_t _pad_0x448[272];
    uint64_t f0x558_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419166b0_0) == 1376, "");

struct s_1419166b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419166b0_32) == 24, "");

// 0x1419166b0 sub_1419166b0 (1655 bytes)
// likely: that there is no result (heuristic)
void sub_1419166b0(struct s_1419166b0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v57, v58, v59, v60,
        v62, v63;
    uint128_t v20, v23, v25, v28, v30, v33, v35, v38, v40, v43, v45, v48, v69;
    int64_t v21, v26, v31, v36, v41;
    double v22, v27, v32, v37, v42, v47;
    int32_t v24, v29, v34, v39, v44, v50, v51, v52, v53, v55, v66, v67, v68;
    uint64_t v46;
    struct s_1419166b0_32 *v49;
    uint32_t v54, v56, v61, v64, v65, v70;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    v2 = (void *)a1->f0x558_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141942df0(v2) != 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x3f0_f32;
    v5 = v4 + v4;
    local_108 = 0xff7fffff;
    *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[8] = 0xff7fffff7f7fffff;
    local_104 = 0xff7fffff;
    v6 = 1.0f / v5;
    VTCALL(v3, 95)(a1, local_118) /* likely */;
    v7 = v5 * 0.1f;
    v8 = *(float_u *)&local_118[4] - v7;
    v9 = as_f32(local_108) + v7;
    v10 = *(float_u *)&local_118[8] - v7;
    v11 = a1->f0xa8_f32;
    v12 = *(float_u *)local_118 - v7;
    v13 = a1->f0xb4_f32;
    v14 = *(float_u *)&local_118[12] + v7;
    v15 = as_f32(local_104) + v7;
    *(float_u *)&local_118[4] = v8;
    v16 = a1->f0xac_f32;
    v17 = f32_min_x86(a1->f0xa4_f32, v12);
    local_108 = as_u32(v9);
    v18 = a1->f0xb8_f32;
    *(float_u *)local_118 = v12;
    *(float_u *)&local_118[8] = v10;
    *(float_u *)&local_118[12] = v14;
    v19 = f32_max_x86(v14, a1->f0xb0_f32);
    local_104 = as_u32(v15);
    v20 = v_fconvert32to64x2((uint64_t)as_u32(v17 * v6));
    v21 = f64_to_i64_trunc(as_f64((uint64_t)v20));
    if (v21 == INT64_MIN) {
        v22 = as_f64((uint64_t)v20);
    } else if (!f64_lessgreater((double)v21, as_f64((uint64_t)v20))) {
        v22 = as_f64((uint64_t)v20);
    } else {
        v23 = v_shuffle64x2(v20, v20, 0, 2);
        v22 = (double)(int64_t)(v21 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v23 < 0) << 1) | ((v23 >> 63) & 1)) & 1));
    }
    v24 = f64_to_i32_trunc(v22);
    shadow_0 = v24;
    v25 = v_fconvert32to64x2((uint64_t)as_u32(f32_min_x86(v11, v8) * v6));
    v26 = f64_to_i64_trunc(as_f64((uint64_t)v25));
    if (v26 == INT64_MIN || !f64_lessgreater((double)v26, as_f64((uint64_t)v25))) {
        v27 = as_f64((uint64_t)v25);
    } else {
        v28 = v_shuffle64x2(v25, v25, 0, 2);
        v27 = (double)(int64_t)(v26 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v28 < 0) << 1) | ((v28 >> 63) & 1)) & 1));
    }
    v29 = f64_to_i32_trunc(v27);
    local_f0 = v29;
    v30 = v_fconvert32to64x2((uint64_t)as_u32(f32_min_x86(v16, v10) * v6));
    v31 = f64_to_i64_trunc(as_f64((uint64_t)v30));
    if (v31 == INT64_MIN || !f64_lessgreater((double)v31, as_f64((uint64_t)v30))) {
        v32 = as_f64((uint64_t)v30);
    } else {
        v33 = v_shuffle64x2(v30, v30, 0, 2);
        v32 = (double)(int64_t)(v31 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v33 < 0) << 1) | ((v33 >> 63) & 1)) & 1));
    }
    v34 = f64_to_i32_trunc(v32);
    local_f8 = v34;
    v35 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v6));
    v36 = f64_to_i64_trunc(as_f64((uint64_t)v35));
    if (v36 == INT64_MIN || !f64_lessgreater((double)v36, as_f64((uint64_t)v35))) {
        v37 = as_f64((uint64_t)v35);
    } else {
        v38 = v_shuffle64x2(v35, v35, 0, 2);
        v37 = (double)(int64_t)(v36 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v38 < 0) << 1) | ((v38 >> 63) & 1)) & 1));
    }
    v39 = f64_to_i32_trunc(v37);
    local_ec = v39;
    v40 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(v13, v9) * v6));
    v41 = f64_to_i64_trunc(as_f64((uint64_t)v40));
    if (v41 == INT64_MIN || !f64_lessgreater((double)v41, as_f64((uint64_t)v40))) {
        v42 = as_f64((uint64_t)v40);
    } else {
        v43 = v_shuffle64x2(v40, v40, 0, 2);
        v42 = (double)(int64_t)(v41 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v43 < 0) << 1) | ((v43 >> 63) & 1)) & 1));
    }
    v44 = f64_to_i32_trunc(v42);
    local_f4 = v44;
    v45 = v_fconvert32to64x2((uint64_t)as_u32(f32_max_x86(v18, v15) * v6));
    v46 = f64_to_i64_trunc(as_f64((uint64_t)v45));
    if (v46 == 0x8000000000000000) {
        v47 = as_f64((uint64_t)v45);
    } else if (!f64_lessgreater((double)(int64_t)v46, as_f64((uint64_t)v45))) {
        v47 = as_f64((uint64_t)v45);
    } else {
        v48 = v_shuffle64x2(v45, v45, 0, 2);
        v46 = v46 - ((uint32_t)(((uint8_t)((int128_t)v48 < 0) << 1) | ((v48 >> 63) & 1)) & 1);
        v47 = (double)(int64_t)v46;
    }
    a1->f0x420_64 = a1->f0x418_64;
    v49 = (struct s_1419166b0_32 *)a1->f0x430_64;
    a1->f0x438_64 = (uint64_t)v49;
    v50 = f64_to_i32_trunc(v47);
    v51 = v29;
    v52 = v44;
    v53 = v34;
    v54 = v24;
    v55 = v39;
    while ((int32_t)v54 <= v55) {
        if (v51 > v52) goto continue_b55;
        v56 = v51;
        do {
            if (v53 > v50) goto continue_b53;
            v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)v54)) * v5;
            v58 = as_f32((uint32_t)v_sitof32x4((uint128_t)v56)) * v5;
            v59 = v57 + v5;
            v60 = v58 + v5;
            v61 = v53;
            do {
                v62 = as_f32((uint32_t)v_sitof32x4((uint128_t)v61)) * v5;
                v63 = v62 + v5;
                if (!(v59 >= a1->f0xa4_f32) || v57 > a1->f0xb0_f32 || !(v60 >= a1->f0xa8_f32) || v58 > a1->f0xb4_f32 || !(v63 >= a1->f0xac_f32) || v62 > a1->f0xb8_f32) {
                    v46 = (v46 & 0xffffffffffffff00) | 0;
                } else {
                    v46 = (v46 & 0xffffffffffffff00) | 1;
                }
                if (*(float_u *)local_118 > v59) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else if (v57 > *(float_u *)&local_118[12]) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else if (*(float_u *)&local_118[4] > v60) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else if (v58 > as_f32(local_108)) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else if (*(float_u *)&local_118[8] > v63) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else if (v62 > as_f32(local_104)) {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 0);
                } else {
                    v49 = (struct s_1419166b0_32 *)(((uint64_t)v49 & 0xffffffffffffff00) | 1);
                }
                if ((uint8_t)v46 == 0) {
                    if ((uint8_t)(uint64_t)v49 == 0) goto continue_b51;
                    v46 = a1->f0x438_64;
                    if (a1->f0x440_64 <= v46) {
                        v64 = (((int64_t)(v46 - a1->f0x430_64) / 24) << 1) + 2;
                        sub_141922110((void *)a1 + 1072, v64);
                        v46 = __clobbered_rcx;
                    }
                    v49 = (struct s_1419166b0_32 *)a1->f0x438_64;
                    v49->f0x0_f32 = v57;
                    v49->f0x4_f32 = v58;
                    v49->f0x8_f32 = v62;
                    v49->f0xc_f32 = v59;
                    v49->f0x10_f32 = v60;
                    v49->f0x14_f32 = v63;
                    a1->f0x438_64 = a1->f0x438_64 + 24;
                } else {
                    if ((uint8_t)(uint64_t)v49 != 0) goto continue_b51;
                    v46 = a1->f0x420_64;
                    if (a1->f0x428_64 <= v46) {
                        v65 = (((int64_t)(v46 - a1->f0x418_64) / 24) << 1) + 2;
                        sub_141922110((void *)a1 + 1048, v65);
                        v46 = __clobbered_rcx;
                    }
                    v49 = (struct s_1419166b0_32 *)a1->f0x420_64;
                    v49->f0x0_f32 = v57;
                    v49->f0x4_f32 = v58;
                    v49->f0x8_f32 = v62;
                    v49->f0xc_f32 = v59;
                    v49->f0x10_f32 = v60;
                    v49->f0x14_f32 = v63;
                    a1->f0x420_64 = a1->f0x420_64 + 24;
                }
            continue_b51:
                v66 = v61 + 1;
                v61 = v66;
            } while ((int32_t)v61 <= v50);
            v52 = local_f4;
            v53 = local_f8;
            v54 = shadow_0;
        continue_b53:
            v67 = v56 + 1;
            v56 = v67;
        } while ((int32_t)v56 <= v52);
        v55 = local_ec;
        v51 = local_f0;
    continue_b55:
        v68 = v54 + 1;
        shadow_0 = v68;
        v54 = v68;
    }
    v69 = *(uint128_u *)local_118;
    v70 = local_104;
    *(uint64_u *)shadow_1 = a1->f0x418_64;
    *(uint32_u *)shadow_3 = (int64_t)(a1->f0x420_64 - a1->f0x418_64) / 24;
    *(uint64_u *)shadow_2 = a1->f0x430_64;
    *(uint32_u *)a5 = (int64_t)(a1->f0x438_64 - a1->f0x430_64) / 24;
    *(uint128_u *)&a1->f0xa4_32 = v69;
    a1->f0xb4_32 = local_108;
    a1->f0xb8_32 = v70;
    return;
}
