/* sub_140646b20 @ 0x140646b20
 * 178 bytes, 8 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140646b34 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140646b20(i64 a0@rcx, i64 a1@rdx (unused), f32 a2@xmm2)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140646b20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140646b20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[116];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140646b20_0) == 132, "");

// 0x140646b20 sub_140646b20 (178 bytes)
// likely: the result (heuristic)
int32_t sub_140646b20(struct s_140646b20_0 *a1, uint64_t a2, float a3)
{
    float v1, v3, v4;
    uint64_t v2;
    uint128_t v5;
    double v6;

    v1 = as_f32((uint32_t)VCALL(a1, 79)(a1) /* likely */);
    a1->f0x80_f32 = v1;
    if (f32_unordered(v1, 0.0f)) {
        v2 = 116;
    } else if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 120;
    } else {
        v2 = 116;
    }
    v3 = *(float_u *)((void *)a1 + v2);
    if (0.0f >= v3) {
        a1->f0x7c_f32 = v1;
        return v2;
    }
    v4 = a1->f0x7c_f32;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    v6 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v3))) * (double)a3;
    if (!(v4 > v1)) {
        a1->f0x7c_f32 = f32_min_x86(as_f32((uint32_t)v_fconvert64to32x2(insert128(v5, as_u64(as_f64((uint64_t)v5) + v6), 0, 64))), v1);
        return v2;
    }
    a1->f0x7c_f32 = f32_max_x86(as_f32((uint32_t)v_fconvert64to32x2(insert128(v5, as_u64(as_f64((uint64_t)v5) - v6), 0, 64))), v1);
    return v2;
}
