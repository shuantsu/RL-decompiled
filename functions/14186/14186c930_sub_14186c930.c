/* sub_14186c930 @ 0x14186c930
 * 42 bytes, 3 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186c930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186c930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14186c930_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c930_0) == 512, "");

struct s_14186c930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c930_1) == 88, "");

struct s_14186c930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64; /* struct s_14186c930_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c930_2) == 520, "");

// 0x14186c930 sub_14186c930 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14186c930(struct s_14186c930_0 *a1, struct s_14186c930_1 *a2, struct s_14186c930_2 *a3)
{
    a2->f0x48_64 = a1->f0x1f8_64;
    a1->f0x1f8_64 = (uint64_t)a2;
    if (a3 != NULL) {
        a2->f0x50_64 = a3->f0x200_64;
        a3->f0x200_64 = (uint64_t)a2;
    }
    return;
}
