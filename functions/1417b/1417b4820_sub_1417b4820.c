/* sub_1417b4820 @ 0x1417b4820
 * 1893 bytes, 49 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417b488a sub_141771df0
 *   0x1417b49f4 sub_141779e20
 *   0x1417b4b2f sub_141771df0
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417b4820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b4820_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4820_1) == 12, "");

struct s_1417b4820_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4820_3) == 8, "");

struct s_1417b4820_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4820_2) == 28, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b4820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b4820_32) == 12, "");

// 0x1417b4820 sub_1417b4820 (1893 bytes)
// likely: the result (heuristic)
int32_t sub_1417b4820(struct s_141771df0_0 *a1, struct s_1417b4820_1 *a2, struct s_1417b4820_2 *a3, struct s_1417b4820_3 *a4)
{
    struct s_1417b4820_32 *v1;
    uint32_t v2, v47, v61;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1417b4820_32 *)sub_141771df0((void *)a3 + 12, &local_108, a3);
    v2 = v1->f0x8_32;
    *(uint64_u *)local_f8 = v1->f0x0_64;
    v3 = *(float_u *)local_f8;
    v4 = *(float_u *)&local_f8[4];
    local_f0 = v2;
    v5 = as_f32(local_f0);
    v6 = f32_sqrt(v3 * v3 + v4 * v4 + v5 * v5);
    v7 = 1.0f / v6;
    v8 = v3 * v7;
    v9 = v5 * v7;
    v10 = v4 * v7;
    local_d8 = as_u32(v8);
    local_c8 = as_u32(v8);
    local_d4 = as_u32(v10);
    v11 = v9 * v9;
    local_c4 = as_u32(v10);
    local_c0 = as_u32(v9);
    if (!(as_f32(as_u32(v8) & 0x7fffffff) >= as_f32(as_u32(v10) & 0x7fffffff))) {
        v12 = 1.0f / f32_sqrt(v11 + v10 * v10);
        v13 = v9 * v12;
        shadow_1 = as_u32(v13);
        local_e4 = as_u32(v13);
        v14 = as_f32(as_u32(v12 * v10) ^ 0x80000000);
        v15 = 0.0f;
    } else {
        v16 = 1.0f / f32_sqrt(v11 + v8 * v8);
        shadow_1 = 0;
        local_e4 = 0;
        v14 = v16 * v8;
        v15 = as_f32(as_u32(v9 * v16) ^ 0x80000000);
    }
    local_e0 = as_u32(v14);
    local_e8 = as_u32(v15);
    local_118 = as_u32(v15);
    sub_141779e20(&local_c8, &local_108, &local_e8);
    v17 = as_f32(local_104);
    v18 = as_f32(local_108);
    v19 = as_f32(local_100);
    local_110 = as_u32(v17);
    local_114 = as_u32(v18);
    shadow_2 = as_u32(v19);
    v20 = v17 * v17 + v18 * v18 + v19 * v19;
    if (f32_lessgreater(v20, 0.0f)) {
        v21 = 1.0f / f32_sqrt(v20);
        v18 = v18 * v21;
        v17 = v17 * v21;
        local_114 = as_u32(v18);
        local_110 = as_u32(v17);
        shadow_2 = as_u32(v19 * v21);
    }
    v22 = a2->f0x4_f32;
    v23 = a2->f0x0_f32;
    v24 = v23 * v15 + v22 * as_f32(shadow_1) + a2->f0x8_f32 * v14;
    v25 = a2->f0x8_f32;
    v26 = v23 * v18 + v22 * v17 + v25 * as_f32(shadow_2);
    v27 = v23 * v8 + v22 * v10 + v25 * v9;
    v28 = f32_sqrt(v26 * v26 + v24 * v24 + v27 * v27);
    v29 = 1.0f / v28;
    local_d0 = as_u32(v28);
    v30 = v26 * v29;
    local_cc = as_u32(v24 * v29);
    v31 = v27 * v29;
    sub_141771df0(a1, &local_108, a3);
    v32 = as_f32(local_108);
    v33 = as_f32(local_104);
    v34 = as_f32(local_100);
    v35 = v32 * as_f32(local_118) + v33 * as_f32(shadow_1) + v34 * v14;
    v36 = v32 * as_f32(local_114) + v33 * as_f32(local_110) + v34 * as_f32(shadow_2);
    v37 = a3->f0x18_f32;
    v38 = v32 * as_f32(local_d8) + v33 * as_f32(local_d4) + v34 * v9;
    v39 = v37 * v37;
    if (!(as_f32(as_u32(v31) & 0x7fffffff) >= 0.9999999f) && as_f32(local_d0) >= 1.1920929e-7f) {
        v40 = as_f32(local_cc);
        v41 = v30 * v30 + v40 * v40;
        v42 = v30 * v36 + v40 * v35;
        v43 = v36 * v36 + v35 * v35 - v39;
        v44 = v42 * v42 - v43 * v41;
        if (!(v44 >= 0.0f)) {
            return 0;
        }
        if (!(v44 > 0.0f)) {
            v45 = as_f32((uint32_t)((uint128_t)as_u32(v42 / v41) ^ 0x80000000));
            v46 = v45 * v31 + v38;
            if (v46 >= 0.0f && !(v46 > v6)) {
                a4->f0x0_f32 = v45 * v29;
                return 1;
            }
            v47 = 0;
        } else {
            v48 = f32_sqrt(v44);
            v49 = 1.0f / v41;
            v50 = (as_f32(as_u32(v42) ^ 0x80000000) - v48) * v49;
            v51 = v50 * v31 + v38;
            if (!(v51 >= 0.0f) || v51 > v6) {
                v47 = 0;
            } else {
                a4->f0x0_f32 = v50 * v29;
                v47 = 1;
            }
            v52 = (v48 - v42) * v49;
            v53 = v52 * v31 + v38;
            if (v53 >= 0.0f && !(v53 > v6)) {
                *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v52 * v29;
                v47 = v47 + 1;
            }
            if (v47 == 2) {
                return v47;
            }
        }
        v54 = v42 + v38 * v31;
        v55 = v43 + v38 * v38;
        v56 = v54 * v54 - v55;
        if (!(v56 > 0.0f)) {
            if (!f32_lessgreater(v56, 0.0f)) {
                v57 = as_f32((uint32_t)((uint128_t)as_u32(v54) ^ 0x80000000));
                if (!(v57 * v31 + v38 > 0.0f)) {
                    *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v57 * v29;
                    if (v47 == 1) {
                        return 2;
                    }
                    v47 = v47 + 1;
                }
            }
        } else {
            v58 = f32_sqrt(v56);
            v59 = as_f32((uint32_t)((uint128_t)as_u32(v54) ^ 0x80000000)) - v58;
            if (!(v59 * v31 + v38 > 0.0f)) {
                *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v59 * v29;
                if (v47 == 1) {
                    return 2;
                }
                v47 = v47 + 1;
            }
            v60 = v58 - v54;
            if (!(v60 * v31 + v38 > 0.0f)) {
                v61 = v47 + 1;
                *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v60 * v29;
                if (v47 == 1) {
                    return v61;
                }
                v47 = v61;
            }
        }
        v62 = v54 - v31 * v6;
        v63 = v62 * v62 - ((v6 - v38 * 2.0f) * v6 + v55);
        if (!(v63 > 0.0f)) {
            if (f32_lessgreater(v63, 0.0f)) {
                return v47;
            }
            v64 = as_f32((uint32_t)((uint128_t)as_u32(v62) ^ 0x80000000));
            if (!(v64 * v31 + v38 >= v6)) {
                return v47;
            }
            *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v64 * v29;
        } else {
            v65 = f32_sqrt(v63);
            v66 = as_f32((uint32_t)((uint128_t)as_u32(v62) ^ 0x80000000)) - v65;
            if (v66 * v31 + v38 >= v6) {
                *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v66 * v29;
                if (v47 == 1) {
                    return 2;
                }
                v47 = v47 + 1;
            }
            v67 = v65 - v62;
            if (!(v67 * v31 + v38 >= v6)) {
                return v47;
            }
            *(float_u *)((void *)a4 + ((uint64_t)v47 << 2)) = v67 * v29;
        }
        return v47 + 1;
    }
    v68 = a2->f0x0_f32 * *(float_u *)local_f8 + a2->f0x4_f32 * *(float_u *)&local_f8[4] + a2->f0x8_f32 * as_f32(local_f0);
    v69 = v39 - v35 * v35 - v36 * v36;
    if (!(v68 >= 0.0f) && v69 >= 0.0f) {
        v70 = f32_sqrt(v69);
        a4->f0x4_32 = as_u32((v6 - v38 + v70) * v29) ^ 0x80000000;
        a4->f0x0_f32 = (v38 + v70) * v29;
        return 2;
    }
    if (!(v68 > 0.0f) || !(v69 >= 0.0f)) {
        return 0;
    }
    v71 = f32_sqrt(v69);
    a4->f0x4_f32 = (v6 - v38 + v71) * v29;
    a4->f0x0_32 = (uint128_t)as_u32((v71 + v38) * v29) ^ 0x80000000;
    return 2;
}
