/* sub_1410d8e50 @ 0x1410d8e50
 * 104 bytes, 5 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1410d8e50(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d8e50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d8e50_0) == 52, "");

// 0x1410d8e50 sub_1410d8e50 (104 bytes)
// likely: the result (heuristic)
float sub_1410d8e50(struct s_1410d8e50_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v3, v4, v8;
    uint32_t v2, v5, v7, v9;
    uint64_t v6;

    v1 = as_f32(a5);
    v2 = a1->f0x0_32;
    a1->f0x28_32 = as_u32(a2);
    a1->f0x2c_32 = as_u32(a3);
    a1->f0x30_32 = as_u32(a4);
    v3 = (float)(int64_t)(uint64_t)v2;
    v4 = v3 * v1;
    v5 = (uint32_t)f32_to_i64_trunc(v4) & 0xfffffffc;
    a1->f0x4_32 = v5;
    if (((uint32_t)(((uint64_t)v5 << 3) + 4111) & 0xfffffff0) < 0x19000) {
        v6 = v5;
        v7 = as_u32(v4);
    } else {
        v8 = 12288.0f / v3 * v3;
        v9 = (uint32_t)f32_to_i64_trunc(v8) & 0xfffffffc;
        a1->f0x4_32 = v9;
        v6 = v9;
        v7 = as_u32(v8);
    }
    if ((uint32_t)v6 >= v2) {
        a1->f0x4_32 = v6 - 4;
    }
    return as_f32(v7);
}
