/* sub_14081b280 @ 0x14081b280
 * 136 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081b2bf sqrtf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14081b280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14081b280_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081b280_0) == 12, "");

// 0x14081b280 sub_14081b280 (136 bytes)
// likely: that there is no result (heuristic)
void sub_14081b280(struct s_14081b280_0 *a1)
{
    float v1, v2, v3, v4, v5, v7, v8, v9;
    uint128_t v6;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    if (0.0f > v5) {
        v6 = sqrtf(v5, v4) /* likely */;
    } else {
        v6 = (uint128_t)as_u32(f32_sqrt(v5));
    }
    if (f32_unordered(as_f32((uint32_t)v6), 0.0f) || f32_lessgreater(as_f32((uint32_t)v6), 0.0f)) {
        v7 = 1.0f / as_f32((uint32_t)v6);
        v8 = v7 * a1->f0x4_f32;
        v9 = v7 * a1->f0x8_f32;
        a1->f0x0_f32 = v7 * a1->f0x0_f32;
        a1->f0x4_f32 = v8;
        a1->f0x8_f32 = v9;
    }
    return;
}
