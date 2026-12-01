/* sub_1411a1650 @ 0x1411a1650
 * 38 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411a1650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a1650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[88];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[124];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1650_0) == 824, "");

// 0x1411a1650 sub_1411a1650 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1411a1650(struct s_1411a1650_0 *a1)
{
    if (a1->f0x2b0_32 == 0) {
        if (a1->f0x250_64 != 0 || a1->f0x330_64 != 0) {
            return 1;
        }
    }
    return 0;
}
