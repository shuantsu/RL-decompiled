/* sub_1417b7c50 @ 0x1417b7c50
 * 1526 bytes, 65 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b7cb2 sub_141771df0
 *   0x1417b7ee5 sub_1417b2d50
 *   0x1417b7ef8 sub_1417b2d50
 *   0x1417b7f1a sub_1417b2d50
 *   0x1417b7f50 sub_1417b11d0
 *   0x1417b7f96 sub_1417b11d0
 *   0x1417b806a sub_1417b11d0
 *   0x1417b8192 sub_1417b10d0
 *   0x1417b8240 __report_rangecheckfailure
 * structure: 31 ifs, 0 switches, 1 loops, 10 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417b7c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b7c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b7c50_1) == 60, "");

struct s_1417b7c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b7c50_0) == 24, "");

// 0x1417b7c50 sub_1417b7c50 (1526 bytes)
// likely: the result (heuristic)
float sub_1417b7c50(struct s_1417b7c50_0 *a1, struct s_1417b7c50_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v25, v26,
        v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint64_t v19, v20, v21, v23;
    uint32_t v24, v31;
    void *v59;
    uint8_t local_128[80];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_28[16];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_2; // in the caller's frame: entry sp + 10
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_141771df0(a1, &local_b8, a2);
    v1 = as_f32(local_b8);
    v2 = as_f32(local_b4);
    v3 = as_f32(local_b0);
    v4 = a2->f0x1c_f32;
    v5 = a2->f0x18_f32;
    v6 = a2->f0x20_f32;
    v7 = a2->f0x30_f32;
    v8 = a2->f0x28_f32;
    v9 = a2->f0x24_f32;
    v10 = a2->f0x2c_f32;
    v11 = a2->f0x34_f32;
    v12 = a2->f0x38_f32;
    v13 = v8 * a1->f0x10_f32;
    local_c8 = as_u32(v4 * a1->f0x10_f32 + v5 * a1->f0xc_f32 + v6 * a1->f0x14_f32);
    v14 = v10 * a1->f0x14_f32;
    local_d8 = as_u32(v5 * v1 + v4 * v2 + v6 * v3);
    v15 = v11 * a1->f0x10_f32;
    v16 = v13 + v9 * a1->f0xc_f32 + v14;
    v17 = v12 * a1->f0x14_f32;
    local_d4 = as_u32(v9 * v1 + v8 * v2 + v10 * v3);
    v18 = v15 + v7 * a1->f0xc_f32;
    local_c4 = as_u32(v16);
    local_c0 = as_u32(v18 + v17);
    local_d0 = as_u32(v7 * v1 + v11 * v2 + v12 * v3);
    v19 = 0;
    do {
        v20 = (uint64_t)local_128 + (v19 << 2);
        v21 = v20 + 96;
        v22 = *(float_u *)v21;
        if (v22 >= 0.0f) {
            if (v19 > 2) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_28 + v19 + 48) = 0;
        } else {
            v23 = v20 + 80;
            v24 = (uint128_t)*(uint32_u *)v23 ^ 0x80000000;
            *(uint32_u *)v21 = as_u32(v22) ^ 0x80000000;
            *(uint32_u *)v23 = v24;
            *(uint8_t *)(local_28 + v19 + 48) = 1;
        }
        v19 = v19 + 1;
    } while ((int64_t)v19 < 3);
    v25 = as_f32(local_c8);
    shadow_1 = 0;
    if (!(v25 > 0.0f)) {
        v26 = as_f32(local_c4);
        if (!(v26 > 0.0f)) {
            v27 = as_f32(local_c0);
            if (!(v27 > 0.0f)) {
                sub_1417b10d0(&local_d8, (void *)a2 + 12, &shadow_1);
                if (a3 == NULL) {
                    return as_f32(shadow_1);
                }
                *(uint32_u *)a3 = 0;
                v28 = as_f32(local_d8);
                v29 = as_f32(local_d4);
                v30 = as_f32(local_d0);
                v31 = shadow_1;
                goto L_b54;
            }
            if (a3 != NULL) {
                *(float_u *)a3 = (a2->f0x14_f32 - as_f32(local_d0)) / v27;
            }
            v32 = a2->f0xc_f32;
            v28 = as_f32(local_d8);
            v30 = a2->f0x14_f32;
            v33 = as_f32(as_u32(v32) ^ 0x80000000);
            if (v28 >= v33) {
                if (!(v28 > v32)) {
                    v31 = 0;
                } else {
                    v34 = v28 - v32;
                    v31 = as_u32(v34 * v34);
                    v28 = v32;
                }
            } else {
                v35 = v32 + v28;
                v31 = as_u32(v35 * v35);
                v28 = v33;
            }
            v36 = a2->f0x10_f32;
            v37 = as_f32(local_d4);
            v29 = as_f32(as_u32(v36) ^ 0x80000000);
            if (!(v37 >= v29)) {
                v38 = v36 + v37;
                v31 = as_u32(as_f32(v31) + v38 * v38);
                goto L_b54;
            }
            if (!(v37 > v36)) {
                v29 = v37;
                goto L_b54;
            }
            v39 = v37 - v36;
            v29 = v36;
            v31 = as_u32(as_f32(v31) + v39 * v39);
            goto L_b54;
        }
        if (as_f32(local_c0) > 0.0f) {
            sub_1417b11d0(1, 2, 0, &local_d8, &local_c8, (void *)a2 + 12, a3, &shadow_1);
            v28 = as_f32(local_d8);
            v29 = as_f32(local_d4);
            v30 = as_f32(local_d0);
            v31 = shadow_1;
            goto L_b54;
        }
        if (a3 != NULL) {
            *(float_u *)a3 = (a2->f0x10_f32 - as_f32(local_d4)) / v26;
        }
        v40 = a2->f0xc_f32;
        v28 = as_f32(local_d8);
        v29 = a2->f0x10_f32;
        v41 = as_f32(as_u32(v40) ^ 0x80000000);
        if (v28 >= v41) {
            if (!(v28 > v40)) {
                v31 = 0;
            } else {
                v42 = v28;
                v28 = v40;
                v43 = v42 - v40;
                v31 = as_u32(v43 * v43);
            }
        } else {
            v44 = v40 + v28;
            v31 = as_u32(v44 * v44);
            v28 = v41;
        }
    } else {
        v45 = as_f32(local_c4);
        if (v45 > 0.0f) {
            v46 = as_f32(local_c0);
            if (!(v46 > 0.0f)) {
                sub_1417b11d0(0, 1, 2, &local_d8, &local_c8, (void *)a2 + 12, a3, &shadow_1);
                v28 = as_f32(local_d8);
                v29 = as_f32(local_d4);
                v30 = as_f32(local_d0);
                v31 = shadow_1;
                goto L_b54;
            }
            v47 = as_f32(local_d8) - a2->f0xc_f32;
            v48 = as_f32(local_d4) - a2->f0x10_f32;
            v49 = as_f32(local_d0) - a2->f0x14_f32;
            local_b8 = as_u32(v47);
            local_b4 = as_u32(v48);
            local_b0 = as_u32(v49);
            if (!(v47 * v45 >= v48 * v25)) {
                if (v48 * v46 >= v49 * v45) {
                    sub_1417b2d50(1, 2, 0, &local_d8, &local_c8, (void *)a2 + 12, &local_b8, a3, &shadow_1);
                    v28 = as_f32(local_d8);
                    v29 = as_f32(local_d4);
                    v30 = as_f32(local_d0);
                    v31 = shadow_1;
                    goto L_b54;
                }
            } else if (v47 * v46 >= v49 * v25) {
                sub_1417b2d50(0, 1, 2, &local_d8, &local_c8, (void *)a2 + 12, &local_b8, a3, &shadow_1);
                v28 = as_f32(local_d8);
                v29 = as_f32(local_d4);
                v30 = as_f32(local_d0);
                v31 = shadow_1;
                goto L_b54;
            }
            sub_1417b2d50(2, 0, 1, &local_d8, &local_c8, (void *)a2 + 12, &local_b8, a3, &shadow_1);
            v28 = as_f32(local_d8);
            v29 = as_f32(local_d4);
            v30 = as_f32(local_d0);
            v31 = shadow_1;
            goto L_b54;
        }
        if (as_f32(local_c0) > 0.0f) {
            sub_1417b11d0(0, 2, 1, &local_d8, &local_c8, (void *)a2 + 12, a3, &shadow_1);
            v28 = as_f32(local_d8);
            v29 = as_f32(local_d4);
            v30 = as_f32(local_d0);
            v31 = shadow_1;
            goto L_b54;
        }
        if (a3 != NULL) {
            *(float_u *)a3 = (a2->f0xc_f32 - as_f32(local_d8)) / v25;
        }
        v50 = a2->f0x10_f32;
        v29 = as_f32(local_d4);
        v28 = a2->f0xc_f32;
        v51 = as_f32(as_u32(v50) ^ 0x80000000);
        if (v29 >= v51) {
            if (!(v29 > v50)) {
                v31 = 0;
            } else {
                v52 = v29;
                v29 = v50;
                v53 = v52 - v50;
                v31 = as_u32(v53 * v53);
            }
        } else {
            v54 = v50 + v29;
            v31 = as_u32(v54 * v54);
            v29 = v51;
        }
    }
    v55 = a2->f0x14_f32;
    v56 = as_f32(local_d0);
    v30 = as_f32(as_u32(v55) ^ 0x80000000);
    if (v56 >= v30) {
        if (!(v56 > v55)) {
            v30 = v56;
        } else {
            v57 = v56 - v55;
            v30 = v55;
            v31 = as_u32(as_f32(v31) + v57 * v57);
        }
    } else {
        v58 = v55 + v56;
        v31 = as_u32(as_f32(v31) + v58 * v58);
    }
L_b54:
    if (a3 == NULL) {
        return as_f32(v31);
    }
    if (shadow_0 != 0) {
        v28 = as_f32(as_u32(v28) ^ 0x80000000);
    }
    if (shadow_0_1 != 0) {
        v29 = as_f32(as_u32(v29) ^ 0x80000000);
    }
    if (shadow_0_2 != 0) {
        v30 = as_f32(as_u32(v30) ^ 0x80000000);
    }
    v59 = (void *)a5;
    *(float_u *)a4 = v28;
    *(float_u *)v59 = v29;
    *(float_u *)a6 = v30;
    return as_f32(v31);
}
