/* sub_140b57530 @ 0x140b57530
 * 1322 bytes, 32 blocks, 294 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b575e5 (indirect)
 *   0x140b575ee sub_140b4f400
 *   0x140b576ce sub_140b457b0
 *   0x140b5771e (indirect)
 *   0x140b57727 sub_140b4f400
 *   0x140b57741 (indirect)
 *   0x140b5774a sub_140b45390
 *   0x140b5783a sub_140b457b0
 *   0x140b57878 sub_140b45390
 *   0x140b57958 sub_140b457b0
 *   0x140b57999 sub_140b56b50
 *   0x140b579e3 sub_140b49da0
 *   0x140b579fa (indirect)
 *   0x140b57a15 (indirect)
 *   0x140b57a1e sub_140b4f400
 *   0x140b57a2d (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b57530(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call may also read rdx, r9, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b57530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[124];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57530_0) == 188, "");

struct s_140b57530_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b57530_2) == 12, "");

// 0x140b57530 sub_140b57530 (1322 bytes)
// likely: that there is no result (heuristic)
void sub_140b57530(struct s_140b57530_0 *a1, uint128_t a2, struct s_140b57530_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v6, v9, v15, v16, v17, v19, v20, v21, v22, v25, v30, v31, v32, v34, v35, v36, v37,
        v39, v48, v49, v50, v52, v53, v54, v55;
    int32_t v4, v5, v13, v23, v26, v28, v38, v41, v46, v56;
    uint128_t v7, v8;
    void *v10, *v11, *v18, *v33, *v42, *v43, *v44, *v51, *v57;
    uint64_t v12, v14, v27, v29, v45, v47;
    uint32_t v24, v40;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = as_f32((uint32_t)a2) + a1->f0xb8_f32;
    v2 = 1.0f / a4;
    v3 = as_f32(a7) * a1->f0x30_f32;
    v4 = f32_to_i32_trunc(v1 / v2);
    v5 = v4 < 17 ? v4 : 16;
    v6 = v1 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * v2;
    v7 = insert128(a2, as_u32(v6), 0, 32);
    v8 = v_sitof32x4((uint128_t)a1->f0x2c_32);
    a1->f0xb8_f32 = v6;
    v9 = v3 / (as_f32((uint32_t)v8) * a4 * 3.1415927f);
    if (v5 != 0) {
        if (v5 >= 1) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 81)(v10, v7) /* likely */;
            sub_140b4f400(a1);
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 147)(v11, 32, 96) /* likely */;
            sub_140b45390(a1);
            if ((int32_t)a3->f0x8_32 >= 1) {
                v12 = 0;
                v13 = 0;
                do {
                    v14 = v12 + a3->f0x0_64;
                    if (*(uint32_u *)(v14 + 20) != 0) {
                        v15 = a1->f0x30_f32;
                        v16 = 1.0f / v15;
                        v17 = v15 * 0.5f;
                        v18 = (void *)a1 + (int64_t)((int32_t)(a1->f0x28_32 + 2) % 3) * 12;
                        v19 = *(float_u *)(v14 + 8) - *(float_u *)(v18 + 72) + v17;
                        v20 = *(float_u *)(v14 + 4) - *(float_u *)(v18 + 68) + v17;
                        v21 = *(float_u *)(v14 + 16);
                        local_b8 = as_u32((*(float_u *)v14 - *(float_u *)(v18 + 64) + v17) * v16);
                        local_b0 = as_u32(v16 * v19);
                        v22 = v9 * *(float_u *)(v14 + 12);
                        local_b4 = as_u32(v16 * v20);
                        local_ac = as_u32(v21 / v15);
                        local_a8 = as_u32(v22 / v21);
                        sub_140b457b0(a1, &local_b8, 0);
                    }
                    v23 = v13 + 1;
                    v12 = v12 + 24;
                    v13 = v23;
                } while (v13 < (int32_t)a3->f0x8_32);
            }
            v24 = a6;
            v25 = 1.0f - as_f32(a5) / 30.0f;
            v26 = 0;
            do {
                if (v26 >= 1) {
                    sub_140b45390(a1);
                }
                if ((int32_t)a3->f0x8_32 >= 1) {
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = v27 + a3->f0x0_64;
                        if (*(uint32_u *)(v29 + 20) == 0) {
                            v30 = a1->f0x30_f32;
                            v31 = 1.0f / v30;
                            v32 = v30 * 0.5f;
                            v33 = (void *)a1 + (int64_t)((int32_t)(a1->f0x28_32 + 2) % 3) * 12;
                            v34 = *(float_u *)(v29 + 4) - *(float_u *)(v33 + 68) + v32;
                            v35 = *(float_u *)(v29 + 16);
                            v36 = (*(float_u *)(v29 + 8) - *(float_u *)(v33 + 72) + v32) * v31;
                            local_a0 = as_u32((*(float_u *)v29 - *(float_u *)(v33 + 64) + v32) * v31);
                            v37 = v9 * *(float_u *)(v29 + 12);
                            local_9c = as_u32(v31 * v34);
                            local_94 = as_u32(v35 / v30);
                            local_98 = as_u32(v36);
                            local_90 = as_u32(v37 / v35);
                            sub_140b457b0(a1, &local_a0, 0);
                        }
                        v38 = v28 + 1;
                        v27 = v27 + 24;
                        v28 = v38;
                    } while (v28 < (int32_t)a3->f0x8_32);
                }
                if (!(0.0f > v25)) {
                    v39 = f32_min_x86(v25, 1.0f);
                } else {
                    v39 = 0.0f;
                }
                v40 = a9;
                local_b0 = v40;
                local_b8 = as_u32(v39);
                local_b4 = v24;
                sub_140b56b50(a1, &local_b8);
                v41 = v26 + 1;
                v26 = v41;
            } while (v26 < v5);
            shadow_0 = a8;
            shadow_0_4 = v40;
            sub_140b49da0(a1, &shadow_0);
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 147)(v42, 64, 64) /* likely */;
            v43 = *(ptr_u *)&g_1424f43b0;
            VCALL(v43, 82)(v43) /* likely */;
            return;
        }
    } else if ((int32_t)a3->f0x8_32 > v5) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 81)(v44, v7) /* likely */;
        sub_140b4f400(a1);
        a1->f0xb4_32 = 1;
        if ((int32_t)a3->f0x8_32 < 1) {
            v43 = *(ptr_u *)&g_1424f43b0;
            VCALL(v43, 82)(v43) /* likely */;
            return;
        }
        v45 = 0;
        v46 = 0;
        do {
            v47 = v45 + a3->f0x0_64;
            if (*(uint32_u *)(v47 + 20) != 0) {
                v48 = a1->f0x30_f32;
                v49 = 1.0f / v48;
                v50 = v48 * 0.5f;
                v51 = (void *)a1 + (int64_t)(int32_t)a1->f0x28_32 * 12;
                v52 = *(float_u *)(v47 + 4) - *(float_u *)(v51 + 68) + v50;
                v53 = *(float_u *)(v47 + 16);
                v54 = (*(float_u *)(v47 + 8) - *(float_u *)(v51 + 72) + v50) * v49;
                local_b8 = as_u32((*(float_u *)v47 - *(float_u *)(v51 + 64) + v50) * v49);
                v55 = v9 * *(float_u *)(v47 + 12);
                local_b4 = as_u32(v49 * v52);
                local_ac = as_u32(v53 / v48);
                local_b0 = as_u32(v54);
                local_a8 = as_u32(v55 / v53);
                sub_140b457b0(a1, &local_b8, 1);
            }
            v56 = v46 + 1;
            v45 = v45 + 24;
            v46 = v56;
        } while (v46 < (int32_t)a3->f0x8_32);
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 82)(v43) /* likely */;
        return;
    }
    if (a1->f0xb0_32 != 0) {
        return;
    }
    v57 = *(ptr_u *)&g_1424f43b0;
    VCALL(v57, 81)(v57, v7) /* likely */;
    sub_140b4f400(a1);
    v43 = *(ptr_u *)&g_1424f43b0;
    VCALL(v43, 82)(v43) /* likely */;
    return;
}
