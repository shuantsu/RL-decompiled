/* sub_1406637a0 @ 0x1406637a0
 * 201 bytes, 6 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1406637a0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406637a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406637a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[99];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    uint8_t _pad_0x2e8[248];
    union { uint32_t f0x3e0_32; float f0x3e0_f32; };
    uint32_t f0x3e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406637a0_0) == 1000, "");

// 0x1406637a0 sub_1406637a0 (201 bytes)
// likely: the result (heuristic)
float sub_1406637a0(struct s_1406637a0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5;
    int32_t v6;

    v1 = f32_min_x86(1.5f, a2);
    v2 = a1->f0x2e4_f32;
    if (!(0.004f > v2)) {
        if (v1 > v2 + v2) {
            v1 = f32_min_x86(v1, v2 * 3.0f);
        }
        v3 = f32_min_x86(0.99f, v1 * 0.01f + v2 * 0.99f);
    } else {
        v3 = f32_min_x86(0.3f, v1);
    }
    a1->f0x2e4_f32 = v3;
    v4 = v3 * 255.0f;
    a1->f0x3e0_f32 = v3;
    v5 = v4 + v4;
    a1->f0x3e4_32 = as_u32(v1 - v3) & 0x7fffffff;
    v6 = -((int32_t)f32_to_i32_nearest(-0.5f - v5) >> 1);
    a1->f0x280_8 = v6 < 256 ? (uint32_t)(uint8_t)v6 : 255;
    return v5;
}
