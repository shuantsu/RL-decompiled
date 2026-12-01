/* sub_140377990 @ 0x140377990
 * 833 bytes, 25 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403779d7 sub_1403775a0
 *   0x140377c9a sqrt (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140377990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140377990_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140377990_0) == 16, "");

// 0x140377990 sub_140377990 (833 bytes)
// likely: the result (heuristic)
struct s_140377990_0 *sub_140377990(struct s_140377990_0 *a1, void *a2, int32_t a3)
{
    int64_t v1, v5, v33;
    float v2, v3, v4, v7, v8, v12, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v34, v35, v36;
    uint128_t v6, v18, v38;
    uint64_t v9, v10, v13;
    void *v11;
    uint32_t v19;
    double v37;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;

    v1 = a3;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if (a3 == 0) {
        return a1;
    }
    sub_1403775a0(&local_a8, a2, (uint32_t)a3);
    v2 = (as_f32(local_a8) + as_f32(local_9c)) * 0.5f;
    v3 = (as_f32(local_a4) + as_f32(local_98)) * 0.5f;
    v4 = (as_f32(local_a0) + as_f32(local_94)) * 0.5f;
    a1->f0x0_f32 = v2;
    a1->f0x4_f32 = v3;
    a1->f0x8_f32 = v4;
    a1->f0xc_32 = 0;
    if (a3 < 4) {
        v5 = 0;
        v6 = (uint128_t)as_u32(v2);
        v7 = v3;
        v8 = 0.0f;
        v9 = (uint64_t)&local_a8;
    } else {
        v10 = ((uint64_t)(v1 - 4) >> 2) + 1;
        v6 = (uint128_t)as_u32(v2);
        v7 = v3;
        v11 = a2 + 8;
        v12 = 0.0f;
        v13 = v10;
        for (;;) {
            v14 = v7 - *(float_u *)(v11 - 4);
            v15 = as_f32((uint32_t)v6) - *(float_u *)(v11 - 8);
            v16 = v4 - *(float_u *)v11;
            v17 = v14 * v14 + v15 * v15 + v16 * v16;
            if (!(v17 > v12)) {
                v18 = v6;
                v19 = as_u32(v7);
                v20 = v4;
                v17 = v12;
            } else {
                a1->f0xc_f32 = v17;
                v12 = v17;
                v18 = a1->f0x0_32;
                v19 = a1->f0x4_32;
                v20 = a1->f0x8_f32;
            }
            v21 = v7 - *(float_u *)(v11 + 8);
            v22 = as_f32((uint32_t)v6) - *(float_u *)(v11 + 4);
            v23 = v4 - *(float_u *)(v11 + 12);
            v24 = v21 * v21 + v22 * v22 + v23 * v23;
            if (!(v24 > v12)) {
                v18 = v6;
                v19 = as_u32(v7);
                v20 = v4;
            } else {
                a1->f0xc_f32 = v24;
                v12 = v24;
                v17 = v24;
            }
            v25 = v7 - *(float_u *)(v11 + 20);
            v26 = as_f32((uint32_t)v6) - *(float_u *)(v11 + 16);
            v27 = v4 - *(float_u *)(v11 + 24);
            v28 = v25 * v25 + v26 * v26 + v27 * v27;
            if (!(v28 > v12)) {
                v18 = v6;
                v19 = as_u32(v7);
                v20 = v4;
            } else {
                a1->f0xc_f32 = v28;
                v12 = v28;
                v17 = v28;
            }
            v29 = v7 - *(float_u *)(v11 + 32);
            v30 = as_f32((uint32_t)v6) - *(float_u *)(v11 + 28);
            v31 = v4 - *(float_u *)(v11 + 36);
            v8 = v29 * v29 + v30 * v30 + v31 * v31;
            if (!(v8 > v12)) {
                v8 = v12;
                v12 = v17;
            } else {
                a1->f0xc_f32 = v8;
                v6 = v18;
                v7 = as_f32(v19);
                v4 = v20;
                v12 = v8;
            }
            v9 = v13 - 1;
            if (v13 != 1) {
                v11 = v11 + 48;
                v13 = v9;
            } else {
                break;
            }
        }
        v5 = v10 << 2;
    }
    if (v5 < v1) {
        v9 = (uint64_t)a2 + ((v5 + ((v5 + 1) << 1)) << 2);
        v32 = a1->f0xc_f32;
        v33 = v1 - v5;
        for (;;) {
            v34 = v7 - *(float_u *)(v9 - 4);
            v35 = as_f32((uint32_t)v6) - *(float_u *)(v9 - 8);
            v36 = v4 - *(float_u *)v9;
            v8 = v34 * v34 + v35 * v35 + v36 * v36;
            if (!(v8 > v32)) {
                v8 = v32;
            } else {
                a1->f0xc_f32 = v8;
                v32 = v8;
            }
            v9 = v9 + 12;
            v1 = v33 - 1;
            if (v33 != 1) {
                v33 = v1;
            } else {
                break;
            }
        }
    }
    v37 = (double)v8;
    if (0.0 > v37) {
        v38 = sqrt(v9, v1, __noarg, v6) /* likely */;
    } else {
        v38 = v_fsqrt64x2((uint128_t)as_u64(v37));
    }
    a1->f0xc_f32 = (float)as_f64((uint64_t)v38) * 1.001f;
    return a1;
}
