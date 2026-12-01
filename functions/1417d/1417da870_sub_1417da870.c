/* sub_1417da870 @ 0x1417da870
 * 39 bytes, 3 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417da870(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417da870_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417da870_0) == 8, "");

// 0x1417da870 sub_1417da870 (39 bytes)
// likely: the result (heuristic)
uint64_t sub_1417da870(struct s_1417da870_0 *a1)
{
    uint32_t v1;

    if (!(0.0f > a1->f0x0_f32)) {
        v1 = 0.0f > a1->f0x4_f32 ? (uint32_t)2 : 0;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    return 0;
}
