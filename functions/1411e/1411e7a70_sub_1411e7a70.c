/* sub_1411e7a70 @ 0x1411e7a70
 * 30 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e7a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e7a70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e7a70_2) == 40, "");

// 0x1411e7a70 sub_1411e7a70 (30 bytes)
// likely: the result (heuristic)
int32_t sub_1411e7a70(void *a1, void *a2, struct s_1411e7a70_2 *a3)
{
    if (a1 != NULL) {
        *(uint64_u *)a1 = a3->f0x18_64;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = a3->f0x20_64;
    }
    return 1;
}
