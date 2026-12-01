/* sub_1414665f0 @ 0x1414665f0
 * 90 bytes, 3 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1414665f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414665f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414665f0_0) == 40, "");

// 0x1414665f0 sub_1414665f0 (90 bytes)
// likely: the result (heuristic)
float sub_1414665f0(struct s_1414665f0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    uint64_t v3;

    v1 = (a1->f0x24_32 + 1) & 7;
    a1->f0x24_32 = v1;
    v2 = (void *)a1 + ((uint64_t)v1 << 2);
    v3 = (uint64_t)*(uint32_u *)v2 * 0x2ab5245e + a1->f0x20_32;
    a1->f0x20_32 = (uint32_t)(v3 >> 32);
    v4 = (v3 >> 32) + v3;
    if (v4 >= (uint32_t)(v3 >> 32)) {
        v5 = v4;
    } else {
        a1->f0x20_32 = (uint32_t)(v3 >> 32) + 1;
        v5 = v4 + 1;
    }
    v6 = 0xfffffffe - v5;
    *(uint32_u *)v2 = v6;
    return (float)(int64_t)(uint64_t)(v6 >> 8) / 16777215.0f;
}
