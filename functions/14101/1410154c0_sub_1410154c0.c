/* sub_1410154c0 @ 0x1410154c0
 * 356 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101552d log (import)
 *   0x141015541 exp (import)
 *   0x141015556 cos (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410154c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410154c0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410154c0_2) == 12, "");

struct s_1410154c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410154c0_0) == 24, "");

// 0x1410154c0 sub_1410154c0 (356 bytes)
// likely: that there is no result (heuristic)
void sub_1410154c0(struct s_1410154c0_0 *a1, uint32_t a2, struct s_1410154c0_2 *a3)
{
    float v1, v12, v13, v14, v15, v16, v20;
    int64_t v2;
    double v3, v5, v6, v10;
    uint128_t v4, v7, v8, v9, v11;
    uint32_t v17, v18, v19;

    v1 = a3->f0x8_f32;
    v2 = a2;
    if (f32_lessgreater(v1, 0.0f)) {
        v3 = (double)v2;
        v4 = v_fconvert32to64x2((uint64_t)a3->f0x4_32);
        v5 = v3 * 0.5;
        v6 = f64_min_x86(as_f64((uint64_t)v4), v3);
        v7 = log(v5 / v6, insert128(v4, as_u64(v6), 0, 64), 0.0) /* likely */;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v1));
        v9 = exp(insert128(v7, as_u64(as_f64((uint64_t)v7) * as_f64((uint64_t)v8)), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000), v8) /* likely */;
        v10 = 2.0 - as_f64((uint64_t)cos(insert128(v9, as_u64(as_f64((uint64_t)v9) * v5 / v3 * 6.283185307179586), 0, 64)) /* likely */);
        v11 = v_fsqrt64x2(insert128(0x4000000000000000, as_u64(v10 * v10 - 1.0), 0, 64));
        v12 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v11, as_u64(as_f64((uint64_t)v11) - v10), 0, 64)));
        v13 = 1.0f;
        v14 = v12 + 1.0f;
    } else {
        v13 = 1.0f;
        v14 = 1.0f;
        v12 = 0.0f;
    }
    v15 = a3->f0x4_f32;
    v16 = (float)v2;
    if (!(v15 >= v16)) {
        v13 = v15 / v16;
    }
    a1->f0x10_f32 = v13;
    if (a3->f0x0_32 == 0) {
        a1->f0x10_f32 = v13 * 6.2831855f;
    }
    a1->f0x4_f32 = v14;
    a1->f0x8_f32 = v12;
    v17 = a3->f0x0_32;
    v18 = a1->f0x14_32;
    if (v18 == v17) {
        v19 = v17;
        a1->f0x14_32 = v19;
        return;
    }
    if (v18 != 0) {
        if (v17 != 0) {
            v19 = v17;
            a1->f0x14_32 = v19;
            return;
        }
        v20 = a1->f0xc_f32 * 6.2831855f;
    } else {
        v20 = a1->f0xc_f32 * 0.15915494f;
    }
    a1->f0xc_f32 = v20;
    v19 = a3->f0x0_32;
    a1->f0x14_32 = v19;
    return;
}
