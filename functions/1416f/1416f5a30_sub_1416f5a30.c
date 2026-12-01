/* sub_1416f5a30 @ 0x1416f5a30
 * 39 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416f5a30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f5a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3840];
    uint64_t f0xf00_64;
    uint8_t _pad_0xf08[28];
    uint32_t f0xf24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f5a30_0) == 3880, "");

// 0x1416f5a30 sub_1416f5a30 (39 bytes)
void sub_1416f5a30(struct s_1416f5a30_0 *a1, int64_t a2)
{
    if (a2 < 0) {
        a1->f0xf24_32 = a1->f0xf24_32 & 0xffffffdf;
        a1->f0xf00_64 = 0;
        return;
    }
    a1->f0xf00_64 = a2;
    a1->f0xf24_32 = a1->f0xf24_32 | 0x20;
    return;
}
