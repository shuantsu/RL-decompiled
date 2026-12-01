/* sub_1407d9bf0 @ 0x1407d9bf0
 * 514 bytes, 19 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d9d62 sqrt (import)
 *   0x1407d9d71 sub_14080a340
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1407d9bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d9bf0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9bf0_0) == 12, "");

struct s_1407d9bf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9bf0_1) == 12, "");

struct s_1407d9bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9bf0_2) == 12, "");

struct s_1407d9bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d9bf0_32) == 1388, "");

// 0x1407d9bf0 sub_1407d9bf0 (514 bytes)
// likely: the result (heuristic)
__regs_t sub_1407d9bf0(struct s_1407d9bf0_0 *a1, struct s_1407d9bf0_1 *a2, struct s_1407d9bf0_2 *a3, uint32_t a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v23, v24, v26,
        v28;
    uint64_t v16, v29;
    uint128_t v17, v18, v22, v25, v27;

    v1 = as_f32(a5);
    if (0.0f > v1) {
        v1 = 0.01f;
    }
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = v2 - a2->f0x0_f32;
    v5 = v3 - a2->f0x4_f32;
    v6 = a3->f0x0_f32 - a2->f0x0_f32;
    v7 = a3->f0x4_f32 - a2->f0x4_f32;
    v8 = v5 * v7 + v4 * v6 + 0.0f;
    if (!(0.0f >= v8)) {
        v9 = v6 * v6 + v7 * v7 + 0.0f;
        if (!(v8 >= v9)) {
            v10 = v8 / v9;
            v11 = v2 - (v10 * v6 + a2->f0x0_f32);
            v12 = v3 - (v10 * v7 + a2->f0x4_f32);
            v13 = v11 * v11;
            v14 = 0.0f - (v10 * 0.0f + 0.0f);
            v15 = v14 * v14;
            v16 = (uint64_t)as_u32(v12 * v12 + v13 + v15);
            v17 = (uint128_t)as_u32(v15);
            v18 = (uint128_t)as_u32(v13);
        } else {
            v19 = v3 - a3->f0x4_f32;
            v20 = v2 - a3->f0x0_f32;
            v21 = v20 * v20;
            v16 = (uint64_t)as_u32(v19 * v19 + v21 + 0.0f);
            v10 = 1.0f;
            v17 = (uint128_t)as_u32(v9);
            v18 = (uint128_t)as_u32(v21);
        }
        v22 = v_fconvert32to64x2(v16);
    } else {
        v23 = v4 * v4 + v5 * v5 + 0.0f;
        v22 = v_fconvert32to64x2((uint64_t)as_u32(v23));
        v10 = 0.0f;
        v17 = (uint128_t)as_u32(v23);
        v18 = (uint128_t)as_u32(v2);
    }
    v24 = (a3->f0x8_f32 - a2->f0x8_f32) * v10 + a2->f0x8_f32 - a1->f0x8_f32;
    if (0.0 > as_f64((uint64_t)v22)) {
        v25 = sqrt(v22, v17, v22, v18) /* likely */;
    } else {
        v25 = v_fsqrt64x2(v22);
    }
    v26 = (float)as_f64((uint64_t)v25);
    if (!(v1 > v26)) {
        v27 = insert128(v25, as_u32(v26), 0, 32);
        return __regs(/*rax*/ 0, /*xmm0*/ v27);
    }
    v28 = *(float_u *)(sub_14080a340() + 1384) * 0.5f;
    if (!(v28 > as_f32(as_u32(v24) & 0x7fffffff))) {
        v27 = (uint128_t)as_u32(v28);
        return __regs(/*rax*/ 0, /*xmm0*/ v27);
    }
    if (a4 == 0) {
        v29 = 1;
        return __regs(/*rax*/ v29, /*xmm0*/ (uint128_t)as_u32(v28));
    }
    if (!(0.0001f > as_f32(as_u32(0.0f - v10) & 0x7fffffff))) {
        v29 = !(0.0001f > as_f32(as_u32(1.0f - v10) & 0x7fffffff));
        return __regs(/*rax*/ v29, /*xmm0*/ u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    }
    v27 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return __regs(/*rax*/ 0, /*xmm0*/ v27);
}
