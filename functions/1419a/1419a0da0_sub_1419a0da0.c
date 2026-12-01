/* sub_1419a0da0 @ 0x1419a0da0
 * 983 bytes, 23 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a0e6e sub_1419661c0
 *   0x1419a0e80 sub_141966700
 *   0x1419a0e93 sub_141966ac0
 *   0x1419a0f2d sub_141964cb0
 *   0x1419a1127 (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a0da0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a0da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[44];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a0da0_1) == 72, "");

struct s_1419a0da0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a0da0_0) == 76, "");

// 0x1419a0da0 sub_1419a0da0 (983 bytes)
// likely: the result (heuristic)
int8_t sub_1419a0da0(struct s_1419a0da0_0 *a1, struct s_1419a0da0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint64_t v5;
    bool v16;
    uint128_t v21;
    void *v22;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;

    v1 = a2->f0x44_f32;
    v2 = as_f32(a9);
    v3 = as_f32(a7) - v2;
    if (!f32_lessgreater(v1, 0.0f)) {
        v4 = a2->f0x40_f32;
        if (!(v4 > 0.0f)) {
            if (!(v3 > 0.0f)) goto L_1419a0e69;
            if (!(v4 > 0.0f)) {
                return 1;
            }
        }
        if (!(v3 > -0.0f)) {
            return 1;
        }
    } else {
        if (!(v1 > 0.0f)) {
            if (!(v3 > 0.0f) && v3 >= v1) goto L_1419a0e69;
            if (!(v1 > 0.0f)) {
                return 1;
            }
        }
        if (!(v3 > -0.0f) || v3 >= v1) {
            return 1;
        }
    }
L_1419a0e69:
    if ((uint8_t)sub_1419661c0(a2, a3) == 0) {
        return 1;
    }
    v5 = sub_141966700(a2, a3);
    sub_141966ac0(a2, &local_c8, a3);
    v6 = a1->f0x0_f32;
    v7 = a1->f0x8_f32;
    v8 = a1->f0x4_f32;
    v9 = v6 * as_f32(local_c0) - v7 * as_f32(local_c8);
    v10 = v7 * as_f32(local_c4) - v8 * as_f32(local_c0);
    v11 = v8 * as_f32(local_c8) - v6 * as_f32(local_c4);
    local_d8 = as_u32(v10);
    local_d4 = as_u32(v9);
    local_d0 = as_u32(v11);
    if (!(v9 >= 0.0f)) {
        local_d8 = as_u32(v10) ^ 0x80000000;
        local_d4 = as_u32(v9) ^ 0x80000000;
        local_d0 = as_u32(v11) ^ 0x80000000;
    }
    sub_141964cb0(a2, &local_d8, a3);
    v12 = as_f32(local_d4);
    if (!(v12 >= 0.0f)) {
        return 1;
    }
    v13 = as_f32(local_d8);
    v14 = as_f32(local_d0);
    v15 = v13 * v13 + v12 * v12 + v14 * v14;
    if (!(v15 > 0.0f)) {
        return 1;
    }
    v16 = !(0.0f >= a2->f0x40_f32);
    v17 = 1.0f / f32_sqrt(v15);
    v18 = v13 * v17;
    v19 = v17 * v12;
    v20 = v14 * v17;
    local_d4 = as_u32(v19);
    v21 = (uint128_t)as_u32(v3 * v19);
    local_d8 = as_u32(v18);
    local_d0 = as_u32(v20);
    if (v16 || !(0.0f >= a2->f0x44_f32)) {
        v18 = as_f32(as_u32(v18) ^ 0x80000000);
        local_d8 = as_u32(v18);
        v19 = as_f32(as_u32(v19) ^ 0x80000000);
        local_d4 = as_u32(v19);
        v20 = as_f32(as_u32(v20) ^ 0x80000000);
        local_d0 = as_u32(v20);
        v21 = v21 ^ 0x80000000;
    }
    v22 = (void *)a1->f0x10_64;
    v23 = ((float)(int64_t)(uint64_t)a4 + as_f32(a6)) * a2->f0xc_f32;
    v24 = v2 * a1->f0x24_f32;
    v25 = v18 * a1->f0x1c_f32 + v19 * a1->f0x28_f32 + v20 * a1->f0x34_f32;
    v26 = v2 * a1->f0x2c_f32;
    v27 = v18 * a1->f0x20_f32 + v19 * a1->f0x2c_f32;
    v28 = v20 * a1->f0x38_f32;
    v29 = v23 * a1->f0x1c_f32 + v2 * a1->f0x28_f32;
    v30 = (float)(int64_t)(uint64_t)a5;
    local_b8 = as_u32(v18 * a1->f0x18_f32 + v19 * a1->f0x24_f32 + v20 * a1->f0x30_f32);
    v31 = v23 * a1->f0x18_f32;
    v32 = v30 + as_f32(a8);
    v33 = v23 * a1->f0x20_f32;
    local_b4 = as_u32(v25);
    local_b0 = as_u32(v27 + v28);
    v34 = v32 * a2->f0x10_f32;
    v35 = v29 + v34 * a1->f0x34_f32 + a1->f0x40_f32;
    v36 = v33 + v26 + v34 * a1->f0x38_f32 + a1->f0x44_f32;
    local_ac = as_u32(v31 + v24 + v34 * a1->f0x30_f32 + a1->f0x3c_f32);
    local_a8 = as_u32(v35);
    local_a4 = as_u32(v36);
    VCALL(v22, 0)(v22, &local_ac, &local_b8, v21, 0, (uint32_t)v5) /* likely */;
    a1->f0x48_32 = a1->f0x48_32 + 1;
    return 1;
}
