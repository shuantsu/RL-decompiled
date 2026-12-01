/* sub_1418c0db0 @ 0x1418c0db0
 * 1987 bytes, 54 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c1520 sub_1418c1580
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1418c0db0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c0db0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0db0_0) == 12, "");

struct s_1418c0db0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0db0_2) == 12, "");

struct s_1418c0db0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0db0_3) == 12, "");

struct s_1418c0db0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0db0_1) == 12, "");

struct s_1418c0db0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c0db0_32) == 12, "");

// 0x1418c0db0 sub_1418c0db0 (1987 bytes)
// likely: the result (heuristic)
int32_t sub_1418c0db0(struct s_1418c0db0_0 *a1, struct s_1418c0db0_1 *a2, struct s_1418c0db0_2 *a3, struct s_1418c0db0_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_1418c0db0_32 *v8;
    uint32_t v22;
    uint64_t v59;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a3->f0x4_f32 - v2;
    v5 = a4->f0x4_f32 - v2;
    v6 = a4->f0x0_f32 - v1;
    v7 = a3->f0x8_f32 - v3;
    v8 = (struct s_1418c0db0_32 *)a5;
    v9 = v5 - v4;
    v10 = a4->f0x8_f32 - v3;
    v11 = a3->f0x0_f32 - v1;
    v12 = v8->f0x8_f32 - v3;
    v13 = v8->f0x0_f32 - v1;
    local_c0 = as_u32(v9);
    v14 = v8->f0x4_f32 - v2;
    v15 = v6 - v11;
    v16 = v10 - v7;
    local_c4 = as_u32(v12);
    shadow_3 = as_u32(v13);
    local_c8 = as_u32(v14);
    shadow_1 = as_u32(v15);
    v17 = v13 - v6;
    local_bc = as_u32(v16);
    v18 = v14 - v5;
    shadow_0 = as_u32(v11 - v13);
    v19 = v12 - v10;
    *(float_u *)&a5 = v4 - v14;
    shadow_2 = as_u32(v7 - v12);
    local_d8 = as_u32(v15) & 0x7fffffff;
    local_cc = as_u32(v9) & 0x7fffffff;
    local_d0 = as_u32(v16) & 0x7fffffff;
    v20 = v4 * v16 - v7 * v9;
    v21 = v14 * v16 - v12 * v9;
    if (v20 >= v21) {
        v22 = as_u32(v21);
        v21 = v20;
        v20 = as_f32(v22);
    }
    v23 = a2->f0x4_f32;
    v24 = a2->f0x8_f32;
    v25 = v24 * as_f32(local_cc) + v23 * as_f32(local_d0);
    if (v20 > v25) {
        return 0;
    }
    if (!(v21 >= as_f32(as_u32(v25) ^ 0x80000000))) {
        return 0;
    }
    v26 = v7 * as_f32(shadow_1) - v11 * as_f32(local_bc);
    v27 = as_f32(local_c4) * as_f32(shadow_1) - v13 * as_f32(local_bc);
    if (v26 >= v27) {
        local_d4 = as_u32(v27);
        v27 = v26;
    } else {
        local_d4 = as_u32(v26);
    }
    v28 = a2->f0x0_f32;
    v29 = v28 * as_f32(local_d0) + v24 * as_f32(local_d8);
    if (as_f32(local_d4) > v29 || !(v27 >= as_f32(as_u32(v29) ^ 0x80000000))) {
        return 0;
    }
    v30 = v6 * as_f32(local_c0) - v5 * as_f32(shadow_1);
    v31 = as_f32(shadow_3) * as_f32(local_c0) - as_f32(local_c8) * as_f32(shadow_1);
    if (v31 >= v30) {
        local_d4 = as_u32(v30);
        v30 = v31;
    } else {
        local_d4 = as_u32(v31);
    }
    v32 = v28 * as_f32(local_cc) + v23 * as_f32(local_d8);
    if (as_f32(local_d4) > v32 || !(v30 >= as_f32(as_u32(v32) ^ 0x80000000))) {
        return 0;
    }
    v33 = as_f32(local_c8);
    local_d0 = as_u32(v17) & 0x7fffffff;
    local_d4 = as_u32(v18) & 0x7fffffff;
    local_cc = as_u32(v19) & 0x7fffffff;
    v34 = v4 * v19 - v7 * v18;
    v35 = v33 * v19 - as_f32(local_c4) * v18;
    if (v34 >= v35) {
        local_d8 = as_u32(v35);
        v35 = v34;
    } else {
        local_d8 = as_u32(v34);
    }
    v36 = v24 * as_f32(local_d4) + v23 * as_f32(local_cc);
    if (as_f32(local_d8) > v36 || !(v35 >= as_f32(as_u32(v36) ^ 0x80000000))) {
        return 0;
    }
    v37 = v7 * v17 - v11 * v19;
    v38 = as_f32(local_c4) * v17 - as_f32(shadow_3) * v19;
    if (v37 >= v38) {
        local_d8 = as_u32(v38);
        v38 = v37;
    } else {
        local_d8 = as_u32(v37);
    }
    v39 = v28 * as_f32(local_cc) + v24 * as_f32(local_d0);
    if (as_f32(local_d8) > v39 || !(v38 >= as_f32(as_u32(v39) ^ 0x80000000))) {
        return 0;
    }
    v40 = v11 * v18 - v4 * v17;
    v41 = v6 * v18 - v5 * v17;
    if (v40 >= v41) {
        local_d8 = as_u32(v41);
        v41 = v40;
    } else {
        local_d8 = as_u32(v40);
    }
    v42 = v28 * as_f32(local_d4) + v23 * as_f32(local_d0);
    if (as_f32(local_d8) > v42 || !(v41 >= as_f32(as_u32(v42) ^ 0x80000000))) {
        return 0;
    }
    v43 = as_f32(shadow_2);
    local_d0 = shadow_0 & 0x7fffffff;
    local_d4 = (uint32_t)a5 & 0x7fffffff;
    local_cc = as_u32(v43) & 0x7fffffff;
    v44 = v4 * v43 - v7 * as_f32((uint32_t)a5);
    v45 = v5 * as_f32(shadow_2) - v10 * as_f32((uint32_t)a5);
    if (v44 >= v45) {
        local_d8 = as_u32(v45);
        v45 = v44;
    } else {
        local_d8 = as_u32(v44);
    }
    v46 = v24 * as_f32(local_d4) + v23 * as_f32(local_cc);
    if (as_f32(local_d8) > v46 || !(v45 >= as_f32(as_u32(v46) ^ 0x80000000))) {
        return 0;
    }
    v47 = v7 * as_f32(shadow_0) - v11 * as_f32(shadow_2);
    v48 = v10 * as_f32(shadow_0) - v6 * as_f32(shadow_2);
    if (v47 >= v48) {
        shadow_2 = as_u32(v48);
        v48 = v47;
    } else {
        shadow_2 = as_u32(v47);
    }
    v49 = v28 * as_f32(local_cc) + v24 * as_f32(local_d0);
    if (as_f32(shadow_2) > v49 || !(v48 >= as_f32(as_u32(v49) ^ 0x80000000))) {
        return 0;
    }
    v50 = v6 * as_f32((uint32_t)a5) - v5 * as_f32(shadow_0);
    v51 = as_f32(shadow_3) * as_f32((uint32_t)a5) - as_f32(local_c8) * as_f32(shadow_0);
    if (v51 >= v50) {
        *(float_u *)&a5 = v50;
        v50 = v51;
    } else {
        *(float_u *)&a5 = v51;
    }
    v52 = v28 * as_f32(local_d4) + v23 * as_f32(local_d0);
    if (as_f32((uint32_t)a5) > v52 || !(v50 >= as_f32(as_u32(v52) ^ 0x80000000))) {
        return 0;
    }
    v53 = as_f32(shadow_3);
    if (f32_min_x86(v53, f32_min_x86(v6, v11)) > v28 || !(f32_max_x86(f32_max_x86(v6, v11), v53) >= as_f32(as_u32(v28) ^ 0x80000000))) {
        return 0;
    }
    v54 = as_f32(local_c8);
    if (!(f32_min_x86(v54, f32_min_x86(v5, v4)) > v23) && f32_max_x86(f32_max_x86(v5, v4), v54) >= as_f32(as_u32(v23) ^ 0x80000000)) {
        v55 = as_f32(local_c4);
        if (!(f32_min_x86(v55, f32_min_x86(v10, v7)) > v24) && f32_max_x86(f32_max_x86(v10, v7), v55) >= as_f32(as_u32(v24) ^ 0x80000000)) {
            v56 = v19 * as_f32(local_c0) - v18 * as_f32(local_bc);
            v57 = v18 * as_f32(shadow_1) - v17 * as_f32(local_c0);
            v58 = v17 * as_f32(local_bc) - v19 * as_f32(shadow_1);
            local_b8 = as_u32(v56);
            local_b4 = as_u32(v58);
            local_b0 = as_u32(v57);
            sub_1418c1580(&local_b8, (uint128_t)as_u32(v4 * v58 + v11 * v56 + v7 * v57) ^ 0x80000000, a2, /*out rax*/ &v59);
            return (uint32_t)((uint32_t)v59 != 0);
        }
    }
    return 0;
}
