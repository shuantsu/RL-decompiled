/* sub_141477e50 @ 0x141477e50
 * 43 bytes, 4 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141477e50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141477e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477e50_0) == 50, "");

// 0x141477e50 sub_141477e50 (43 bytes)
// likely: that there is no result (heuristic)
void sub_141477e50(struct s_141477e50_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = 0;
    while (v1 != 0) {
        v2 = v2 + 64;
        *(uint32_u *)(v2 + a1->f0x0_64 - 20) = *(uint32_u *)a2;
        v1 = v1 - 1;
    }
    a1->f0x30_16 = 0;
    return;
}
