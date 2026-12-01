/* sub_1402dc010 @ 0x1402dc010
 * 339 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dc0a1 powf (import)
 *   0x1402dc0b6 powf (import)
 *   0x1402dc0cb powf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402dc010(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402dc010_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402dc010_0) == 16, "");

// 0x1402dc010 sub_1402dc010 (339 bytes)
// likely: the result (heuristic)
void *sub_1402dc010(struct s_1402dc010_0 *a1, void *a2, uint32_t a3)
{
    float v1, v3, v5, v7, v8, v9, v10, v11, v14, v15, v16, v17;
    uint128_t v2, v4, v6, v12, v13;

    v1 = a1->f0x0_f32;
    if (!(0.0f > v1)) {
        v2 = (uint128_t)as_u32(f32_min_x86(v1, 1.0f));
    } else {
        v2 = 0;
    }
    v3 = a1->f0x4_f32;
    if (!(0.0f > v3)) {
        v4 = (uint128_t)as_u32(f32_min_x86(v3, 1.0f));
    } else {
        v4 = 0;
    }
    v5 = a1->f0x8_f32;
    if (!(0.0f > v5)) {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
    } else {
        v6 = 0;
    }
    v7 = a1->f0xc_f32;
    if (0.0f > v7) {
        v8 = 0.0f;
    } else {
        v8 = f32_min_x86(v7, 1.0f);
    }
    if (a3 == 0) {
        v9 = as_f32((uint32_t)v2);
        v10 = as_f32((uint32_t)v4);
        v11 = as_f32((uint32_t)v6);
    } else {
        v12 = powf(v2, 0.45454544f) /* likely */;
        v13 = powf(v4, 0.45454544f) /* likely */;
        v11 = as_f32((uint32_t)powf(v6, 0.45454544f) /* likely */);
        v9 = as_f32((uint32_t)v12);
        v10 = as_f32((uint32_t)v13);
    }
    v14 = v8 * 255.999f;
    v15 = v9 * 255.999f;
    v16 = v10 * 255.999f;
    v17 = v11 * 255.999f;
    *(uint8_t *)(a2 + 3) = (uint8_t)(f32_to_i32_nearest(v14 + v14 - 0.5f) >> 1);
    *(uint8_t *)(a2 + 2) = (uint8_t)(f32_to_i32_nearest(v15 + v15 - 0.5f) >> 1);
    *(uint8_t *)(a2 + 1) = (uint8_t)(f32_to_i32_nearest(v16 + v16 - 0.5f) >> 1);
    *(uint8_t *)a2 = (uint8_t)(f32_to_i32_nearest(v17 + v17 - 0.5f) >> 1);
    return a2;
}
