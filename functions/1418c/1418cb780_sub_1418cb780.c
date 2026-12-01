/* sub_1418cb780 @ 0x1418cb780
 * 75 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb7af sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418cb780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb780_0) == 208, "");

// 0x1418cb780 sub_1418cb780 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1418cb780(struct s_1418cb780_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0xc0_64;
    if (a1->f0xc8_64 <= v1) {
        sub_141753c30((void *)a1 + 184, (uint32_t)(((int64_t)(v1 - a1->f0xb8_64) >> 3 << 1) + 2));
    }
    *(uint64_u *)a1->f0xc0_64 = a2;
    a1->f0xc0_64 = a1->f0xc0_64 + 8;
    return;
}
