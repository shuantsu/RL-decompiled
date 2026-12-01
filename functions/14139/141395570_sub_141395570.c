/* sub_141395570 @ 0x141395570
 * 146 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141395570(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395570_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395570_1) == 56, "");

// 0x141395570 sub_141395570 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141395570(uint64_t a1, struct s_141395570_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a2->f0x0_64 = 0;
    v1 = (a1 + 4095) & 0xfffffffffffff000;
    a2->f0x8_64 = 0;
    v2 = (a1 + 15) & 0xfffffffffffffff0;
    v3 = v1 - v2;
    v4 = (a1 + 4096) & 0xfffffffffffffff0;
    if (v3 >= 17) {
        a2->f0x0_64 = v1 - 16;
    }
    v5 = a2->f0x8_64;
    a2->f0x18_64 = v2;
    v6 = v4 - v1;
    a2->f0x20_64 = v4;
    a2->f0x28_64 = v1;
    a2->f0x30_64 = 0;
    a2->f0x8_64 = v6 > 16 ? v1 : v5;
    a2->f0x10_64 = (v3 > v6 ? (uint64_t)0xffffffffffffffb0 : 16) + v1;
    return;
}
