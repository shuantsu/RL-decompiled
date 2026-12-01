/* sub_1416e8240 @ 0x1416e8240
 * 45 bytes, 8 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416e8240(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8240_0) == 24, "");

// 0x1416e8240 sub_1416e8240 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1416e8240(struct s_1416e8240_0 *a1)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        v4 = v1 + v3;
        if (*(uint8_t *)v4 != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if (v2 != -1) {
        v5 = v4 - 1;
        if (*(uint8_t *)v5 == 46) {
            *(uint8_t *)v5 = 0;
        }
    }
    return;
}
