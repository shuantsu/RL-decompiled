/* sub_1410044d0 @ 0x1410044d0
 * 45 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410044d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_1410044d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* struct s_1410044d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410044d0_0) == 120, "");

// 0x1410044d0 sub_1410044d0 (45 bytes)
// likely: the result (heuristic)
void *sub_1410044d0(struct s_1410044d0_0 *a1)
{
    if (a1->f0x60_64 != 0) {
        return (void *)(a1->f0x60_64 + 56);
    }
    for (;;) {
        a1 = (struct s_1410044d0_0 *)a1->f0x70_64;
        if (a1 == NULL) break;
        if (a1->f0x60_64 != 0) {
            return (void *)(a1->f0x60_64 + 56);
        }
    }
    return (void *)a1;
}
