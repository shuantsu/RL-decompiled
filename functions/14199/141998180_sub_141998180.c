/* sub_141998180 @ 0x141998180
 * 1243 bytes, 31 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419982c8 sub_1418bdac0
 *   0x1419984d1 sub_1418bdac0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141998180(i8 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141998180_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998180_3) == 36, "");

struct s_141998180_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998180_1) == 24, "");

struct s_141998180_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141998180_32) == 12, "");

// 0x141998180 sub_141998180 (1243 bytes)
// likely: the result (heuristic)
uint64_t sub_141998180(uint8_t a1, struct s_141998180_1 *a2, uint128_t a3, struct s_141998180_3 *a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45;
    uint64_t v18, v28, v30, v44;
    void *v29, *v31, *v47;
    uint32_t v43, v46;
    struct s_141998180_32 *v48;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_2; // in the caller's frame: entry sp + 34

    shadow_2 = a3;
    v1 = a4->f0x4_f32;
    v2 = v1 - a4->f0x10_f32;
    v3 = v1 - a4->f0x1c_f32;
    local_c8 = 0x7f7fffff;
    v4 = a4->f0x8_f32;
    v5 = v4 - a4->f0x14_f32;
    v6 = v4 - a4->f0x20_f32;
    v7 = a4->f0x0_f32;
    v8 = v7 - a4->f0xc_f32;
    v9 = v7 - a4->f0x18_f32;
    v10 = v2 * v6 - v5 * v3;
    v11 = v8 * v3 - v2 * v9;
    v12 = v5 * v9 - v8 * v6;
    v13 = v12 * v12 + v10 * v10 + v11 * v11;
    if (!(v13 > 0.0f)) {
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
    } else {
        v17 = 1.0f / f32_sqrt(v13);
        v14 = v10 * v17;
        v15 = v12 * v17;
        v16 = v11 * v17;
    }
    local_b8 = as_u32(v14);
    local_b4 = as_u32(v15);
    local_b0 = as_u32(v16);
    sub_1418bdac0(&local_b8, a2, a3, a4, &local_c8, /*out rax*/ &v18);
    if ((uint8_t)v18 == 0) {
        return v18;
    }
    v19 = a2->f0xc_f32 - a2->f0x0_f32;
    v20 = a2->f0x10_f32 - a2->f0x4_f32;
    v21 = a2->f0x14_f32 - a2->f0x8_f32;
    shadow_3 = 1025;
    shadow_3_2 = 2;
    v22 = v20 * v20 + v19 * v19 + v21 * v21;
    if (!(v22 > 0.0f)) {
        v23 = 0.0f;
        v24 = 0.0f;
        v25 = 0.0f;
    } else {
        v26 = 1.0f / f32_sqrt(v22);
        v23 = v21 * v26;
        v24 = v20 * v26;
        v25 = v19 * v26;
    }
    v27 = as_f32(local_c8);
    local_bc = as_u32(v23);
    local_c0 = as_u32(v24);
    local_c4 = as_u32(v25);
    v28 = (uint64_t)&shadow_3;
    v29 = (void *)a4 + 8;
    v30 = 0;
    for (;;) {
        if ((*(uint8_t *)v28 & a1) == 0) {
            v31 = (void *)a4 + (uint64_t)((uint32_t)(v30 + 1) % 3) * 12;
            v32 = *(float_u *)(v29 - 4) - *(float_u *)(v31 + 4);
            v33 = *(float_u *)v29 - *(float_u *)(v31 + 8);
            v34 = *(float_u *)(v29 - 8) - *(float_u *)v31;
            v35 = v33 * v24 - v32 * v23;
            v36 = v34 * v23 - v33 * v25;
            v37 = v32 * v25 - v34 * v24;
            if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v35) & 0x7fffffff)) > 1e-6 || as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v36) & 0x7fffffff)) > 1e-6 || as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v37) & 0x7fffffff)) > 1e-6) {
                v38 = v36 * v36 + v35 * v35 + v37 * v37;
                if (!(v38 > 0.0f)) {
                    v39 = 0.0f;
                    v40 = 0.0f;
                    v41 = 0.0f;
                } else {
                    v42 = 1.0f / f32_sqrt(v38);
                    v39 = v35 * v42;
                    v40 = v36 * v42;
                    v41 = v37 * v42;
                }
                v43 = shadow_2;
                local_b8 = as_u32(v39);
                local_b4 = as_u32(v40);
                local_b0 = as_u32(v41);
                sub_1418bdac0(&local_b8, a2, v43, a4, &local_c8, /*out rax*/ &v44);
                if ((uint8_t)v44 == 0) {
                    v18 = (v44 & 0xffffffffffffff00) | 0;
                    break;
                }
                v45 = as_f32(local_c8);
                if (!(v45 >= v27)) {
                    v27 = v45;
                    v14 = v39;
                    v15 = v40;
                    v16 = v41;
                }
            }
        }
        v46 = (uint32_t)v30 + 1;
        if (v46 <= 2) goto continue_141998506;
        if (!(((a2->f0x10_f32 + a2->f0x4_f32) * 0.5f - (a4->f0x10_f32 + a4->f0x4_f32 + a4->f0x1c_f32) * 0.33333334f) * v15 + ((a2->f0x0_f32 + a2->f0xc_f32) * 0.5f - (a4->f0xc_f32 + a4->f0x0_f32 + a4->f0x18_f32) * 0.33333334f) * v14 + ((a2->f0x14_f32 + a2->f0x8_f32) * 0.5f - (a4->f0x14_f32 + a4->f0x8_f32 + a4->f0x20_f32) * 0.33333334f) * v16 >= 0.0f)) {
            v14 = as_f32(as_u32(v14) ^ 0x80000000);
            v15 = as_f32(as_u32(v15) ^ 0x80000000);
            v16 = as_f32(as_u32(v16) ^ 0x80000000);
        }
        v47 = (void *)a5;
        if (v47 != NULL) {
            *(float_u *)v47 = v27;
        }
        v48 = (struct s_141998180_32 *)a6;
        if (v48 != NULL) {
            v48->f0x0_f32 = v14;
            v48->f0x4_f32 = v15;
            v48->f0x8_f32 = v16;
        }
        return ((uint64_t)v48 & 0xffffffffffffff00) | 1;
    continue_141998506:
        v28 = v28 + 1;
        v29 = v29 + 12;
        v30 = v46;
        v25 = as_f32(local_c4);
        v23 = as_f32(local_bc);
        v24 = as_f32(local_c0);
    }
    return v18;
}
