/* sub_14170ca00 @ 0x14170ca00
 * 1359 bytes, 76 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170cb3a floor (import)
 *   0x14170cb9d floor (import)
 *   0x14170cbfa floor (import)
 *   0x14170cc4a floor (import)
 *   0x14170cc8b sub_14170e7b0
 *   0x14170ccd0 floor (import)
 *   0x14170cd29 floor (import)
 *   0x14170cd5a sub_14170e7b0
 *   0x14170cd7a sub_14170e840
 *   0x14170cd84 sub_14170e840
 *   0x14170cd8d sub_14170e840
 *   0x14170cdaa sub_14170e7b0
 *   0x14170cdc7 sub_14170e7b0
 *   0x14170cdeb sub_14170e7b0
 *   0x14170ce08 sub_14170e7b0
 *   0x14170ce25 sub_14170e7b0
 *   0x14170ce4a sub_14170e7b0
 *   0x14170ce67 sub_14170e7b0
 *   0x14170ce84 sub_14170e7b0
 *   0x14170cea5 sub_14170e7b0
 * structure: 34 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14170ca00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170ca00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ca00_1) == 32, "");

// 0x14170ca00 sub_14170ca00 (1359 bytes)
// likely: the result (heuristic)
int32_t sub_14170ca00(void *a1, struct s_14170ca00_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v10, v13, v14, v16, v18, v19, v20, v22, v23, v28, v32, v33, v34, v38;
    int32_t v2, v5, v7, v9, v25, v27, v36, v39;
    bool v11, v15;
    double v12, v17, v21, v24, v31, v35;
    uint64_t v26;
    uint128_t v29, v30;
    int64_t v37;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x0_32;
    if (v1 > 0x186a0) {
        return 1;
    }
    v2 = a2->f0x4_32;
    if (v2 < 0 || v2 > (int32_t)(0x186a0 - v1)) {
        return 1;
    }
    v3 = a2->f0x8_32;
    if (v3 > 0x186a0) {
        v4 = 1;
    } else {
        v5 = a2->f0xc_32;
        if (v5 < 0 || v5 > (int32_t)(0x186a0 - v3)) {
            v4 = 1;
        } else {
            v6 = a2->f0x10_32;
            if (v6 > 0x186a0) {
                v4 = 1;
            } else {
                v7 = a2->f0x14_32;
                if (v7 >= 0 && v7 <= (int32_t)(0x186a0 - v6)) {
                    v8 = a2->f0x18_32;
                    if (v8 > 0x186a0) {
                        return 1;
                    }
                    v9 = a2->f0x1c_32;
                    if (v9 < 0 || v9 > (int32_t)(0x186a0 - v8)) {
                        return 1;
                    }
                    v10 = v2 - v7;
                    v11 = v3 == v6;
                    if (v11 || v2 == v7) {
                        shadow_1 = 0;
                    } else {
                        v12 = as_f64((uint64_t)floor(0, v_sitof32to64x2((uint64_t)v10)) /* likely */);
                        if (!(2147483647.0 >= v12) || !(v12 >= -2147483648.0)) goto L_b67;
                        shadow_1 = f64_to_i32_trunc(v12);
                    }
                    v13 = a2->f0x0_32;
                    v14 = v13 - v6;
                    shadow_2 = v14;
                    v15 = v5 == v7;
                    if (v15 || v13 == v6) {
                        v16 = 0;
                    } else {
                        v17 = as_f64((uint64_t)floor(0, v_sitof32to64x2((uint64_t)v14)) /* likely */);
                        if (!(2147483647.0 >= v17) || !(v17 >= -2147483648.0)) goto L_b67;
                        v16 = f64_to_i32_trunc(v17);
                    }
                    shadow_1 = shadow_1 - v16;
                    v18 = a2->f0x1c_32;
                    v19 = v18 - v7;
                    shadow_3 = v19;
                    if (v11 || v18 == (uint32_t)v7) {
                        v20 = 0;
                    } else {
                        v21 = as_f64((uint64_t)floor(0, v_sitof32to64x2((uint64_t)v19)) /* likely */);
                        if (!(2147483647.0 >= v21) || !(v21 >= -2147483648.0)) goto L_b67;
                        v20 = f64_to_i32_trunc(v21);
                    }
                    v22 = v8 - v6;
                    if (v15 || v8 == v6) {
                        v23 = 0;
                    } else {
                        v24 = as_f64((uint64_t)floor(0, v_sitof32to64x2((uint64_t)v22)) /* likely */);
                        if (!(2147483647.0 >= v24) || !(v24 >= -2147483648.0)) goto L_b67;
                        v23 = f64_to_i32_trunc(v24);
                    }
                    v25 = a2->f0x1c_32;
                    v26 = shadow_1;
                    if ((uint32_t)sub_14170e7b0(&shadow_1, (uint32_t)v25, v26, v20 - v23) != 0) {
                        v27 = shadow_1;
                        if (v27 > v25) {
                            if (v2 == v7 || v8 == v6) {
                                v28 = 0;
                            } else {
                                v29 = v_sitof32to64x2((uint64_t)v22);
                                v30 = v_sitof32to64x2((uint64_t)v10);
                                v31 = as_f64((uint64_t)floor(insert128(v30, as_u64(as_f64((uint64_t)v30) * as_f64((uint64_t)v29) / 7.0 + 0.5), 0, 64), v29) /* likely */);
                                if (!(2147483647.0 >= v31) || !(v31 >= -2147483648.0)) goto L_b67;
                                v28 = f64_to_i32_trunc(v31);
                            }
                            v32 = shadow_2;
                            if (v32 == 0) {
                                v33 = 0;
                            } else {
                                v34 = shadow_3;
                                if (v34 == 0) {
                                    v33 = 0;
                                } else {
                                    v35 = as_f64((uint64_t)floor(v34, v32) /* likely */);
                                    if (!(2147483647.0 >= v35) || !(v35 >= -2147483648.0)) goto L_b67;
                                    v33 = f64_to_i32_trunc(v35);
                                }
                            }
                            if ((uint32_t)sub_14170e7b0(&shadow_1, (uint32_t)v25, v26, v28 - v33) != 0) {
                                v36 = shadow_1;
                                if (v36 > v25) {
                                    v37 = sub_14170e840((uint32_t)v25) /* likely */;
                                    v38 = (uint32_t)v37 - (uint32_t)sub_14170e840((uint32_t)v27) /* likely */;
                                    v39 = v38 - (uint32_t)sub_14170e840((uint32_t)v36) /* likely */;
                                    if (v39 >= 1) {
                                        if ((uint32_t)sub_14170e7b0(a1, a2->f0x0_32, 0x186a0, (uint32_t)v27) != 0) {
                                            if ((uint32_t)sub_14170e7b0(a1 + 4, a2->f0x4_32, 0x186a0, (uint32_t)v27) != 0) {
                                                if ((uint32_t)sub_14170e7b0(a1 + 8, 0x186a0 - a2->f0x0_32 - a2->f0x4_32, 0x186a0, (uint32_t)v27) != 0) {
                                                    if ((uint32_t)sub_14170e7b0(a1 + 12, a2->f0x8_32, 0x186a0, (uint32_t)v36) != 0) {
                                                        if ((uint32_t)sub_14170e7b0(a1 + 16, a2->f0xc_32, 0x186a0, (uint32_t)v36) != 0) {
                                                            if ((uint32_t)sub_14170e7b0(a1 + 20, 0x186a0 - a2->f0xc_32 - a2->f0x8_32, 0x186a0, (uint32_t)v36) != 0) {
                                                                if ((uint32_t)sub_14170e7b0(a1 + 24, a2->f0x10_32, (uint32_t)v39, 0x186a0) != 0) {
                                                                    if ((uint32_t)sub_14170e7b0(a1 + 28, a2->f0x14_32, (uint32_t)v39, 0x186a0) != 0) {
                                                                        v4 = (uint32_t)sub_14170e7b0(a1 + 32, 0x186a0 - a2->f0x14_32 - a2->f0x10_32, (uint32_t)v39, 0x186a0) == 0;
                                                                        return v4;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    return 1;
                }
                v4 = 1;
            }
        }
    }
    return v4;
L_b67:
    return 2;
}
