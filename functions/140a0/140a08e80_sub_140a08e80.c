/* sub_140a08e80 @ 0x140a08e80
 * 92 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140a08e80(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a08e80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08e80_0) == 32, "");

// 0x140a08e80 sub_140a08e80 (92 bytes)
// likely: the result (heuristic)
struct s_140a08e80_0 *sub_140a08e80(struct s_140a08e80_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    a1->f0x10_8 = a5;
    a1->f0x0_32 = a2;
    v5 = a1->f0x1c_32 ^ v2;
    a1->f0x14_32 = v4;
    v6 = (v5 & 1) ^ a1->f0x1c_32;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = a4;
    a1->f0x18_32 = 0;
    v7 = (((v3 << 1) ^ v6) & 2) ^ v6;
    a1->f0x1c_32 = (((v1 << 2) ^ v7) & 4) ^ v7;
    return a1;
}
