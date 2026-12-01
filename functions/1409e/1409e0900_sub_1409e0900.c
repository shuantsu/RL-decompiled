/* sub_1409e0900 @ 0x1409e0900
 * 44 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1409e0900(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409e0900_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409e0900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0900_0) == 132, "");

// 0x1409e0900 sub_1409e0900 (44 bytes)
// likely: the result (heuristic)
uint128_t sub_1409e0900(struct s_1409e0900_0 *a1, float a2, float a3, float a4)
{
    a1->f0x78_32 = as_u32(a2);
    a1->f0x7c_32 = as_u32(a3);
    if (!(a4 > 0.0f)) {
        a1->f0x80_32 = 0x3dcccccd;
        return 0x3dcccccd;
    }
    a1->f0x80_f32 = a4;
    return 0;
}
