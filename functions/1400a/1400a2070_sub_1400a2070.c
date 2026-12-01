/* sub_1400a2070 @ 0x1400a2070
 * 72 bytes, 9 blocks, 21 instructions; found by GapScan (Low confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400a2070(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a2070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a2070_0) == 44, "");

// 0x1400a2070 sub_1400a2070 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1400a2070(struct s_1400a2070_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x28_32;
    if (v1 == 1) {
        a1->f0x28_32 = 1 - v1;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    if (*(uint64_u *)v2 != 0) {
        a1->f0x28_32 = 1 - v1;
        return;
    }
    v3 = a1->f0x18_64;
    for (;;) {
        if (v3 == 0) {
            return;
        }
        v4 = v3 - 1;
        if (*(uint64_u *)(v2 + (v3 << 3) - 8) == 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if ((uint32_t)v4 == -1) {
        return;
    }
    a1->f0x28_32 = 1 - v1;
    return;
}
