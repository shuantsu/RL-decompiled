/* sub_1405cdff0 @ 0x1405cdff0
 * 591 bytes, 11 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce11b sqrt (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1405cdff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cdff0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdff0_3) == 12, "");

struct s_1405cdff0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdff0_2) == 12, "");

struct s_1405cdff0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdff0_1) == 12, "");

struct s_1405cdff0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cdff0_32) == 12, "");

// 0x1405cdff0 sub_1405cdff0 (591 bytes)
// likely: the result (heuristic)
int32_t sub_1405cdff0(uint64_t a1, struct s_1405cdff0_1 *a2, struct s_1405cdff0_2 *a3, struct s_1405cdff0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    float v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25,
        v26, v27;
    struct s_1405cdff0_32 *v2;
    void *v4;
    uint128_t v6, v18, v19;

    v1 = as_f32(a6);
    v2 = (struct s_1405cdff0_32 *)a5;
    v3 = as_f32(a7);
    v4 = (void *)a8;
    v5 = *(float_u *)v4;
    *(uint32_u *)v4 = 0;
    if (!(v5 > 0.0f)) {
        return 0;
    }
    v6 = 0x47c34f80;
    v7 = 0.0f;
    do {
        v8 = a2->f0x4_f32;
        v9 = a2->f0x8_f32;
        v10 = a4->f0x8_f32;
        v11 = a2->f0x0_f32;
        v12 = v9 - v10;
        v13 = a4->f0x0_f32;
        v14 = a4->f0x4_f32;
        v15 = v11 - v13;
        v16 = v8 - v14;
        *(float_u *)&a8 = v10;
        v17 = v15 * v15 + v16 * v16 + v12 * v12;
        v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
        if (0.0 > as_f64((uint64_t)v18)) {
            v19 = sqrt(v18, v18, v17, v8) /* likely */;
            v10 = as_f32((uint32_t)a8);
        } else {
            v19 = v_fsqrt64x2(v18);
        }
        v20 = (float)as_f64((uint64_t)v19);
        if (v3 + v3 >= v20) {
            return 1;
        }
        if (0.01 > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v6, as_u32(as_f32((uint32_t)v6) - v20), 0, 32) & 0x7fffffff7fffffff))) break;
        v21 = v7 + v1;
        v22 = v1 * a3->f0x4_f32;
        v23 = v1 * a3->f0x0_f32 + v11;
        *(float_u *)v4 = v21;
        a2->f0x0_f32 = v23;
        v24 = v1 * a3->f0x8_f32;
        a2->f0x4_f32 = v22 + v8;
        v25 = v1 * v2->f0x0_f32 + v13;
        a2->f0x8_f32 = v24 + v9;
        v26 = v1 * v2->f0x4_f32;
        a4->f0x0_f32 = v25;
        v27 = v1 * v2->f0x8_f32 + v10;
        a4->f0x4_f32 = v26 + v14;
        a4->f0x8_f32 = v27;
        v6 = (uint128_t)as_u32(v20);
        v7 = v21;
    } while (v5 > v7);
    return 0;
}
