/* sub_1418bfa50 @ 0x1418bfa50
 * 1155 bytes, 57 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bfb64 sub_1417ef9e0
 *   0x1418bfd89 sub_14188f0c0
 *   0x1418bfe6f __security_check_cookie
 *   0x1418bfebc sub_14188ea40
 * structure: 36 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1418bfa50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bfa50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bfa50_32 * */
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    uint8_t _pad_0x1e4[20];
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    union { uint32_t f0x1fc_32; float f0x1fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bfa50_0) == 512, "");

struct s_1418bfa50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bfa50_1) == 16, "");

struct s_1418bfa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bfa50_32) == 48, "");

// 0x1418bfa50 sub_1418bfa50 (1155 bytes)
// likely: the result (heuristic)
int8_t sub_1418bfa50(struct s_1418bfa50_0 *a1, struct s_1418bfa50_1 *a2)
{
    struct s_1418bfa50_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v10, v11, v13, v15, v17, v18, v23, v30, v36, v48, v49, v50;
    uint128_t v9;
    uint64_t v12, v42, v45, v46;
    uint32_t v14, v22, v28, v29, v35, v41, v43, v44, v47, v51, v52, v53;
    int32_t v16, v19, v21, v24, v25, v27, v31, v32, v34, v37, v38, v40;
    bool v20, v26, v33, v39;
    uint8_t local_1d8[64];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_188[48];
    uint8_t local_158[8];
    uint8_t local_150[136];

    v1 = (struct s_1418bfa50_32 *)a1->f0x1d8_64;
    v2 = v1->f0x28_f32;
    if (v2 >= 0.0f) {
        if (v2 > 0.0f) {
            if (a2->f0x4_f32 - a2->f0xc_f32 > v2) {
                return 0;
            }
        }
    } else if (!(a2->f0xc_f32 + a2->f0x4_f32 >= v2)) {
        return 0;
    }
    v3 = a1->f0x1f8_f32;
    v4 = a1->f0x1fc_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x8_f32;
    v7 = v5 * v3;
    v8 = v6 * v4;
    if (v7 >= 0.0f && v8 >= 0.0f) {
        if (!(v7 >= (float)(int64_t)(uint64_t)(v1->f0x10_32 - 1))) {
            if (!(v8 >= (float)(int64_t)(uint64_t)(v1->f0x14_32 - 1))) {
                v9 = sub_1417ef9e0(v1, v7, v8);
                v10 = v1->f0x2c_f32;
                v11 = a2->f0x4_f32 - as_f32((uint32_t)v9) * a1->f0x1e0_f32;
                if (!f32_lessgreater(v10, 0.0f)) {
                    if (!(v2 > 0.0f)) {
                        if (!(v11 > 0.0f)) {
                            v12 = sub_14188ea40(a1, v5, v6);
                            return (uint32_t)v12 != -1;
                        }
                        if (!(v2 > 0.0f)) goto L_b16;
                    }
                    if (v11 > -0.0f) {
                        v12 = sub_14188ea40(a1, v5, v6);
                        return (uint32_t)v12 != -1;
                    }
                } else {
                    if (!(v10 > 0.0f)) {
                        if (!(v11 > 0.0f) && v11 >= v10) {
                            v12 = sub_14188ea40(a1, v5, v6);
                            return (uint32_t)v12 != -1;
                        }
                        if (!(v10 > 0.0f)) goto L_b16;
                    }
                    if (v11 > -0.0f && !(v11 >= v10)) {
                        v12 = sub_14188ea40(a1, v5, v6);
                        return (uint32_t)v12 != -1;
                    }
                }
            }
        }
    }
L_b16:
    v13 = a2->f0xc_f32;
    v14 = v1->f0x10_32;
    v15 = as_f32(as_u32(v3) & 0x7fffffff) * v13;
    v16 = v14 - 2;
    v17 = as_f32(as_u32(v4) & 0x7fffffff) * v13;
    v18 = v7 - v15;
    v19 = f32_to_i32_trunc(v18);
    if (v19 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v19)), v18)) {
            v20 = (int32_t)as_u32(v18) < 0;
            v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v19 - ((uint32_t)(((uint8_t)v20 << 1) | v20) & 1))));
        }
    }
    v21 = f32_to_i32_trunc(v18);
    if (v21 > v16) {
        v22 = v16;
    } else {
        v22 = v21 < 0 ? 0 : v21;
    }
    v23 = v7 + v15;
    v24 = v14 - 1;
    v25 = f32_to_i32_trunc(v23);
    if (v25 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)), v23)) {
            v26 = (int32_t)as_u32(v23) < 0;
            v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v25 + (((uint32_t)(((uint8_t)v26 << 1) | v26) & 1) ^ 1))));
        }
    }
    v27 = f32_to_i32_trunc(v23);
    if (v27 > v24) {
        v28 = v24;
    } else {
        v28 = v27 < 0 ? 0 : v27;
    }
    v29 = v1->f0x14_32;
    v30 = v8 - v17;
    v31 = v29 - 2;
    v32 = f32_to_i32_trunc(v30);
    if (v32 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v32)), v30)) {
            v33 = (int32_t)as_u32(v30) < 0;
            v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v32 - ((uint32_t)(((uint8_t)v33 << 1) | v33) & 1))));
        }
    }
    v34 = f32_to_i32_trunc(v30);
    if (v34 > v31) {
        v35 = v31;
    } else {
        v35 = v34 < 0 ? 0 : v34;
    }
    v36 = v8 + v17;
    v37 = v29 - 1;
    v38 = f32_to_i32_trunc(v36);
    if (v38 != INT32_MIN) {
        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v38)), v36)) {
            v39 = (int32_t)as_u32(v36) < 0;
            v36 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v38 + (((uint32_t)(((uint8_t)v39 << 1) | v39) & 1) ^ 1))));
        }
    }
    v40 = f32_to_i32_trunc(v36);
    if (v40 > v37) {
        v41 = v37;
    } else {
        v41 = v40 < 0 ? 0 : v40;
    }
    if (v22 >= v28) {
        v42 = (uint32_t)v40;
        return 0;
    }
    v42 = (uint32_t)v40;
    do {
        if (v35 >= v41) goto continue_b45;
        v43 = v35;
        do {
            v44 = a2->f0x4_32;
            local_198 = a2->f0x0_32;
            local_190 = a2->f0x8_32;
            local_194 = v44;
            v42 = sub_14188f0c0(a1, v22, v43, &local_198, local_158, local_188, 1);
            if ((uint32_t)v42 == 0) goto continue_b44;
            v45 = (uint64_t)local_188;
            v46 = (uint64_t)local_150;
            v47 = 0;
            do {
                if (*(uint32_u *)v45 == -1) goto continue_b43;
                v48 = a2->f0x4_f32 - *(float_u *)(v46 - 4);
                v49 = a2->f0x0_f32 - *(float_u *)(v46 - 8);
                v50 = a2->f0x8_f32 - *(float_u *)v46;
                if (!(v48 * v48 + v49 * v49 + v50 * v50 > v13 * v13)) {
                    return 1;
                }
            continue_b43:
                v51 = v47 + 1;
                v45 = v45 + 4;
                v46 = v46 + 12;
                v47 = v51;
            } while (v47 < (uint32_t)v42);
        continue_b44:
            v52 = v43 + 1;
            v43 = v52;
        } while (v43 < v41);
    continue_b45:
        v53 = v22 + 1;
        v22 = v53;
    } while (v22 < v28);
    return 0;
}
