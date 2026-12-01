/* sub_141995080 @ 0x141995080
 * 992 bytes, 31 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199511c sub_1419960a0
 *   0x141995323 sub_1419960a0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141995080(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141995080_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995080_2) == 48, "");

struct s_141995080_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995080_0) == 24, "");

struct s_141995080_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141995080_32) == 12, "");

// 0x141995080 sub_141995080 (992 bytes)
// likely: the result (heuristic)
int8_t sub_141995080(struct s_141995080_0 *a1, uint128_t a2, struct s_141995080_2 *a3, void *a4, uint64_t a5)
{
    int32_t v1, v22;
    float v2, v3, v4, v5, v12, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v37;
    void *v6, *v7, *v9, *v23;
    uint32_t v8, v13, v35, v38;
    uint64_t v10, v36;
    uint8_t v11;
    struct s_141995080_32 *v39;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = 0;
    v2 = 3.4028235e38f;
    v3 = as_f32(local_b8);
    v4 = as_f32(local_b4);
    v5 = as_f32(local_b0);
    for (;;) {
        v6 = (void *)a3 + (int64_t)v1 * 12;
        v7 = v6 + 4;
        v8 = *(uint32_u *)v7;
        local_b8 = *(uint32_u *)v6;
        v9 = v6 + 8;
        local_b0 = *(uint32_u *)v9;
        local_b4 = v8;
        sub_1419960a0(&local_b8, a1, a2, a3, &local_c0, /*out rax*/ &v10);
        if ((uint8_t)v10 == 0) {
            v11 = 0;
            break;
        }
        v12 = as_f32(local_c0);
        if (!(v12 >= v2)) {
            v2 = v12;
            v3 = *(float_u *)v6;
            v4 = *(float_u *)v7;
            v5 = *(float_u *)v9;
        }
        v13 = v1 + 1;
        if (v13 >= 3) {
            v14 = a1->f0xc_f32 - a1->f0x0_f32;
            v15 = a1->f0x10_f32 - a1->f0x4_f32;
            v16 = a1->f0x14_f32 - a1->f0x8_f32;
            v17 = v15 * v15 + v14 * v14 + v16 * v16;
            if (!(v17 > 0.0f)) {
                v18 = 0.0f;
                v19 = 0.0f;
                v20 = 0.0f;
            } else {
                v21 = 1.0f / f32_sqrt(v17);
                v18 = v16 * v21;
                v19 = v15 * v21;
                v20 = v14 * v21;
            }
            local_c0 = as_u32(v18);
            local_c4 = as_u32(v19);
            local_c8 = as_u32(v20);
            v22 = 0;
            for (;;) {
                v23 = (void *)a3 + (int64_t)v22 * 12;
                v24 = *(float_u *)(v23 + 4);
                v25 = *(float_u *)(v23 + 8);
                v26 = *(float_u *)v23;
                v27 = v25 * v19 - v24 * v18;
                v28 = v26 * v18 - v25 * v20;
                v29 = v24 * v20 - v26 * v19;
                if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v27) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v28) & 0x7fffffff)) > 1e-6) && !(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v29) & 0x7fffffff)) > 1e-6)) goto continue_b18;
                v30 = v28 * v28 + v27 * v27 + v29 * v29;
                if (!(v30 > 0.0f)) {
                    v31 = 0.0f;
                    v32 = 0.0f;
                    v33 = 0.0f;
                } else {
                    v34 = 1.0f / f32_sqrt(v30);
                    v31 = v27 * v34;
                    v32 = v28 * v34;
                    v33 = v29 * v34;
                }
                v35 = shadow_1;
                local_b8 = as_u32(v31);
                local_b4 = as_u32(v32);
                local_b0 = as_u32(v33);
                sub_1419960a0(&local_b8, a1, v35, a3, &local_bc, /*out rax*/ &v36);
                if ((uint8_t)v36 == 0) {
                    v11 = 0;
                    break;
                }
                v37 = as_f32(local_bc);
                v20 = as_f32(local_c8);
                v19 = as_f32(local_c4);
                v18 = as_f32(local_c0);
                if (!(v37 >= v2)) {
                    v2 = v37;
                    v3 = v31;
                    v4 = v32;
                    v5 = v33;
                }
            continue_b18:
                v38 = v22 + 1;
                if (v38 >= 3) {
                    if (!(((a1->f0x10_f32 + a1->f0x4_f32) * 0.5f - a3->f0x28_f32) * v4 + ((a1->f0x0_f32 + a1->f0xc_f32) * 0.5f - a3->f0x24_f32) * v3 + ((a1->f0x14_f32 + a1->f0x8_f32) * 0.5f - a3->f0x2c_f32) * v5 >= 0.0f)) {
                        v3 = as_f32(as_u32(v3) ^ 0x80000000);
                        v4 = as_f32(as_u32(v4) ^ 0x80000000);
                        v5 = as_f32(as_u32(v5) ^ 0x80000000);
                    }
                    if (a4 != NULL) {
                        *(float_u *)a4 = v2;
                    }
                    v39 = (struct s_141995080_32 *)a5;
                    if (v39 != NULL) {
                        v39->f0x0_f32 = v3;
                        v39->f0x4_f32 = v4;
                        v39->f0x8_f32 = v5;
                    }
                    return 1;
                }
                v22 = v38;
            }
            return v11;
        }
        v1 = v13;
        a2 = shadow_1;
    }
    return v11;
}
