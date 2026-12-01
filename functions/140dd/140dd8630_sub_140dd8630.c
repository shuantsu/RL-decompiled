/* sub_140dd8630 @ 0x140dd8630
 * 107 bytes, 13 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140dd8630(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd8630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[1];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[30];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[136];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd8630_0) == 312, "");

// 0x140dd8630 sub_140dd8630 (107 bytes)
// likely: the result (heuristic)
uint128_t sub_140dd8630(struct s_140dd8630_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint8_t v2;
    float v3;

    if (a1 == NULL) {
        return a2;
    }
    v1 = a1->f0xa4_32;
    if (v1 == 0) {
        a1->f0x81_8 = 1;
        return a2;
    }
    v2 = a1->f0x7c_32;
    if ((v2 & 8) == 0 && a1->f0x130_64 == 0) {
        if ((v2 & 0x10) != 0) {
            a1->f0x81_8 = 5;
            return a2;
        }
        if ((v2 & 1) == 0) {
            v3 = a1->f0xa0_f32;
            if (!(v3 > as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * as_f32((uint32_t)a2))) {
                a1->f0x81_8 = 3;
                return (uint128_t)as_u32(v3);
            }
            a2 = (uint128_t)as_u32(v3);
        }
        a1->f0x81_8 = 4;
        return a2;
    }
    a1->f0x81_8 = 2;
    return a2;
}
