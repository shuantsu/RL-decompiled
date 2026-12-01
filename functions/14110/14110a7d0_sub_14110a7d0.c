/* sub_14110a7d0 @ 0x14110a7d0
 * 739 bytes, 22 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14110a7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110a7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110a7d0_0) == 28, "");

// 0x14110a7d0 sub_14110a7d0 (739 bytes)
// likely: that there is no result (heuristic)
void sub_14110a7d0(struct s_14110a7d0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v6, v10, v12, v14, v15;
    uint64_t v2, v5, v8, v9, v16;
    float v3, v4, v7, v13, v17, v18, v20, v21, v23, v25, v29, v32, v34, v40, v41;
    void *v11, *v39;
    int64_t v19;
    int32_t v22, v26, v27, v30, v31, v33, v35, v36, v37, v38;
    bool v24, v28;

    v1 = a1->f0x18_32;
    v2 = a5;
    v3 = a1->f0x10_f32;
    v4 = (float)(int64_t)(uint64_t)(v1 >> 1);
    v5 = v2 << 2;
    v6 = *(uint32_u *)(a1->f0x8_64 + v5);
    v7 = (float)(int64_t)(uint64_t)v1;
    v8 = v2 * 24;
    v9 = a1->f0x0_64 + v8;
    v10 = *(uint32_u *)(v9 + 12);
    v11 = *(ptr_u *)*(uint64_u *)v9;
    if (a4 != 0) {
        v12 = a4;
        v13 = as_f32(v6);
        for (;;) {
            v14 = v1 - v10;
            v15 = v12 < v14 ? v12 : v14;
            if (v15 == 0) goto continue_b19;
            v16 = v15;
            for (;;) {
                v17 = v13 + v3;
                v18 = v17 + v4;
                if (!(v17 >= v7)) {
                    v13 = v17;
                } else {
                    v13 = v17 - v7;
                }
                if (v18 >= v7) {
                    v18 = v18 - v7;
                }
                if (!(v13 >= 0.0f)) {
                    v13 = v13 + v7;
                }
                if (!(v18 >= 0.0f)) {
                    v18 = v18 + v7;
                }
                v19 = v10;
                v20 = (float)v19;
                v21 = v20 - v13;
                v22 = f32_to_i32_trunc(v21);
                if (v22 == INT32_MIN || !f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)), v21)) {
                    v23 = v21;
                } else {
                    v24 = (int32_t)as_u32(v21) < 0;
                    v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v22 - ((uint32_t)(((uint8_t)v24 << 1) | v24) & 1))));
                }
                v25 = v20 - v18;
                v26 = f32_to_i32_trunc(v23);
                v27 = f32_to_i32_trunc(v25);
                if (v27 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27)), v25)) {
                    v28 = (int32_t)as_u32(v25) < 0;
                    v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v27 - ((uint32_t)(((uint8_t)v28 << 1) | v28) & 1))));
                }
                v29 = v21 - v23;
                v30 = f32_to_i32_trunc(v25);
                v31 = v26 < (int32_t)v1 ? (uint32_t)v26 : v26 - v1;
                v32 = 1.0f - v29;
                v33 = v30 < (int32_t)v1 ? (uint32_t)v30 : v30 - v1;
                v34 = as_f32(as_u32(v13 - v4) & 0x7fffffff) * (1.0f / v4);
                v35 = v31 > -1 ? (uint32_t)v31 : v31 + v1;
                v36 = v33 > -1 ? (uint32_t)v33 : v33 + v1;
                v37 = v35 + 1;
                v38 = v36 + 1;
                v39 = a2 + 4;
                v40 = (v29 * *(float_u *)(v11 + ((int64_t)(v37 < (int32_t)v1 ? v37 : 0) << 2)) + v32 * *(float_u *)(v11 + ((int64_t)v35 << 2))) * (1.0f - v34);
                v10 = v10 + 1;
                v41 = v29 * *(float_u *)(v11 + ((int64_t)(v38 < (int32_t)v1 ? v38 : 0) << 2)) + v32 * *(float_u *)(v11 + ((int64_t)v36 << 2));
                *(uint32_u *)(v11 + (v19 << 2)) = *(uint32_u *)a2;
                *(float_u *)a3 = v40 + v41 * v34;
                a3 = a3 + 4;
                if (v16 != 1) {
                    a2 = v39;
                    v16 = v16 - 1;
                } else {
                    a2 = v39;
                    break;
                }
            }
        continue_b19:
            v10 = v10 != v1 ? v10 : 0;
            if (v12 != v15) {
                v12 = v12 - v15;
            } else {
                break;
            }
        }
        v6 = as_u32(v13);
    }
    *(uint32_u *)(a1->f0x0_64 + v8 + 12) = v10;
    *(uint32_u *)(a1->f0x8_64 + v5) = v6;
    return;
}
