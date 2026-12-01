/* sub_141907b60 @ 0x141907b60
 * 65 bytes, 6 blocks, 18 instructions; found by GapScan (Low confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141907b60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141907b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64; /* pointer */
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907b60_0) == 1112, "");

// 0x141907b60 sub_141907b60 (65 bytes)
// likely: the result (heuristic)
int32_t sub_141907b60(struct s_141907b60_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((uint32_t)((a1->f0x450_64 - a1->f0x448_64) >> 3) != 0) {
        v1 = a1->f0x448_64;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1 + (v2 << 3)) == a2) {
                return v2;
            }
            v3 = (uint32_t)v2 + 1;
            v2 = v3;
        } while (v3 < (uint32_t)((a1->f0x450_64 - v1) >> 3));
    }
    return 0xffffffff;
}
