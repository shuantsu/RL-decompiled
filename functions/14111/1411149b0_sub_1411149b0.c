/* sub_1411149b0 @ 0x1411149b0
 * 165 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141114a13 cosf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411149b0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411148e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411149b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411149b0_0) == 24, "");

// 0x1411149b0 sub_1411149b0 (165 bytes)
// likely: the result (heuristic)
float sub_1411149b0(struct s_1411149b0_0 *a1, uint128_t a2)
{
    float v1, v3, v5, v7, v8;
    uint128_t v2, v6;
    bool v4;

    v1 = as_f32((uint32_t)a2) + a1->f0x14_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    v3 = a1->f0x10_f32;
    a1->f0x14_f32 = v1;
    v4 = !(v3 >= 0.0f);
    if (!v4 && v1 > v3) {
        a1->f0x14_f32 = v3;
        v2 = (uint128_t)as_u32(v3);
    }
    v5 = a1->f0x8_f32 * 6.2831855f;
    v6 = cosf(insert128(v2, as_u32(as_f32((uint32_t)v2) * 6.2831855f * a1->f0x4_f32 + v5), 0, 32), v5) /* likely */;
    v7 = as_f32((uint32_t)v6) * a1->f0x0_f32;
    if (v4) {
        v8 = v7;
    } else {
        v8 = v7 * (1.0f - f32_min_x86(as_f32((uint32_t)v2) / v3, 1.0f));
    }
    return v8 + a1->f0xc_f32;
}
