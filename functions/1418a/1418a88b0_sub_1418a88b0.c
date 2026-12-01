/* sub_1418a88b0 @ 0x1418a88b0
 * 67 bytes, 4 blocks, 15 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418a88b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a88b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64;
    uint32_t f0x610_32;
    uint8_t _pad_0x614[308];
    uint64_t f0x748_64;
    uint64_t f0x750_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a88b0_0) == 1880, "");

// 0x1418a88b0 sub_1418a88b0 (67 bytes)
void sub_1418a88b0(struct s_1418a88b0_0 *a1)
{
    void *v1;

    if (a1->f0x748_64 != 0) {
        v1 = (void *)a1->f0x750_64;
        if (v1 != NULL) {
            *(uint32_u *)v1 = a1->f0x610_32;
            memcpy(a1->f0x748_64, a1->f0x608_64, (uint64_t)*(uint32_u *)a1->f0x750_64 * 36) /* likely */; return;
        }
    }
    return;
}
