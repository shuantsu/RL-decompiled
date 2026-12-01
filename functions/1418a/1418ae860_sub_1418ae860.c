/* sub_1418ae860 @ 0x1418ae860
 * 71 bytes, 10 blocks, 22 instructions; found by GapScan (Low confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1418ae860(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ae860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[724];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ae860_0) == 728, "");

// 0x1418ae860 sub_1418ae860 (71 bytes)
// likely: the result (heuristic)
uint128_t sub_1418ae860(struct s_1418ae860_0 *a1, uint64_t a2, uint32_t a3)
{
    float v1;

    v1 = a1->f0x2d4_f32;
    if (a3 == 0) {
        a2 = (uint32_t)a2 == 0;
    }
    if ((uint32_t)a2 != 0) {
        if (!(v1 >= 2.0f) && !(v1 >= 1.0f)) {
            return (uint128_t)as_u32(v1);
        }
    } else if (v1 > 1.0f && !(v1 >= 2.0f)) {
        return (uint128_t)as_u32(v1 - 1.0f);
    }
    return 0x3f800000;
}
