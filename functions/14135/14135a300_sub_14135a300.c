/* sub_14135a300 @ 0x14135a300
 * 1645 bytes, 43 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14135a300(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135a300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14135a300_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135a300_0) == 64, "");

struct s_14135a300_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135a300_32) == 24, "");

// 0x14135a300 sub_14135a300 (1645 bytes)
// likely: that there is no result (heuristic)
void sub_14135a300(struct s_14135a300_0 *a1)
{
    uint64_t v1, v4, v6, v8, v10, v15, v16, v18, v20, v21, v27, v47, v60;
    void *v2, *v9, *v19, *v25, *v40, *v66;
    struct s_14135a300_32 *v3;
    uint32_t v5;
    int64_t v7, v14, v17, v26, v46;
    float v11, v12, v13, v22, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v41,
        v42, v43, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63,
        v64, v65, v67;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[4];
    uint8_t local_e4[40];
    uint8_t local_bc[4];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_14135a300_32 *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    if ((uint64_t)&local_118 <= v1 + 44) {
        if ((uint64_t)&local_ec >= v1) {
            v6 = 0;
            goto L_b5;
        }
    }
    v7 = 0;
    do {
        *(uint128_u *)((void *)&local_118 + v7) = v_fmul32x4(*(uint128_u *)(v7 + v1), u128(0x3800000038000000, 0x3800000038000000));
        v7 = v7 + 16;
    } while (v7 < 48);
    v6 = 12;
L_b5:
    if (v6 <= 11) {
        if ((int64_t)(12 - v6) >= 4) {
            do {
                v8 = v6 << 2;
                v9 = (void *)(v1 + v8);
                v10 = (uint64_t)&local_114 + v8;
                v6 = v6 + 4;
                v11 = *(float_u *)(v9 + 4) * 3.0517578e-5f;
                *(float_u *)(v10 - 4) = *(float_u *)v9 * 3.0517578e-5f;
                v12 = *(float_u *)(284 - (uint64_t)ret_addr + v1 + v10);
                *(float_u *)v10 = v11;
                v13 = *(float_u *)(288 - (uint64_t)ret_addr + v1 + v10) * 3.0517578e-5f;
                *(float_u *)(v10 + 4) = v12 * 3.0517578e-5f;
                *(float_u *)(v10 + 8) = v13;
            } while ((int64_t)v6 < 9);
        }
        if ((int64_t)v6 <= 11) {
            v14 = v6 << 2;
            do {
                *(float_u *)((void *)&local_118 + v14) = *(float_u *)(v14 + v1) * 3.0517578e-5f;
                v14 = v14 + 4;
            } while (v14 < 48);
        }
    }
    v15 = a1->f0x18_64;
    if (v15 != 0) {
        if ((uint64_t)local_e8 <= v15 + 44) {
            if ((uint64_t)local_bc >= v15) {
                v16 = 0;
                goto L_b26;
            }
        }
        v17 = 0;
        do {
            *(uint128_u *)((void *)&local_118 + v17 + 48) = v_fmul32x4(*(uint128_u *)(v17 + v15), u128(0x3800000038000000, 0x3800000038000000));
            v17 = v17 + 16;
        } while (v17 < 48);
        v16 = 12;
    L_b26:
        if (v16 <= 11) {
            if ((int64_t)(12 - v16) >= 4) {
                do {
                    v18 = v16 << 2;
                    v19 = (void *)(v15 + v18);
                    v20 = (uint64_t)local_e4 + v18;
                    v21 = v15 + v20;
                    v16 = v16 + 4;
                    v22 = *(float_u *)(v19 + 4) * 3.0517578e-5f;
                    *(float_u *)(v20 - 4) = *(float_u *)v19 * 3.0517578e-5f;
                    v23 = *(float_u *)(v21 + (236 - (uint64_t)ret_addr));
                    *(float_u *)v20 = v22;
                    v24 = *(float_u *)(v21 + (240 - (uint64_t)ret_addr)) * 3.0517578e-5f;
                    *(float_u *)(v20 + 4) = v23 * 3.0517578e-5f;
                    *(float_u *)(v20 + 8) = v24;
                } while ((int64_t)v16 < 9);
            }
            if ((int64_t)v16 <= 11) {
                v25 = (void *)a1->f0x18_64;
                v26 = v16 << 2;
                do {
                    *(float_u *)((void *)&local_118 + v26 + 48) = *(float_u *)(v25 + v26) * 3.0517578e-5f;
                    v26 = v26 + 4;
                } while (v26 < 48);
            }
        }
        if (v4 == 0) {
            return;
        }
        v27 = ((v4 - 1) >> 1) + 1;
        do {
            v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v30 = as_f32(local_114) * v29 + as_f32(local_118) * v28;
            v31 = as_f32(local_10c) * v29 + as_f32(local_110) * v28;
            v32 = as_f32(local_108) * v28;
            if (v5 == 0) {
                v3->f0x0_f32 = v30;
                v33 = as_f32(local_104) * v29;
                v3->f0x4_f32 = v31;
                v34 = as_f32(local_fc) * v29;
                v35 = as_f32(local_100) * v28;
                v3->f0x8_f32 = v33 + v32;
                v36 = as_f32(local_f4) * v29;
                v37 = as_f32(local_f8) * v28;
                v3->f0xc_f32 = v34 + v35;
                v38 = as_f32(local_f0) * v28;
                v3->f0x10_f32 = v36 + v37;
                v39 = as_f32(local_ec) * v29 + v38;
                v40 = (void *)v3 + 20;
            } else {
                v3->f0x0_f32 = v30 + v3->f0x0_f32;
                v41 = as_f32(local_104) * v29;
                v3->f0x4_f32 = v31 + v3->f0x4_f32;
                v42 = as_f32(local_fc) * v29 + as_f32(local_100) * v28;
                v43 = as_f32(local_f8) * v28;
                v3->f0x8_f32 = v41 + v32 + v3->f0x8_f32;
                v44 = as_f32(local_f4) * v29 + v43;
                v3->f0xc_f32 = v42 + v3->f0xc_f32;
                v45 = as_f32(local_f0) * v28;
                v3->f0x10_f32 = v44 + v3->f0x10_f32;
                v39 = as_f32(local_ec) * v29 + v45 + v3->f0x14_f32;
                v40 = (void *)v3 + 20;
            }
            *(float_u *)v40 = v39;
            v46 = 0;
            do {
                v47 = (uint64_t)&local_118 + v46;
                *(uint128_u *)v47 = v_fadd32x4(*(uint128_u *)(v47 + 48), *(uint128_u *)v47);
                v46 = v46 + 16;
            } while (v46 < 48);
            v2 = v2 + 4;
            v3 = v40 + 4;
            v27 = v27 - 1;
        } while (v27 != 0);
    } else {
        if (v4 == 0) {
            return;
        }
        v48 = as_f32(local_ec);
        v49 = as_f32(local_f0);
        v50 = as_f32(local_f4);
        v51 = as_f32(local_f8);
        v52 = as_f32(local_fc);
        v53 = as_f32(local_100);
        v54 = as_f32(local_104);
        v55 = as_f32(local_108);
        v56 = as_f32(local_10c);
        v57 = as_f32(local_110);
        v58 = as_f32(local_114);
        v59 = as_f32(local_118);
        v60 = ((v4 - 1) >> 1) + 1;
        do {
            v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v62 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v63 = v58 * v62 + v59 * v61;
            v64 = v56 * v62 + v57 * v61;
            v65 = v55 * v61;
            if (v5 == 0) {
                v3->f0x0_f32 = v63;
                v3->f0x4_f32 = v64;
                v3->f0x8_f32 = v54 * v62 + v65;
                v3->f0xc_f32 = v52 * v62 + v53 * v61;
                v3->f0x10_f32 = v50 * v62 + v51 * v61;
                v66 = (void *)v3 + 20;
                v67 = v48 * v62 + v49 * v61;
            } else {
                v3->f0x0_f32 = v63 + v3->f0x0_f32;
                v3->f0x4_f32 = v64 + v3->f0x4_f32;
                v3->f0x8_f32 = v54 * v62 + v65 + v3->f0x8_f32;
                v3->f0xc_f32 = v52 * v62 + v53 * v61 + v3->f0xc_f32;
                v3->f0x10_f32 = v50 * v62 + v51 * v61 + v3->f0x10_f32;
                v66 = (void *)v3 + 20;
                v67 = v48 * v62 + v49 * v61 + v3->f0x14_f32;
            }
            v59 = as_f32(local_118);
            *(float_u *)v66 = v67;
            v2 = v2 + 4;
            v3 = v66 + 4;
            v60 = v60 - 1;
        } while (v60 != 0);
    }
    return;
}
