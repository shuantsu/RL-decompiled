/* sub_1418c3720 @ 0x1418c3720
 * 1725 bytes, 81 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c3a58 sub_1417ef9e0
 *   0x1418c3b08 sub_14188f0c0
 *   0x1418c3c0b sub_14188ea40
 *   0x1418c3c8a sub_14188eb10
 *   0x1418c3ca3 sub_14188eca0
 *   0x1418c3d04 sub_141900060
 *   0x1418c3da9 __security_check_cookie
 * structure: 50 ifs, 0 switches, 7 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418c3720(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c3720_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3720_1) == 28, "");

struct s_1418c3720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418c3720_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint8_t _pad_0x1e4[20];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3720_0) == 512, "");

struct s_1418c3720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3720_32) == 48, "");

struct s_141900060_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c3720 sub_1418c3720 (1725 bytes)
// likely: the result (heuristic)
int8_t sub_1418c3720(struct s_1418c3720_0 *a1, struct s_1418c3720_1 *a2)
{
    uint32_t v1, v4, v5, v8, v14, v15, v16, v17, v19, v28, v34, v35, v41, v47, v48, v56, v59, v64, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v87, v88, v89, v90;
    float v2, v6, v7, v9, v10, v11, v12, v18, v20, v21, v23, v24, v30, v36, v43, v51, v52, v53, v55, v60,
        v61, v62, v63, v80, v81, v82, v83, v84, v85;
    struct s_1418c3720_32 *v3, *v49;
    uint64_t v13, v54, v57, v58;
    int32_t v22, v25, v27, v29, v31, v33, v37, v38, v40, v42, v44, v46;
    bool v26, v32, v39, v45;
    uint128_t v50, v86;
    struct s_141900060_0 *v71;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint8_t local_188[48];
    uint8_t local_158[8];
    uint8_t local_150[136];

    v1 = a2->f0xc_32;
    v2 = a2->f0x18_f32;
    v3 = (struct s_1418c3720_32 *)a1->f0x1d8_64;
    v4 = a1->f0x1f8_32;
    v5 = a1->f0x1fc_32;
    v6 = a2->f0x4_f32;
    v7 = a2->f0x10_f32;
    local_1a8 = a2->f0x0_32;
    v8 = a2->f0x8_32;
    local_19c = v1;
    v9 = v3->f0x28_f32;
    *(ptr_u *)local_1b8 = a2;
    local_1a0 = v8;
    local_194 = a2->f0x14_32;
    local_1a4 = as_u32(v6);
    local_198 = as_u32(v7);
    v10 = as_f32(v4 & 0x7fffffff) * v2;
    v11 = as_f32(v5 & 0x7fffffff) * v2;
    if (v9 >= 0.0f) {
        if (v9 > 0.0f && v6 - v2 > v9 && v7 - v2 > v9) {
            return 0;
        }
    } else if (!(v6 + v2 >= v9) && !(v7 + v2 >= v9)) {
        return 0;
    }
    v12 = v2 * v2;
    local_1d8 = 0;
    local_1d0 = (uint64_t)&local_1a0;
    v13 = (uint64_t)&local_1a0;
    v14 = 0xffffffff;
    v15 = 0xffffffff;
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = *(float_u *)(v13 - 8);
        v19 = v3->f0x10_32;
        v20 = v18 * a1->f0x1f8_f32;
        v21 = *(float_u *)v13;
        v22 = v19 - 2;
        v23 = v21 * a1->f0x1fc_f32;
        v24 = v20 - v10;
        v25 = f32_to_i32_trunc(v24);
        if (v25 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)), v24)) {
                v26 = (int32_t)as_u32(v24) < 0;
                v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v25 - ((uint32_t)(((uint8_t)v26 << 1) | v26) & 1))));
            }
        }
        v27 = f32_to_i32_trunc(v24);
        if (v27 > v22) {
            v28 = v22;
        } else {
            v28 = v27 < 0 ? 0 : v27;
        }
        v29 = v19 - 1;
        v30 = v20 + v10;
        v31 = f32_to_i32_trunc(v30);
        if (v31 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v31)), v30)) {
                v32 = (int32_t)as_u32(v30) < 0;
                v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v31 + (((uint32_t)(((uint8_t)v32 << 1) | v32) & 1) ^ 1))));
            }
        }
        v33 = f32_to_i32_trunc(v30);
        if (v33 > v29) {
            v34 = v29;
        } else {
            v34 = v33 < 0 ? 0 : v33;
        }
        v35 = v3->f0x14_32;
        v36 = v23 - v11;
        v37 = v35 - 2;
        v38 = f32_to_i32_trunc(v36);
        if (v38 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38)), v36)) {
                v39 = (int32_t)as_u32(v36) < 0;
                v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v38 - ((uint32_t)(((uint8_t)v39 << 1) | v39) & 1))));
            }
        }
        v40 = f32_to_i32_trunc(v36);
        if (v40 > v37) {
            v41 = v37;
        } else {
            v41 = v40 < 0 ? 0 : v40;
        }
        v42 = v35 - 1;
        v43 = v23 + v11;
        v44 = f32_to_i32_trunc(v43);
        if (v44 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v44)), v43)) {
                v45 = (int32_t)as_u32(v43) < 0;
                v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v44 + (((uint32_t)(((uint8_t)v45 << 1) | v45) & 1) ^ 1))));
            }
        }
        v46 = f32_to_i32_trunc(v43);
        if (v46 > v42) {
            v47 = v42;
        } else {
            v47 = v46 < 0 ? 0 : v46;
        }
        local_1e8 = v28 >= v14 ? v14 : v28;
        local_1dc = v41 >= v15 ? v15 : v41;
        local_1e0 = v34 <= v16 ? v16 : v34;
        v48 = v47 <= v17 ? v17 : v47;
        local_1e4 = v48;
        if (v20 >= 0.0f && v23 >= 0.0f) {
            v49 = (struct s_1418c3720_32 *)a1->f0x1d8_64;
            if (!(v20 >= (float)(int64_t)(uint64_t)(v49->f0x10_32 - 1))) {
                if (!(v23 >= (float)(int64_t)(uint64_t)(v49->f0x14_32 - 1))) {
                    v50 = sub_1417ef9e0(v49, v20, v23);
                    v13 = local_1d0;
                    v51 = v3->f0x2c_f32;
                    v52 = *(float_u *)(v13 - 4) - as_f32((uint32_t)v50) * a1->f0x1e0_f32;
                    if (!f32_lessgreater(v51, 0.0f)) {
                        v53 = v3->f0x28_f32;
                        if (!(v53 > 0.0f)) {
                            if (!(v52 > 0.0f)) goto L_1418c3c0b;
                            if (!(v53 > 0.0f)) goto L_b39;
                        }
                        if (!(v52 > -0.0f)) goto L_b39;
                    } else {
                        if (!(v51 > 0.0f)) {
                            if (!(v52 > 0.0f) && v52 >= v51) goto L_1418c3c0b;
                            if (!(v51 > 0.0f)) goto L_b39;
                        }
                        if (!(v52 > -0.0f) || v52 >= v51) goto L_b39;
                    }
                L_1418c3c0b:
                    v54 = sub_14188ea40(a1, v18, v21);
                    if ((uint32_t)v54 != -1) {
                        return 1;
                    }
                    v13 = local_1d0;
                    v17 = v48;
                    goto L_b56;
                }
            }
        }
    L_b39:
        if (v28 >= v34) {
            v17 = v48;
        } else {
            do {
                if (v41 >= v47) goto continue_b54;
                v55 = *(float_u *)(v13 - 4);
                v56 = v41;
                do {
                    local_1c8 = as_u32(v18);
                    local_1c4 = as_u32(v55);
                    local_1c0 = as_u32(v21);
                    v54 = sub_14188f0c0(a1, v28, v56, &local_1c8, local_158, local_188, 0);
                    if ((uint32_t)v54 == 0) goto continue_b53;
                    v57 = (uint64_t)local_188;
                    v58 = (uint64_t)local_150;
                    v59 = 0;
                    do {
                        if (*(uint32_u *)v57 == -1) goto continue_b52;
                        v60 = v3->f0x2c_f32;
                        v61 = v18 - *(float_u *)(v58 - 8);
                        v62 = v55 - *(float_u *)(v58 - 4);
                        v63 = v21 - *(float_u *)v58;
                        if (!f32_lessgreater(v60, 0.0f)) {
                            v60 = v3->f0x28_f32;
                        }
                        if (!(v60 > 0.0f)) {
                            if (v62 > 0.0f) goto L_1418c3b63;
                            if (!(v60 > 0.0f)) goto continue_b52;
                        }
                        if (v62 >= 0.0f) goto continue_b52;
                    L_1418c3b63:
                        if (!(v61 * v61 + v62 * v62 + v63 * v63 > v12)) {
                            return 1;
                        }
                    continue_b52:
                        v64 = v59 + 1;
                        v57 = v57 + 4;
                        v58 = v58 + 12;
                        v59 = v64;
                    } while (v59 < (uint32_t)v54);
                continue_b53:
                    v65 = v56 + 1;
                    v56 = v65;
                } while (v56 < v47);
            continue_b54:
                v13 = local_1d0;
                v66 = v28 + 1;
                v28 = v66;
            } while (v28 < v34);
            v17 = local_1e4;
        }
    L_b56:
        v13 = v13 + 12;
        v67 = local_1d8 + 1;
        local_1d0 = v13;
        local_1d8 = v67;
        if (v67 <= 1) goto continue_1418c3bc7;
        v68 = local_1e8;
        v69 = local_1e0;
        if (v68 > v69) {
            v70 = v69;
            return 0;
        }
        v71 = *(ptr_u *)local_1b8;
        v72 = local_1dc;
        v73 = v68;
        v70 = v69;
        do {
            if (v72 > v17) goto continue_b76;
            v74 = v73 == v70 ? (uint32_t)1 : 3;
            v75 = v72;
            do {
                v76 = (v73 * v3->f0x14_32 + v75) * 3;
                v77 = v75 == local_1e4 ? (uint32_t)2 : 0;
                if (v77 >= v74) goto continue_b74;
                v78 = v77 + v76;
                v79 = v77;
                do {
                    if ((uint32_t)sub_14188eb10(a1, v78) != -1) {
                        sub_14188eca0(a1, v78, &local_1c8, local_1b8);
                        v80 = as_f32(local_1c8);
                        v81 = as_f32(local_1c4);
                        v82 = as_f32(local_1c0);
                        local_1a8 = as_u32(v80);
                        v83 = v80 + *(float_u *)local_1b8;
                        local_1a4 = as_u32(v81);
                        v84 = v81 + *(float_u *)&local_1b8[4];
                        local_1a0 = as_u32(v82);
                        v85 = v82 + as_f32(local_1b0);
                        local_19c = as_u32(v83);
                        local_198 = as_u32(v84);
                        local_194 = as_u32(v85);
                        v86 = sub_141900060(v71, &local_1a8, &local_1d0, &local_1d8, /*out rax*/ &v54);
                        if (!(as_f32((uint32_t)v86) >= v12)) {
                            return 1;
                        }
                    }
                    v87 = v79 + 1;
                    v78 = v78 + 1;
                    v79 = v87;
                } while (v79 < v74);
                v73 = local_1e8;
            continue_b74:
                v88 = local_1e4;
                v89 = v75 + 1;
                v75 = v89;
            } while (v75 <= v88);
            v70 = local_1e0;
            v72 = local_1dc;
            v17 = v88;
        continue_b76:
            v90 = v73 + 1;
            local_1e8 = v90;
            v73 = v90;
        } while (v73 <= v70);
        return 0;
    continue_1418c3bc7:
        v14 = local_1e8;
        v15 = local_1dc;
        v16 = local_1e0;
    }
}
