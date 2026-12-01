/* sub_1414210b0 @ 0x1414210b0
 * 1165 bytes, 16 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414211b7 sqrtf (import)
 *   0x1414211e7 sqrtf (import)
 *   0x141421208 sub_14141f1c0
 *   0x1414212b5 sub_141427ac0
 *   0x1414213e6 sqrtf (import)
 *   0x14142143d sub_141427ac0
 *   0x14142146d sub_141427ac0
 *   0x141421498 sub_141427ac0
 *   0x1414214c4 sub_141420230
 *   0x1414214d5 sub_141427ac0
 *   0x1414214ed sub_141427ac0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1414210b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414210b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[20];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[108];
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    uint8_t _pad_0x3b0[4];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414210b0_0) == 952, "");

struct s_1414210b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414210b0_1) == 8, "");

struct s_1414210b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414210b0_2) == 8, "");

// 0x1414210b0 sub_1414210b0 (1165 bytes)
// likely: the result (heuristic)
int32_t sub_1414210b0(struct s_1414210b0_0 *a1, struct s_1414210b0_1 *a2, struct s_1414210b0_2 *a3)
{
    void *v1, *v8, *v10, *v13, *v16;
    uint32_t v2, v3, v4, v12, v22, v46;
    float v5, v9, v11, v14, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v42, v43, v45;
    uint64_t v6, v7, v15;
    uint128_t v17, v23, v41, v44, v47, v48;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x338_64;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = v3 & 0xfffffff;
    v5 = a1->f0x3ac_f32 * -2.0f;
    v6 = v2 & 0xf;
    v7 = (uint64_t)v4 >> 4;
    v8 = (void *)(*(uint64_u *)(v1 + ((uint64_t)(v2 & 0xfffffff) >> 4 << 3)) + v6 * 20);
    v9 = *(float_u *)v8;
    local_e8 = as_u32(v5);
    v10 = (void *)(*(uint64_u *)(v1 + (v7 << 3)) + (uint64_t)(v3 & 0xf) * 20);
    v11 = *(float_u *)v10;
    v12 = a3->f0x4_32;
    v13 = v10 + 4;
    v14 = *(float_u *)v13;
    v15 = v12 & 0xf;
    v16 = (void *)(*(uint64_u *)(v1 + ((uint64_t)(v12 & 0xfffffff) >> 4 << 3)) + v15 * 20);
    v17 = sqrtf(v15 * 5, v7, a3, v6) /* likely */;
    v18 = *(float_u *)(v16 + 4);
    v19 = *(float_u *)v16 - v11;
    v20 = v18 - v14;
    v21 = v19 * v19;
    v22 = (uint32_t)sqrtf(v20 * v20 + v21, v21) /* likely */;
    shadow_2 = v22;
    v23 = sub_14141f1c0(v8, v10, v16, v17, v22);
    v24 = as_f32(shadow_2);
    v25 = *(float_u *)(v8 + 4);
    local_ec = v23;
    v26 = (v25 - v14) * v5 / as_f32((uint32_t)v17);
    local_f8 = as_u32((v24 + as_f32((uint32_t)v17)) * a1->f0x3b4_f32);
    v27 = (v11 - v9) * v5 / as_f32((uint32_t)v17);
    v28 = (v14 - v18) * v5 / v24;
    v29 = v19 * v5 / v24;
    if (!(0.125f > (float)as_f64(as_u64((double)as_f32((uint32_t)v23)) & 0x7fffffffffffffff))) {
        v30 = *(float_u *)v16;
        v31 = v14 + v27;
        v32 = v14 + v29;
        v33 = v11 + v28;
        shadow_1 = as_u32(v9 + v26);
        v34 = v25 + v27;
        v35 = v11 + v26;
        shadow_0 = as_u32(v31);
        local_f4 = as_u32(v32);
        local_f0 = as_u32(v33);
        v36 = v30 + v28 - v33;
        v37 = v35 - as_f32(shadow_1);
        shadow_3 = as_u32(v18 + v29 - v32);
        v38 = v31 - v34;
        v39 = as_f32(shadow_3);
        v40 = v39 * v37 - v36 * v38;
        v41 = shadow_0;
        if (!(as_f32(local_f8) > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v40)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff))))) {
            v42 = as_f32(shadow_1);
            v43 = ((v34 - as_f32(local_f4)) * v36 - (v42 - as_f32(local_f0)) * v39) / v40;
            v44 = sqrtf(v8, v10, v16, v39) /* likely */;
            v45 = as_f32(local_ec);
            if (!(v45 > 0.0f)) {
                if (!(as_f32(local_e8) * -4.0f >= as_f32((uint32_t)v44))) {
                    sub_141427ac0(a1, v35 - (v27 + v27), v26 + v26 + as_f32(shadow_0));
                    sub_141427ac0(a1, v28 + *(float_u *)v10 + (v29 + v29), v29 + *(float_u *)v13 - (v28 + v28));
                    v46 = a1->f0x320_32;
                    local_e0 = v4;
                    local_dc = v46 - 2;
                    local_d8 = v46 - 1;
                    sub_141420230((void *)a1 + 896, 0, &local_e0);
                    return 2;
                }
                sub_141427ac0(a1, v37 * v43 + v42, v38 * v43 + v34);
                return 1;
            }
            if (!(as_f32((uint32_t)v44) > f32_min_x86(as_f32((uint32_t)v17), as_f32(shadow_2)) / v45)) {
                sub_141427ac0(a1, v37 * v43 + v42, v38 * v43 + v34);
                return 1;
            }
            v41 = shadow_0;
        }
        sub_141427ac0(a1, v35, v41);
        sub_141427ac0(a1, v28 + *(float_u *)v10, v29 + *(float_u *)v13);
        return 2;
    }
    if (!(as_f32((uint32_t)v17) > v24)) {
        v47 = (uint128_t)as_u32(v14 + v29);
        v48 = (uint128_t)as_u32(v11 + v28);
    } else {
        v47 = (uint128_t)as_u32(v14 + v27);
        v48 = (uint128_t)as_u32(v11 + v26);
    }
    sub_141427ac0(a1, v48, v47);
    return 1;
}
