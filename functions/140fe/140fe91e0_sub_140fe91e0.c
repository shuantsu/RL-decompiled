/* sub_140fe91e0 @ 0x140fe91e0
 * 41 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe91e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe91e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fe91e0_0 * */
    uint8_t _pad_0x80[264];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe91e0_0) == 396, "");

// 0x140fe91e0 sub_140fe91e0 (41 bytes)
// likely: the result (heuristic)
int32_t sub_140fe91e0(struct s_140fe91e0_0 *a1)
{
    struct s_140fe91e0_0 *v1;
    uint32_t v2;

    if (a1->f0x188_32 != -1) {
        return a1->f0x188_32;
    }
    v1 = a1;
    do {
        v1 = (struct s_140fe91e0_0 *)v1->f0x78_64;
        if (v1 == NULL) {
            return a1->f0x188_32;
        }
        v2 = v1->f0x188_32;
    } while (v2 == -1);
    a1->f0x188_32 = v2;
    return a1->f0x188_32;
}
