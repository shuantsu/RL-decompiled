/* sub_14082e020 @ 0x14082e020
 * 32 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14082e020(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14082e020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14082e020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14082e020_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e020_0) == 128, "");

struct s_14082e020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64; /* struct s_14082e020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e020_1) == 1152, "");

// 0x14082e020 sub_14082e020 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14082e020(struct s_14082e020_0 *a1, struct s_14082e020_1 *a2)
{
    struct s_14082e020_1 *v1;

    v1 = (struct s_14082e020_1 *)a1->f0x78_64;
    if (v1 != NULL) {
        v1->f0x478_64 = 0;
    }
    a2->f0x478_64 = (uint64_t)a1;
    a1->f0x78_64 = (uint64_t)a2;
    return;
}
