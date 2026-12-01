/* sub_1418c7200 @ 0x1418c7200
 * 38 bytes, 7 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418c7200(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7200_0) == 36, "");

// 0x1418c7200 sub_1418c7200 (38 bytes)
// likely: the result (heuristic)
void *sub_1418c7200(struct s_1418c7200_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x20_32;
    if (v1 < 0) {
        return NULL;
    }
    if (v1 >= 3) {
        if (v1 == 3) {
            return (void *)a1 + 40;
        }
        if ((uint32_t)(v1 - 4) >= 2) {
            return NULL;
        }
    }
    return (void *)a1 - 16;
}
