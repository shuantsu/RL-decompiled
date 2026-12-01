/* sub_14110ab60 @ 0x14110ab60
 * 67 bytes, 6 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14110ab60(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110a5c0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14110ab60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110ab60_0) == 24, "");

// 0x14110ab60 sub_14110ab60 (67 bytes)
// likely: the result (heuristic)
uint128_t sub_14110ab60(struct s_14110ab60_0 *a1, float a2)
{
    float v1;
    uint32_t v2, v3;

    if (f32_lessgreater(a2, 1.0f)) {
        v1 = 1.0f - a2;
        a1->f0x10_f32 = v1;
        return insert128(0x3f800000, as_u32(v1), 0, 32);
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v2 << 2)) = 0;
            v2 = v3;
        } while (v2 < a1->f0x14_32);
    }
    return 0x3f800000;
}
