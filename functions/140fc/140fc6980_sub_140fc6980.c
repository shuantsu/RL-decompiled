/* sub_140fc6980 @ 0x140fc6980
 * 28 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fc6980(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc6980_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6980_1) == 12, "");

// 0x140fc6980 sub_140fc6980 (28 bytes)
void sub_140fc6980(uint64_t a1, struct s_140fc6980_1 *a2, void *a3)
{
    a2->f0x0_32 = 0x42340000;
    a2->f0x4_32 = 0x42b40000;
    a2->f0x8_32 = 0x43070000;
    *(uint32_u *)a3 = 0x425acccd;
    return;
}
