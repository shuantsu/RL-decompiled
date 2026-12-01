/* sub_1410d3230 @ 0x1410d3230
 * 253 bytes, 3 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d32aa log (import)
 *   0x1410d32be exp (import)
 *   0x1410d32d3 cos (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1410d3230(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d3230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d3230_1) == 12, "");

// 0x1410d3230 sub_1410d3230 (253 bytes)
// likely: the result (heuristic)
uint128_t sub_1410d3230(uint32_t a1, struct s_1410d3230_1 *a2, void *a3, void *a4)
{
    float v1, v12;
    uint128_t v2, v6, v7, v8, v10, v11;
    double v3, v4, v5, v9;

    v1 = a2->f0x8_f32;
    if (f32_lessgreater(v1, 0.0f)) {
        v2 = v_fconvert32to64x2((uint64_t)a2->f0x4_32);
        v3 = (double)(int64_t)(uint64_t)a1;
        v4 = f64_min_x86(as_f64((uint64_t)v2), v3);
        v5 = v3 * 0.5;
        v6 = log(v5 / v4, insert128(v2, as_u64(v4), 0, 64)) /* likely */;
        v7 = v_fconvert32to64x2((uint64_t)as_u32(v1));
        v8 = exp(insert128(v6, as_u64(as_f64((uint64_t)v6) * as_f64((uint64_t)v7)), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000), v7) /* likely */;
        v9 = 2.0 - as_f64((uint64_t)cos(insert128(v8, as_u64(as_f64((uint64_t)v8) * v5 / v3 * 6.283185307179586), 0, 64)) /* likely */);
        v10 = v_fsqrt64x2(insert128(0x4000000000000000, as_u64(v9 * v9 - 1.0), 0, 64));
        v11 = insert128(v10, as_u64(as_f64((uint64_t)v10) - v9), 0, 64);
        v12 = as_f32((uint32_t)v_fconvert64to32x2(v11));
        *(float_u *)a4 = v12;
        *(float_u *)a3 = v12 + 1.0f;
        return v11;
    }
    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = 0x3f800000;
    return 0x3f800000;
}
