/* sub_1411150c0 @ 0x1411150c0
 * 171 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411150e4 fmodf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1411150c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411150c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411150c0_0) == 8, "");

// 0x1411150c0 sub_1411150c0 (171 bytes)
// likely: the result (heuristic)
struct s_1411150c0_0 *sub_1411150c0(struct s_1411150c0_0 *a1, void *a2)
{
    float v1;
    int32_t v2, v5;
    bool v3, v6;
    uint128_t v4, v7;

    v1 = *(float_u *)a2;
    if (!(as_f32((uint32_t)fmodf(v1, 1.0f) /* likely */) > 0.5f)) {
        v2 = f32_to_i32_trunc(v1);
        if (v2 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)), v1)) {
                v3 = (int32_t)as_u32(v1) < 0;
                v4 = v2 - ((uint32_t)(((uint8_t)v3 << 1) | v3) & 1);
                v1 = as_f32((uint32_t)v_sitof32x4(v4));
            }
        }
    } else {
        v5 = f32_to_i32_trunc(v1);
        if (v5 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v5)), v1)) {
                v6 = (int32_t)as_u32(v1) < 0;
                v7 = v5 + (((uint32_t)(((uint8_t)v6 << 1) | v6) & 1) ^ 1);
                v1 = as_f32((uint32_t)v_sitof32x4(v7));
            }
        }
    }
    a1->f0x0_f32 = v1;
    a1->f0x4_32 = f32_to_i32_trunc(*(float_u *)a2);
    return a1;
}
