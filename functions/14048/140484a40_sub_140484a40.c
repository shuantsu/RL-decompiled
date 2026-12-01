/* sub_140484a40 @ 0x140484a40
 * 20 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140484a40(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140484a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140484a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140484a40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484a40_0) == 200, "");

struct s_140484a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1480];
    uint32_t f0x5c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140484a40_32) == 1484, "");

// 0x140484a40 sub_140484a40 (20 bytes)
// likely: that there is no result (heuristic)
void sub_140484a40(struct s_140484a40_0 *a1)
{
    struct s_140484a40_32 *v1;

    v1 = (struct s_140484a40_32 *)a1->f0xc0_64;
    if (v1 != NULL) {
        v1->f0x5c8_32 = v1->f0x5c8_32 | 1;
    }
    return;
}
