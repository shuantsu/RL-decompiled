/* sub_14093b5b0 @ 0x14093b5b0
 * 2001 bytes, 78 blocks, 472 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0de0
 * calls:
 *   0x14093b65a sub_140324c10
 *   0x14093b686 sub_1402d7bd0
 *   0x14093b6ae sub_140324c10
 *   0x14093b6d2 sub_14091f810
 *   0x14093b6e9 (indirect)
 *   0x14093b6ff sub_14091f810
 *   0x14093b726 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14093b733 sub_14091f810
 *   0x14093b761 sub_140324c10
 *   0x14093b76d sub_14091f810
 *   0x14093b79b sub_140324c10
 *   0x14093b7a7 sub_14091f810
 *   0x14093b7d5 sub_140324c10
 *   0x14093b7e1 sub_14091f810
 *   0x14093b80f sub_140324c10
 *   0x14093b909 sqrt (import)
 *   0x14093b965 sqrt (import)
 *   0x14093b9c6 sub_1406d6040
 *   0x14093b9e2 sub_1406d6040
 *   0x14093b9fe sub_1406d6040
 *   0x14093ba7f sqrt (import)
 *   0x14093baba sqrt (import)
 *   0x14093bb03 sub_1402d7bd0
 *   0x14093bb24 sub_140324c10
 *   0x14093bbce sub_1408eb200
 *   0x14093bc30 sub_1408eb200
 *   0x14093bc87 sub_1408eb200
 *   0x14093bcdc sub_1408eb200
 *   0x14093bd18 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14093bd33 __security_check_cookie
 * structure: 37 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14093b5b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14093b5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[240];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[20];
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t _pad_0x174[4];
    uint64_t f0x178_64; /* struct s_14093b5b0_32 * */
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[84];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b5b0_0) == 480, "");

struct s_14093b5b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b5b0_32) == 16, "");

struct s_14093b5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[60];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[132];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[112];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093b5b0_33) == 420, "");

// 0x14093b5b0 sub_14093b5b0 (2001 bytes)
// likely: that there is no result (heuristic)
void sub_14093b5b0(struct s_14093b5b0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v18, v47, v70, v71, v72, v76, v78;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v26, v27, v30, v40, v48,
        v49, v50, v53, v54, v69, v73, v74, v75;
    struct s_14093b5b0_33 *v6;
    float v16, v28, v31, v32, v33, v34, v35, v36, v41, v42, v43, v55, v56, v57, v58, v59, v62, v63, v64,
        v67, v68, v80, v81;
    void *v19, *v23, *v52;
    uint32_t v22, v24, v25, v29, v46, v51, v77, v79, v82, v83, v84;
    uint128_t v37, v44, v45, v60, v65;
    double v38, v61, v66;
    uint16_t v39;
    uint64_t local_168;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;

    local_140 = a2;
    local_108 = (uint64_t)a1;
    if (a1->f0x180_32 == 4) {
        return;
    }
    a1->f0x180_32 = 0;
    if (a1->f0x184_32 != 4) {
        a1->f0x184_32 = 4;
        a1->f0x178_64 = sub_140324c10(a1->f0x178_64, 16, 8) /* likely */;
    }
    v1 = a1->f0x180_32;
    v2 = v1 + 4;
    a1->f0x180_32 = v2;
    v3 = a1->f0x184_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
        a1->f0x184_32 = v4;
        v5 = a1->f0x178_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x178_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    *(uint128_u *)(a1->f0x178_64 + ((int64_t)v1 << 2)) = 0;
    v6 = *(ptr_u *)a1->f0x60_64;
    if ((uint32_t)sub_14091f810(v6) == 0) {
        return;
    }
    v7 = VCALL(&v6->f0x120_64, 0)((void *)v6 + 288) /* likely */;
    local_120 = v7;
    if (v7 == 0) {
        return;
    }
    sub_14091f810(v6);
    local_168 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator(&local_f8, 16, 4, sub_1402d32a0);
    v8 = sub_14091f810(v6);
    local_f0 = 0;
    if (local_ec != (uint32_t)v8) {
        local_ec = v8;
        v9 = local_f8;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            local_f8 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    v10 = sub_14091f810(v6);
    local_e0 = 0;
    if (local_dc != (uint32_t)v10) {
        local_dc = v10;
        v11 = local_e8;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            local_e8 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    v12 = sub_14091f810(v6);
    local_d0 = 0;
    if (local_cc != (uint32_t)v12) {
        local_cc = v12;
        v13 = local_d8;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            local_d8 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
        }
    }
    v14 = sub_14091f810(v6);
    local_c0 = 0;
    if (local_bc != (uint32_t)v14) {
        local_bc = v14;
        v15 = local_c8;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            local_c8 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
        }
    }
    local_148 = 0;
    if ((int32_t)v6->f0x1a0_32 < 1) {
        v16 = 0.0f;
    } else {
        local_118 = 0;
        v17 = 0;
        v18 = 0;
        v16 = 0.0f;
        do {
            v19 = (void *)v6->f0x198_64;
            local_110 = (uint64_t)v19;
            v20 = v17 + (uint64_t)v19;
            if (*(uint32_u *)(v20 + 52) == a1->f0x1dc_32) goto continue_b57;
            local_14c = 0;
            if (*(uint32_u *)(v20 + 40) == 0) goto continue_b57;
            v21 = 0;
            do {
                v22 = (uint32_t)(v21 * 3) + *(uint32_u *)(v19 + v17 + 36);
                v23 = (void *)v6->f0x90_64;
                v24 = v6->f0x98_32;
                v25 = *(uint16_u *)(v7 + ((uint64_t)v22 << 1));
                local_154 = v25;
                v26 = v25 * v24;
                v27 = v26 + (uint64_t)v23;
                v28 = *(float_u *)(v27 + 8);
                v29 = *(uint16_u *)(v7 + ((uint64_t)(v22 + 1) << 1));
                local_150 = v29;
                v30 = v29 * v24 + (uint64_t)v23;
                v31 = v28 - *(float_u *)(v30 + 8);
                v32 = *(float_u *)(v27 + 4);
                v33 = v32 - *(float_u *)(v30 + 4);
                v34 = *(float_u *)v27;
                v35 = v34 - *(float_u *)v30;
                v36 = v31 * v31;
                v37 = v_fconvert32to64x2((uint64_t)as_u32(v35 * v35 + v33 * v33 + v36));
                if (0.0 > as_f64((uint64_t)v37)) {
                    v38 = as_f64((uint64_t)sqrt(v37, v26, v36) /* likely */);
                } else {
                    v38 = as_f64((uint64_t)v_fsqrt64x2(v37));
                }
                v39 = *(uint16_u *)(v7 + ((uint64_t)(v22 + 2) << 1));
                local_158 = v39;
                v40 = v39 * v24 + (uint64_t)v23;
                v41 = v28 - *(float_u *)(v40 + 8);
                v42 = v32 - *(float_u *)(v40 + 4);
                v43 = v34 - *(float_u *)v40;
                v44 = v_fconvert32to64x2((uint64_t)as_u32(v43 * v43 + v42 * v42 + v41 * v41));
                if (0.0 > as_f64((uint64_t)v44)) {
                    v45 = sqrt(v44, v39) /* likely */;
                    v46 = local_158;
                } else {
                    v45 = v_fsqrt64x2(v44);
                    v46 = v39;
                }
                v47 = (int32_t)v6->f0x38_32 < 5 ? v6->f0x38_32 : 4;
                local_144 = v47;
                if (v47 < 1) goto continue_b55;
                v48 = 0;
                v49 = 0;
                v50 = (uint64_t)&local_ec;
                do {
                    v51 = v6->f0x48_32;
                    v52 = (void *)v6->f0x40_64;
                    v53 = local_154 * v51;
                    if (v6->f0x50_32 != 0) {
                        *(uint64_u *)local_138 = *(uint64_u *)(v52 + (v53 + v49) + 8);
                        *(uint64_u *)local_130 = *(uint64_u *)(v52 + local_150 * v51 + v49 + 8);
                        *(uint64_u *)local_128 = *(uint64_u *)(v52 + v46 * v51 + v49 + 8);
                    } else {
                        v54 = v48 << 2;
                        sub_1406d6040(v52 + v53 + v54 + 8, local_138);
                        sub_1406d6040(v52 + local_150 * v51 + v54 + 8, local_130);
                        sub_1406d6040(v52 + local_158 * v51 + v54 + 8, local_128);
                    }
                    v55 = *(float_u *)&local_138[4];
                    v56 = v55 - *(float_u *)&local_130[4];
                    v57 = *(float_u *)local_138;
                    v58 = v57 - *(float_u *)local_130;
                    v59 = v56 * v56;
                    v60 = v_fconvert32to64x2((uint64_t)as_u32(v58 * v58 + v59));
                    if (0.0 > as_f64((uint64_t)v60)) {
                        v61 = as_f64((uint64_t)sqrt(v60, v59) /* likely */);
                    } else {
                        v61 = as_f64((uint64_t)v_fsqrt64x2(v60));
                    }
                    v62 = (float)v61;
                    v63 = v55 - *(float_u *)&local_128[4];
                    v64 = v57 - *(float_u *)local_128;
                    v65 = v_fconvert32to64x2((uint64_t)as_u32(v64 * v64 + v63 * v63));
                    if (0.0 > as_f64((uint64_t)v65)) {
                        v66 = as_f64((uint64_t)sqrt(v65) /* likely */);
                    } else {
                        v66 = as_f64((uint64_t)v_fsqrt64x2(v65));
                    }
                    v67 = (float)v66;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v67 * v62) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-16f)) goto continue_b53;
                    v68 = f32_max_x86((float)v38 / v62, (float)as_f64((uint64_t)v45) / v67);
                    v69 = v50 - 4;
                    v70 = *(uint32_u *)v69;
                    v71 = v70 + 1;
                    *(uint32_u *)v69 = v71;
                    v72 = *(uint32_u *)v50;
                    if (v71 > v72) {
                        v73 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v72, 4);
                        *(uint32_u *)v50 = v73;
                        v74 = v50 - 12;
                        v75 = *(uint64_u *)v74;
                        if (v75 != 0 || (int32_t)v73 >= 1) {
                            *(uint64_u *)v74 = sub_140324c10(v75, (uint32_t)(v73 << 2), 8) /* likely */;
                        }
                    }
                    *(float_u *)(*(uint64_u *)(v50 - 12) + ((int64_t)v70 << 2)) = v68;
                    v16 = f32_max_x86(v68, v16);
                continue_b53:
                    v76 = (uint32_t)v48 + 1;
                    v48 = (uint32_t)v76;
                    v49 = v49 + 8;
                    v46 = local_158;
                    v50 = v50 + 16;
                } while (v76 < (int32_t)local_144);
                v17 = local_118;
            continue_b55:
                v77 = local_14c + 1;
                local_14c = v77;
                v19 = (void *)local_110;
                v7 = local_120;
                v21 = v77;
            } while (v77 < *(uint32_u *)(v19 + v17 + 40));
            v18 = local_148;
            a1 = (struct s_14093b5b0_0 *)local_108;
        continue_b57:
            v78 = v18 + 1;
            local_148 = v78;
            v17 = v17 + 80;
            local_118 = v17;
            v18 = v78;
        } while (v18 < (int32_t)v6->f0x1a0_32);
    }
    if (a1->f0x158_32 == 0) {
        v79 = local_f0;
        if (v79 != 0) {
            sub_1408eb200(local_f8, v79);
            v80 = *(float_u *)(local_f8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_f0)) * 0.75f) << 2));
            *(float_u *)a1->f0x178_64 = v80 * a1->f0x170_f32;
        }
    } else {
        v81 = v16;
        *(float_u *)a1->f0x178_64 = v81 * a1->f0x170_f32;
    }
    if (a1->f0x158_32 == 0) {
        v82 = local_e0;
        if (v82 != 0) {
            sub_1408eb200(local_e8, v82);
            *(uint32_u *)(a1->f0x178_64 + 4) = *(uint32_u *)(local_e8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_e0)) * 0.75f) << 2));
        }
    } else {
        *(float_u *)(a1->f0x178_64 + 4) = v16 * a1->f0x170_f32;
    }
    if (a1->f0x158_32 == 0) {
        v83 = local_d0;
        if (v83 != 0) {
            sub_1408eb200(local_d8, v83);
            *(uint32_u *)(a1->f0x178_64 + 8) = *(uint32_u *)(local_d8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_d0)) * 0.75f) << 2));
        }
    } else {
        *(float_u *)(a1->f0x178_64 + 8) = v16 * a1->f0x170_f32;
    }
    if (a1->f0x158_32 == 0) {
        v84 = local_c0;
        if (v84 != 0) {
            sub_1408eb200(local_c8, v84);
            *(uint32_u *)(a1->f0x178_64 + 12) = *(uint32_u *)(local_c8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_c0)) * 0.75f) << 2));
        }
    } else {
        *(float_u *)(a1->f0x178_64 + 12) = v16 * a1->f0x170_f32;
    }
    eh_vector_destructor_iterator(&local_f8, 16, 4, sub_1402d3310);
    return;
}
