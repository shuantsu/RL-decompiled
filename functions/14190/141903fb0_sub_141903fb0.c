/* sub_141903fb0 @ 0x141903fb0
 * 86 bytes, 4 blocks, 21 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141903fb0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141903fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903fb0_0) == 26, "");

// 0x141903fb0 sub_141903fb0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141903fb0(struct s_141903fb0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    a1->f0x8_16 = 0;
    *(uint16_u *)shadow_0 = 0xffff;
    *(uint32_u *)&shadow_0[4] = 0;
    *(uint64_u *)v1 = *(uint64_u *)shadow_0;
    a1->f0x8_16 = a1->f0x8_16 + 1;
    if (a1->f0x18_16 != 0) {
        v2 = 0;
        do {
            *(uint16_u *)(a1->f0x10_64 + (v2 << 1)) = 0xffff;
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < a1->f0x18_16);
    }
    return;
}
