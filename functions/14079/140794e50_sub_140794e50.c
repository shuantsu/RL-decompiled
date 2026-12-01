/* sub_140794e50 @ 0x140794e50
 * 1397 bytes, 31 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794eb5 (indirect)
 *   0x140794ecb (indirect)
 *   0x140794ee1 (indirect)
 *   0x140794ef7 (indirect)
 *   0x140794f65 sqrt (import)
 *   0x140795073 sub_140386530
 *   0x14079508a sub_140386530
 *   0x1407950a7 sub_1407d3350
 *   0x1407950ba sub_1407d0960
 *   0x140795147 sub_1407d0960
 *   0x14079527c sub_1407d5b20
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 0, class_141c998a8 slot 0, class_141c99b78 slot 0, class_141ca1128 slot 0, class_141ca12a8 slot 0, class_141ca1420 slot 0
 * vtable slots:
 *   slot 0 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 0 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 0 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 0 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 0 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 0 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i32@rax sub_140794e50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_140794e50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794e50_2) == 8, "");

struct s_140794e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794e50_1) == 16, "");

struct s_140794e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794e50_0) == 8, "");

// 0x140794e50 sub_140794e50 (1397 bytes)
// likely: the result (heuristic)
int32_t sub_140794e50(struct s_140794e50_0 *a1, struct s_140794e50_1 *a2, struct s_140794e50_2 *a3, struct s_1407d3350_0 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47;
    uint128_t v9;
    double v10;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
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
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    VCALL(a1, 11)(a1, &local_98, 0, 1) /* likely */;
    VCALL(a1, 11)(a1, &local_a8, 1, 1) /* likely */;
    VCALL(a3, 11)(a3, &local_b8, 0, 1) /* likely */;
    VCALL(a3, 11)(a3, &local_c8, 1, 1) /* likely */;
    v1 = as_f32(local_98);
    v2 = as_f32(local_94);
    v3 = as_f32(local_a8) - v1;
    v4 = as_f32(local_90);
    v5 = as_f32(local_a4) - v2;
    v6 = as_f32(local_a0) - v4;
    v7 = v6 * v6;
    v8 = v5 * v5 + v3 * v3 + v7;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (0.0 > as_f64((uint64_t)v9)) {
        v10 = as_f64((uint64_t)sqrt(v9, v7, v8) /* likely */);
    } else {
        v10 = as_f64((uint64_t)v_fsqrt64x2(v9));
    }
    v11 = (float)v10;
    v12 = 1.0f / v11;
    v13 = v12 * v3;
    v14 = v12 * v5;
    v15 = v12 * v6;
    v16 = (as_f32(local_b8) - v1) * v13 + (as_f32(local_b4) - v2) * v14 + (as_f32(local_b0) - v4) * v15;
    if (!(0.0f > v16)) {
        v17 = f32_min_x86(v16, v11);
    } else {
        v17 = 0.0f;
    }
    v18 = (as_f32(local_c8) - v1) * v13 + (as_f32(local_c4) - v2) * v14 + (as_f32(local_c0) - v4) * v15;
    if (!(0.0f > v18)) {
        v19 = f32_min_x86(v18, v11);
    } else {
        v19 = 0.0f;
    }
    if (as_f32(as_u32(v17 - v19) & 0x7fffffff) > 5.0f) {
        return 1;
    }
    v20 = a2->f0xc_f32;
    *(uint64_u *)local_148 = 0;
    local_140 = 0;
    *(uint64_u *)local_138 = 0;
    local_130 = 0;
    sub_140386530((void *)a1 + 112, &local_b8, &local_c8, local_138);
    if (v20 > as_f32((uint32_t)sub_140386530(local_138, &local_98, &local_a8, local_148))) {
        return 1;
    }
    sub_1407d3350(a4, &local_128, 1);
    sub_1407d0960(a1, &local_158, 1);
    v21 = as_f32(local_154);
    v22 = as_f32(local_158);
    v23 = as_f32(local_150);
    if (0.0f > (as_f32(local_124) - *(float_u *)&local_148[4]) * v21 + (as_f32(local_128) - *(float_u *)local_148) * v22 + (as_f32(local_120) - as_f32(local_140)) * v23) {
        local_158 = as_u32(v22 * -1.0f);
        local_154 = as_u32(v21 * -1.0f);
        local_150 = as_u32(v23 * -1.0f);
    }
    sub_1407d0960(a3, &local_118, 1);
    v24 = *(float_u *)&local_138[4];
    v25 = *(float_u *)local_138;
    v26 = as_f32(local_114);
    v27 = as_f32(local_118);
    v28 = as_f32(local_130);
    v29 = as_f32(local_110);
    if (0.0f > (as_f32(local_124) - v24) * v26 + (as_f32(local_128) - v25) * v27 + (as_f32(local_120) - v28) * v29) {
        v27 = v27 * -1.0f;
        v26 = v26 * -1.0f;
        v29 = v29 * -1.0f;
        local_118 = as_u32(v27);
        local_114 = as_u32(v26);
        local_110 = as_u32(v29);
    }
    v30 = as_f32(local_158) * v20;
    v31 = as_f32(local_154) * v20;
    *(uint64_u *)local_f8 = 0;
    v32 = v30 + *(float_u *)local_148;
    local_f0 = 0;
    v33 = v31 + *(float_u *)&local_148[4];
    *(uint64_u *)local_d8 = 0;
    local_108 = as_u32(v32);
    v34 = as_f32(local_150) * v20;
    local_d0 = 0;
    v35 = v34 + as_f32(local_140);
    local_104 = as_u32(v33);
    local_e8 = as_u32(v27 * v20 + v25);
    local_e4 = as_u32(v26 * v20 + v24);
    local_100 = as_u32(v35);
    local_e0 = as_u32(v29 * v20 + v28);
    if ((uint32_t)sub_1407d5b20(a4, &local_108, &local_e8, local_f8, local_d8, 1) == 0) {
        return 0;
    }
    v36 = *(float_u *)local_f8;
    v37 = as_f32(local_108);
    v38 = as_f32(local_100);
    v39 = as_f32(local_104);
    v40 = as_f32(local_f0);
    v41 = *(float_u *)&local_f8[4];
    if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v36 - v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v41 - v39) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v40 - v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    v42 = as_f32(local_e8);
    v43 = as_f32(local_e0);
    v44 = as_f32(local_e4);
    if (1.0f > as_f32(as_u32(v36 - v42) & 0x7fffffff) && 1.0f > as_f32(as_u32(v41 - v44) & 0x7fffffff) && 1.0f > as_f32(as_u32(v40 - v43) & 0x7fffffff)) {
        return 1;
    }
    v45 = *(float_u *)local_d8;
    v46 = as_f32(local_d0);
    v47 = *(float_u *)&local_d8[4];
    if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v45 - v37) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v47 - v39) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (1.0f > as_f32((uint32_t)((uint128_t)as_u32(v46 - v38) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    if (1.0f > as_f32(as_u32(v45 - v42) & 0x7fffffff) && 1.0f > as_f32(as_u32(v47 - v44) & 0x7fffffff) && 1.0f > as_f32(as_u32(v46 - v43) & 0x7fffffff)) {
        return 1;
    }
    return 0;
}
