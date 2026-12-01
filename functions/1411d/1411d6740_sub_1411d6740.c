/* sub_1411d6740 @ 0x1411d6740
 * 117 bytes, 3 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411d6740(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411d6740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6740_1) == 2200, "");

struct s_1411d6740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1411d6740_1 * */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6740_0) == 152, "");

// 0x1411d6740 sub_1411d6740 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1411d6740(struct s_1411d6740_0 *a1, struct s_1411d6740_1 *a2)
{
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x18_64 = 0;
    if (a2 == NULL) {
        a1->f0x28_64 = 0;
        a1->f0x88_64 = 0;
        a1->f0x90_64 = 0;
        a1->f0x78_64 = 0;
        a1->f0x80_64 = 0;
        return;
    }
    a1->f0x28_64 = (uint64_t)a2 + 2528;
    a1->f0x88_64 = (uint64_t)a2 + 2540;
    a1->f0x90_64 = (uint64_t)a2 + 2544;
    a1->f0x78_64 = a2->f0x890_64 + 28;
    a1->f0x80_64 = (uint64_t)a2 + 2400;
    return;
}
