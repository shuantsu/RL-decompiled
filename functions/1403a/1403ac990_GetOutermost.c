/* GetOutermost @ 0x1403ac990
 * 23 bytes, 4 blocks, 9 instructions; found by Export (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax GetOutermost(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ac990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ac990_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ac990_0) == 72, "");

// 0x1403ac990 GetOutermost (23 bytes)
// likely: the result (heuristic)
void *GetOutermost(struct s_1403ac990_0 *a1)
{
    struct s_1403ac990_0 *v1;

    if (a1 != NULL) {
        for (;;) {
            v1 = (struct s_1403ac990_0 *)a1->f0x40_64;
            if (v1 == NULL) break;
            a1 = v1;
        }
    }
    return (void *)a1;
}
