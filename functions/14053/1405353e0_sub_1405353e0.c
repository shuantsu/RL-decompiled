/* sub_1405353e0 @ 0x1405353e0
 * 496 bytes, 28 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053555f sqrt (import)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405353e0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405353e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405353e0_2) == 8, "");

struct s_1405353e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405353e0_0) == 8, "");

struct s_1405353e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405353e0_3) == 8, "");

// 0x1405353e0 sub_1405353e0 (496 bytes)
// likely: the result (heuristic)
int32_t sub_1405353e0(struct s_1405353e0_0 *a1, float a2, struct s_1405353e0_2 *a3, struct s_1405353e0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    float v3, v4, v5, v6, v7, v8, v9, v11, v12, v17, v19, v20, v21, v22, v23;
    uint64_t v10, v13;
    uint128_t v14, v15, v16;
    uint32_t v18;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a3->f0x0_f32;
    v4 = a3->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = v4 - a4->f0x4_f32;
    v7 = v4 + a4->f0x4_f32;
    v8 = v3 - a4->f0x0_f32;
    v9 = v3 + a4->f0x0_f32;
    if (!(v8 > v5)) {
        if (!(v5 > v9)) {
            v10 = 1;
            v11 = 0.0f;
        } else {
            v10 = 0;
            v11 = v5 - v9;
        }
    } else {
        v10 = 0;
        v11 = v5 - v8;
    }
    v12 = a1->f0x4_f32;
    if (!(v6 > v12)) {
        if (!(v12 > v7)) {
            v13 = 1;
            v14 = 0;
        } else {
            v13 = 0;
            v14 = (uint128_t)as_u32(v12 - v7);
        }
    } else {
        v13 = 0;
        v14 = (uint128_t)as_u32(v12 - v6);
    }
    if ((uint32_t)v10 == 0 || (uint32_t)v13 == 0) {
        v15 = v_fconvert32to64x2((uint64_t)insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)v14) + v11 * v11), 0, 32));
        if (0.0 > as_f64((uint64_t)v15)) {
            v16 = sqrt(v10, v13, v15, v7) /* likely */;
        } else {
            v16 = v_fsqrt64x2(v15);
        }
        v17 = (float)as_f64((uint64_t)v16);
        if (!(a2 >= v17)) {
            v18 = 0;
        } else {
            v19 = 1.0f / v17;
            *(float_u *)v1 = a2 - v17;
            *(uint64_u *)v2 = v_shuffle32x4(insert128(0x3f800000, as_u32(v19 * v11), 0, 32), insert128(0x3f800000, as_u32(v19 * as_f32((uint32_t)v14)), 0, 32), 0, 4, 1, 5);
            v18 = 1;
        }
    } else {
        v20 = v9 - v5;
        if (!(3.4e38f > v20)) {
            v20 = 3.4e38f;
        } else {
            *(uint64_u *)v2 = 0x3f800000;
        }
        v21 = a1->f0x0_f32 - v8;
        if (v20 > v21) {
            *(uint64_u *)v2 = 0xbf800000;
            v20 = v21;
        }
        v22 = v7 - a1->f0x4_f32;
        if (v20 > v22) {
            *(uint64_u *)v2 = 0x3f80000000000000;
            v20 = v22;
        }
        v23 = a1->f0x4_f32 - v6;
        if (v20 > v23) {
            *(uint64_u *)v2 = 0xbf80000000000000;
            v20 = v23;
        }
        *(float_u *)v1 = v20 + a2;
        v18 = 1;
    }
    return v18;
}
