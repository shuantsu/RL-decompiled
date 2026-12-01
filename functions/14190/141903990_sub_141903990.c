/* sub_141903990 @ 0x141903990
 * 34 bytes, 4 blocks, 10 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141903990(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141903990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[344];
    uint64_t f0x180_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903990_0) == 392, "");

// 0x141903990 sub_141903990 (34 bytes)
// likely: the result (heuristic)
int32_t sub_141903990(struct s_141903990_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x24_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            *(uint32_u *)(a1->f0x180_64 + (v2 << 2)) = v2;
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < a1->f0x24_32);
        v1 = v3;
    }
    return v1;
}
