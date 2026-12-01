/* sub_1413fc090 @ 0x1413fc090
 * 1666 bytes, 67 blocks, 419 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fc150 sub_141402af0
 *   0x1413fc1c8 sub_141406570
 *   0x1413fc1f3 sub_1413dac20
 *   0x1413fc2b9 sub_141406220
 *   0x1413fc2f2 sub_1413dac20
 *   0x1413fc337 sub_1413dac20
 *   0x1413fc37c sub_1413dac20
 *   0x1413fc3a5 sub_141405eb0
 *   0x1413fc3bf sub_141405eb0
 *   0x1413fc3f0 sub_141402f70
 *   0x1413fc51c sub_141404540
 *   0x1413fc531 sub_141406350
 *   0x1413fc545 sub_141404770
 *   0x1413fc5e1 sub_141404d90
 *   0x1413fc633 sub_141404540
 *   0x1413fc63b sub_1413ff070
 *   0x1413fc64c sub_141406350
 *   0x1413fc654 sub_1413ff070
 *   0x1413fc664 sub_141404770
 *   0x1413fc66c sub_1413ff070
 *   0x1413fc680 sub_141406570
 *   0x1413fc6e1 (indirect)
 *   0x1413fc6f3 sub_1413ff0d0
 * structure: 29 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_142012d88 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413fc090(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413fc090_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1413fc090_34 * */
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc090_2) == 120, "");

struct class_142012d88; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x7c_32, f0xa4_32 */

struct s_1413fc090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc090_32) == 40, "");

struct s_1413fc090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc090_33) == 40, "");

struct s_1413fc090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc090_34) == 24, "");

struct s_1413fc090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fc090_35) == 48, "");

// 0x1413fc090 sub_1413fc090 (1666 bytes)
// likely: the result (heuristic)
int8_t sub_1413fc090(struct class_142012d88 *this, uint64_t a2, struct s_1413fc090_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v10, v11, v13, v15, v18, v21, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v72, v74, v75, v77,
        v78, v79, v80;
    void *v3, *v8, *v14;
    uint8_t v9;
    uint64_t v12, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v49, v64,
        v76;
    float v16, v20, v65, v68, v70;
    int32_t v17, v22, v38, v39, v67, v69, v71, v73;
    struct s_1413fc090_34 *v19;
    struct s_1413fc090_35 *v63;
    uint128_t v66;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    if ((uint32_t)a2 >= this->f0x78_32) {
        return 0;
    }
    local_110 = (uint64_t)this + 56;
    v1 = (uint32_t)((a2 << 3) + 4) + this->f0x7c_32;
    v2 = v1 + 2;
    v3 = *(ptr_u *)(this->f0x70_64 + 32);
    v4 = v1 + 1;
    v5 = v1 + 3;
    v6 = (((*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v2 >> 12 << 3)) + (v2 & 0xfff)) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v5 >> 12 << 3)) + (v5 & 0xfff)) << 8)) << 8) | *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v4 >> 12 << 3)) + (v4 & 0xfff))) << 8;
    sub_141402af0(&local_110, v6 | *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)v1 >> 12 << 3)) + (v1 & 0xfff)));
    v7 = local_108;
    v8 = *(ptr_u *)(local_110 + 32);
    v9 = *(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)v7 >> 12 << 3)) + (v7 & 0xfff));
    if ((v9 & 1) != 0) {
        v10 = v7 + 1;
        local_f4 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)v10 >> 12 << 3)) + (v10 & 0xfff)) << 7) | ((uint32_t)v9 >> 1);
        v11 = 2;
    } else {
        local_f4 = (uint32_t)v9 >> 1;
        v11 = 1;
    }
    local_108 = v7 + v11;
    sub_141406570(&local_110);
    v12 = a3->f0x68_64;
    v13 = this->f0xa4_32;
    local_dc = v13;
    if (v12 != 0 && (a3->f0x70_64 & 0xfffffffffffffffe) != 0) {
        v14 = (void *)a3 + 96;
        sub_1413dac20(v14, v14, 0);
    }
    v15 = local_f4;
    a3->f0x68_64 = 0;
    if (v15 != 0) {
        v16 = (float)(int64_t)(uint64_t)v13;
        v17 = v13;
        do {
            v18 = local_f8;
            v19 = (struct s_1413fc090_34 *)a3->f0x10_64;
            v20 = a3->f0x2c_f32;
            v21 = local_fc;
            local_d0 = as_u32(v20);
            v22 = (int32_t)(v18 << 10) / v17;
            local_d8 = (uint64_t)v19;
            sub_141406220(&local_d8, 1);
            v23 = v19->f0x8_64;
            v24 = v23 + 1;
            if (v24 >= v23) {
                if (v24 > v19->f0x10_64) {
                    v25 = (v24 >> 2) + v24;
                    sub_1413dac20(v19, v19, v25);
                }
            } else if (v24 < v19->f0x10_64 >> 1) {
                v26 = v24;
                sub_1413dac20(v19, v19, v26);
            }
            v27 = v19->f0x0_64;
            v19->f0x8_64 = v24;
            *(uint8_t *)(v27 + v24 - 1) = 4;
            v28 = v19->f0x8_64;
            v29 = v28 + 1;
            if (v29 >= v28) {
                if (v29 > v19->f0x10_64) {
                    v30 = (v29 >> 2) + v29;
                    sub_1413dac20(v19, v19, v30);
                }
            } else if (v29 < v19->f0x10_64 >> 1) {
                v31 = v29;
                sub_1413dac20(v19, v19, v31);
            }
            v32 = v19->f0x0_64;
            v19->f0x8_64 = v29;
            *(uint8_t *)(v29 + v32 - 1) = 0;
            v33 = v19->f0x8_64;
            v34 = v33 + 1;
            if (v34 >= v33) {
                if (v34 > v19->f0x10_64) {
                    v35 = (v34 >> 2) + v34;
                    sub_1413dac20(v19, v19, v35);
                }
            } else if (v34 < v19->f0x10_64 >> 1) {
                v36 = v34;
                sub_1413dac20(v19, v19, v36);
            }
            v37 = v19->f0x0_64;
            v19->f0x8_64 = v34;
            *(uint8_t *)(v34 + v37 - 1) = 0;
            v38 = f32_to_i32_trunc(v20 * (as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) * 1024.0f / v16));
            shadow_1 = v38;
            local_e0 = v38;
            sub_141405eb0(&local_d8, (uint32_t)v38);
            v39 = f32_to_i32_trunc(v20 * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)));
            shadow_3 = v39;
            sub_141405eb0(&local_d8, (uint32_t)v39);
            v40 = local_f0;
            if (v40 == 0) {
                a3 = (struct s_1413fc090_2 *)shadow_2;
            } else {
                v41 = local_108;
                v42 = shadow_1;
                shadow_0 = v41;
                v43 = v21;
                v44 = v18;
                v45 = v40;
                v46 = v41;
                v47 = v39;
                do {
                    v48 = local_ec;
                    v49 = sub_141402f70(&local_110, v48, &local_128);
                    v50 = local_128;
                    v51 = v48 + (uint32_t)v49;
                    local_ec = v51;
                    if (v50 == 0) {
                        v43 = v43 + local_124;
                        local_128 = 2;
                        v52 = 2;
                        v53 = v44;
                        v54 = v43;
                        local_fc = v43;
                    } else if (v50 == 1) {
                        v55 = v44 + local_124;
                        local_f8 = v55;
                        local_128 = 2;
                        v53 = v55;
                        v54 = v43;
                        v52 = 2;
                        v44 = v55;
                    } else if (v50 == 2) {
                        v43 = v43 + local_124;
                        v56 = v44 + local_120;
                        local_f8 = v56;
                        v44 = v56;
                        v52 = v50;
                        v53 = v44;
                        v54 = v43;
                        local_fc = v43;
                    } else {
                        if (v50 != 3) {
                            v52 = v50;
                            v54 = local_124;
                            v53 = local_120;
                            goto L_b41;
                        }
                        v57 = v43 + local_124;
                        v58 = v44 + local_120;
                        v59 = v57 + local_11c;
                        v60 = v58 + local_118;
                        local_f8 = v60;
                        local_118 = v60;
                        local_11c = v59;
                        v43 = v59;
                        v53 = v58;
                        v54 = v57;
                        v52 = v50;
                        v44 = v60;
                        local_fc = v43;
                    }
                    local_120 = v53;
                    local_124 = v54;
                L_b41:
                    if (v45 != 0) {
                        v61 = v45 - 1;
                        local_f0 = v61;
                        if (v45 != 1) {
                            v45 = v61;
                            goto L_b44;
                        }
                        v45 = v61;
                    }
                    v62 = local_e8 != 0 ? v51 : v46;
                    shadow_0 = v62;
                    local_108 = v62;
                L_b44:
                    v63 = (struct s_1413fc090_35 *)shadow_2;
                    v64 = v63->f0x10_64;
                    if (v52 != 2) {
                        v65 = v63->f0x2c_f32;
                        v66 = v_sitof32x4((uint128_t)local_11c);
                        local_a8 = v64;
                        v67 = f32_to_i32_trunc(as_f32((uint32_t)v66) * 1024.0f / v16 * v65);
                        v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_118)) * 1024.0f;
                        local_a0 = as_u32(v65);
                        v69 = f32_to_i32_trunc(v68 / v16 * v65);
                        sub_141404d90(&local_a8, f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v54)) * 1024.0f / v16 * v65) - v42, f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v53)) * 1024.0f / v16 * v65) - v47, v67 - v42, v69 - v47);
                        v42 = v67;
                        v47 = v69;
                    } else {
                        v70 = v63->f0x2c_f32;
                        local_c8 = v64;
                        local_c0 = as_u32(v70);
                        v71 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v54)) * 1024.0f / v16 * v70);
                        v72 = v71 - v42;
                        v73 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v53)) * 1024.0f / v16 * v70);
                        v74 = v73 - v47;
                        if ((uint32_t)v73 != v47) {
                            if ((uint32_t)v71 != v42) {
                                sub_141404770(&local_c8, v72, v74);
                                v42 = v71;
                                v47 = v73;
                            } else {
                                sub_141406350(&local_c8, v74);
                                v42 = v71;
                                v47 = v73;
                            }
                        } else {
                            sub_141404540(&local_c8, v72);
                            v42 = v71;
                            v47 = v73;
                        }
                    }
                    v46 = shadow_0;
                } while (v45 != 0);
                a3 = (struct s_1413fc090_2 *)shadow_2;
                v75 = local_e0;
                shadow_1 = v42;
                v17 = local_dc;
                v76 = a3->f0x10_64;
                local_b0 = a3->f0x2c_32;
                local_b8 = v76;
                if (v42 != v75 || v47 != shadow_3) {
                    v77 = shadow_1;
                    v78 = v75 - v77;
                    v79 = shadow_3;
                    v80 = v79 - v47;
                    if (v79 == v47) {
                        sub_141404540(&local_b8, v78);
                        sub_1413ff070(a3);
                        goto continue_b61;
                    }
                    if (v75 == v77) {
                        sub_141406350(&local_b8, v80);
                        sub_1413ff070(a3);
                        goto continue_b61;
                    }
                    sub_141404770(&local_b8, v78, v80);
                }
                sub_1413ff070(a3);
            }
        continue_b61:
            local_f4 = local_f4 - 1;
            sub_141406570(&local_110);
        } while (local_f4 != 0);
    }
    if ((uint8_t)VCALL(a3, 1)(a3) /* likely */ == 0) {
        sub_1413ff0d0(a3);
        return 1;
    }
    return 0;
}
