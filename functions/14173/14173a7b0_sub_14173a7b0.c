/* sub_14173a7b0 @ 0x14173a7b0
 * 69 bytes, 3 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14173a7b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173a7b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14173a7b0_1 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a7b0_1) == 48, "");

struct s_14173a7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173a7b0_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173a7b0_0) == 24, "");

// 0x14173a7b0 sub_14173a7b0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_14173a7b0(struct s_14173a7b0_0 *a1, struct s_14173a7b0_1 *a2)
{
    uint64_t v1;
    struct s_14173a7b0_1 *v2, *v3;
    bool v4;

    v1 = a2->f0x28_64;
    a2->f0x0_64 = 0;
    *(uint64_u *)((void *)a2 + v1 + 8) = 0;
    a2->f0x20_64 = 0;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    do {
        v2 = (struct s_14173a7b0_1 *)a1->f0x0_64;
        a2->f0x20_64 = (uint64_t)v2;
        v3 = (struct s_14173a7b0_1 *)a1->f0x0_64;
        v4 = v2 == v3;
        a1->f0x0_64 = v4 ? (uint64_t)a2 : (uint64_t)v3;
    } while ((uint64_t)v2 != (v4 ? (uint64_t)v2 : (uint64_t)v3));
    return;
}
