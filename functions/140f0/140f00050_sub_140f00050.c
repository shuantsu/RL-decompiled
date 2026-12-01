/* sub_140f00050 @ 0x140f00050
 * 533 bytes, 21 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f001d0 sqrt (import)
 *   0x140f00209 sqrt (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140f00050(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f00050_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00050_3) == 12, "");

struct s_140f00050_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00050_2) == 12, "");

struct s_140f00050_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00050_1) == 12, "");

// 0x140f00050 sub_140f00050 (533 bytes)
// likely: the result (heuristic)
__regs_t sub_140f00050(void *a1, struct s_140f00050_1 *a2, struct s_140f00050_2 *a3, struct s_140f00050_3 *a4, uint32_t a5)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v20;
    uint128_t v3, v15, v18, v19;
    double v16;
    uint64_t v21;

    v1 = as_f32(a5);
    v2 = a4->f0x0_f32;
    v3 = (uint128_t)as_u32(v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (0.0001f > as_f32((uint32_t)v3)) {
        v3 = (uint128_t)a4->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (0.0001f > as_f32((uint32_t)v3)) {
            v3 = (uint128_t)a4->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (0.0001f > as_f32((uint32_t)v3)) {
                return __regs(/*rax*/ 0, /*xmm0*/ v3);
            }
        }
    }
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        return __regs(/*rax*/ 0, /*xmm0*/ v3);
    }
    v4 = a4->f0x4_f32;
    v5 = a4->f0x8_f32;
    v6 = (v4 * a3->f0x4_f32 + v2 * a3->f0x0_f32 + v5 * a3->f0x8_f32) / (v2 * v2 + v4 * v4 + v5 * v5);
    v7 = v6 * v2;
    v8 = v6 * v4;
    v9 = v6 * v5;
    if (0.0001f > as_f32(as_u32(v7) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) {
        v3 = (uint128_t)as_u32(v9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (0.0001f > as_f32((uint32_t)v3)) {
            return __regs(/*rax*/ 1, /*xmm0*/ v3);
        }
    }
    v10 = a2->f0x0_f32;
    v11 = a2->f0x4_f32;
    v12 = a2->f0x8_f32;
    v13 = v11 * v8;
    v14 = v10 * v7 + v13 + v12 * v9;
    if (0.0f >= v14) {
        v3 = (uint128_t)as_u32(v13);
        return __regs(/*rax*/ 1, /*xmm0*/ v3);
    }
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v7 * v7 + v8 * v8 + v9 * v9));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = as_f64((uint64_t)sqrt(v15, v15, v14, v4) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
    }
    v17 = (float)v16;
    v18 = v_fconvert32to64x2((uint64_t)as_u32(v11 * v11 + v10 * v10 + v12 * v12));
    if (0.0 > as_f64((uint64_t)v18)) {
        v19 = sqrt(v18) /* likely */;
    } else {
        v19 = v_fsqrt64x2(v18);
    }
    v20 = (float)as_f64((uint64_t)v19) / v17;
    v21 = v17 / v1 > v20 ? (uint32_t)0xffffffff : 1;
    return __regs(/*rax*/ v21, /*xmm0*/ insert128(v19, as_u32(v20), 0, 32));
}
