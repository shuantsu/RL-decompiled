/* sub_1418a87a0 @ 0x1418a87a0
 * 119 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a87a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a87a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64; /* pointer */
    uint64_t f0x730_64; /* pointer */
    uint32_t f0x738_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a87a0_0) == 1852, "");

// 0x1418a87a0 sub_1418a87a0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1418a87a0(struct s_1418a87a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6;

    v1 = a5;
    v2 = a4;
    if (a1->f0x730_64 == 0) {
        return;
    }
    v3 = (void *)a1->f0x728_64;
    if (v1 == 0) {
        v4 = (void *)a1->f0x730_64;
        *(uint32_u *)v3 = 0;
    } else {
        v4 = (void *)(a1->f0x738_32 * *(uint32_u *)v3 + a1->f0x730_64);
    }
    if (a4 == 0) {
        v2 = 0;
    } else {
        v5 = v2;
        do {
            *(uint32_u *)v4 = *(uint32_u *)a2;
            a2 = a2 + a3;
            v4 = v4 + a1->f0x738_32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v6 = (void *)a1->f0x728_64;
    *(uint32_u *)v6 = *(uint32_u *)v6 + (uint32_t)v2;
    return;
}
