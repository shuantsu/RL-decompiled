/* sub_14121d730 @ 0x14121d730
 * 37 bytes, 7 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14121d730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14121d730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d730_0) == 104, "");

// 0x14121d730 sub_14121d730 (37 bytes)
// likely: that there is no result (heuristic)
void sub_14121d730(struct s_14121d730_0 *a1, void *a2, void *a3, void *a4)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = a1->f0x50_64;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = a1->f0x58_64;
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = a1->f0x60_64;
    }
    return;
}
