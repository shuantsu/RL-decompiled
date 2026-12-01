/* sub_1408cc780 @ 0x1408cc780
 * 160 bytes, 10 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408cc780(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408cc780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408cc780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[4];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[3];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[60];
    uint64_t f0xf0_64; /* struct s_1408cc780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc780_0) == 248, "");

// 0x1408cc780 sub_1408cc780 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1408cc780(struct s_1408cc780_0 *a1, uint32_t a2)
{
    float v1, v2, v3, v5;
    uint32_t v4;
    struct s_1408cc780_0 *v6;

    for (;;) {
        v1 = a1->f0x98_f32;
        if (a2 == 0) {
            a1->f0xac_32 = 0;
            v2 = as_f32((uint32_t)((uint128_t)as_u32(0.0f - v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v3 = v2 * a1->f0xa0_f32;
            v4 = 0;
        } else {
            a1->f0xac_32 = 0x3f800000;
            v5 = as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v3 = v5 * a1->f0x9c_f32;
            v4 = 0x3f800000;
        }
        a1->f0xb0_f32 = v3;
        if (0.0f >= v3) {
            a1->f0x98_32 = v4;
            a1->f0xb0_32 = 0;
        }
        v6 = (struct s_1408cc780_0 *)a1->f0xf0_64;
        if (v6 == NULL || (a1->f0xa8_8 & 0x20) == 0) {
            return;
        }
        a1 = v6;
    }
}
