/* sub_141409320 @ 0x141409320
 * 111 bytes, 7 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141409320(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409320_0) == 16, "");

// 0x141409320 sub_141409320 (111 bytes)
// likely: the result (heuristic)
float sub_141409320(struct s_141409320_0 *a1)
{
    uint64_t v1, v2, v4, v6, v8;
    uint32_t v3;
    void *v5, *v7;

    v1 = a1->f0x8_64;
    if (v1 < 4) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = ((v1 - 4) >> 2) + 1;
        v3 = 0;
        v5 = (void *)(a1->f0x0_64 + 12);
        v6 = v4;
        do {
            v3 = as_u32(as_f32(v3) + *(float_u *)(v5 - 8) + *(float_u *)v5 + *(float_u *)(v5 + 8) + *(float_u *)(v5 + 16));
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        v2 = v4 << 2;
    }
    if (v2 < v1) {
        v7 = (void *)(a1->f0x0_64 + 4 + (v2 << 3));
        v8 = v1 - v2;
        do {
            v3 = as_u32(as_f32(v3) + *(float_u *)v7);
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return as_f32(v3);
}
