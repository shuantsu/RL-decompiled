/* sub_140fbcb10 @ 0x140fbcb10
 * 25 bytes, 5 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140fbcb10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbcb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fbcb10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcb10_0) == 128, "");

// 0x140fbcb10 sub_140fbcb10 (25 bytes)
// likely: the result (heuristic)
int8_t sub_140fbcb10(struct s_140fbcb10_0 *a1, void *a2)
{
    for (; a1 != NULL; a1 = a1->f0x78_64) {
        if (a2 == a1) {
            return 1;
        }
    }
    return 0;
}
