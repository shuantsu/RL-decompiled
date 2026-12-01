/* sub_141758980 @ 0x141758980
 * 175 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758a18 atan2f (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1425578f0 g_1425578f0 write 4
 *   0x1425578f4 g_1425578f4 write 4
 *   0x1425578f8 g_1425578f8 write 4
 * interface:
 *   signature: f32@xmm0 sub_141758980(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141757d10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141758980_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758980_0) == 16, "");

// 0x141758980 sub_141758980 (175 bytes)
// likely: the result (heuristic)
float sub_141758980(struct s_141758980_0 *a1)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t v11;
    uint32_t v12;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0xc_f32;
    v4 = v2 * v2;
    v5 = v2 * a1->f0x4_f32;
    v6 = v3 * v1;
    v7 = v1 * a1->f0x4_f32 - v2 * v3;
    v8 = v1 * v1;
    v9 = v7 + v7;
    *(float_u *)&g_1425578f8 = v6 + v6 + (v5 + v5);
    *(float_u *)&g_1425578f0 = v9;
    v10 = 1.0f - (v8 + v8 + (v4 + v4));
    *(float_u *)&g_1425578f4 = v10;
    if (f32_lessgreater(v10, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v11 = atan2f((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(0x3f800000, as_u32(v10), 0, 32), r8, v1) /* likely */;
        v12 = as_u32(as_f32((uint32_t)v11) * 57.295776f);
    } else {
        v12 = 0;
    }
    return as_f32(v12);
}
