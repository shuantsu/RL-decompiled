/* sub_1402d5dd0 @ 0x1402d5dd0
 * 369 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5e57 powf (import)
 *   0x1402d5e93 powf (import)
 *   0x1402d5ec5 powf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1402d5dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5dd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5dd0_0) == 16, "");

// 0x1402d5dd0 sub_1402d5dd0 (369 bytes)
// likely: the result (heuristic)
float sub_1402d5dd0(struct s_1402d5dd0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3, v4, v5, v10;
    int32_t v6, v8, v11, v13;
    uint8_t v7, v9, v12, v14;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x4_f32;
    v2 = a1->f0x0_f32;
    v3 = f32_max_x86(1e-5f, f32_max_x86(v2, f32_max_x86(v1, a1->f0x8_f32)));
    v4 = 1.0f / v3;
    v5 = v4 * a1->f0xc_f32;
    v6 = f32_to_i32_trunc(as_f32((uint32_t)powf(insert128(0x3f800000, as_u32(v4 * v2), 0, 32), 0.45454544f, v1) /* likely */) * 255.0f);
    if (v6 > -1) {
        v7 = v6 < 255 ? v6 : 255;
    } else {
        v7 = 0;
    }
    *(uint8_t *)&shadow_0[2] = v7;
    v8 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v6, 0.45454544f) /* likely */) * 255.0f);
    if (v8 > -1) {
        v9 = v8 < 255 ? v8 : 255;
    } else {
        v9 = 0;
    }
    *(uint8_t *)&shadow_0[1] = v9;
    v10 = as_f32((uint32_t)powf((uint32_t)v8, 0.45454544f) /* likely */) * 255.0f;
    v11 = f32_to_i32_trunc(v10);
    if (v11 > -1) {
        v12 = v11 < 255 ? v11 : 255;
    } else {
        v12 = 0;
    }
    *(uint8_t *)shadow_0 = v12;
    v13 = f32_to_i32_trunc(v5 * 255.0f);
    if (v13 < 0) {
        v14 = 0;
    } else {
        v14 = v13 < 255 ? v13 : 255;
    }
    *(uint8_t *)&shadow_0[3] = v14;
    *(uint32_u *)a2 = *(uint32_u *)shadow_0;
    *(float_u *)a3 = v3;
    return v10;
}
