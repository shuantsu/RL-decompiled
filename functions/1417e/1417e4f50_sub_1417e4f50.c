/* sub_1417e4f50 @ 0x1417e4f50
 * 17 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1418042a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417e4f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0); result proven]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417e4f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e4f50_0) == 648, "");

// 0x1417e4f50 sub_1417e4f50 (17 bytes)
void sub_1417e4f50(struct s_1417e4f50_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x280_64;
    if (v1 != NULL) {
        sub_1418042a0(v1, a2); return;
    }
    return;
}
