/* sub_14157b0a0 @ 0x14157b0a0
 * 98 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157b0e3 sub_1415777f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14157b0a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157b0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157b0a0_0) == 104, "");

// 0x14157b0a0 sub_14157b0a0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_14157b0a0(struct s_14157b0a0_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x50_64 + 1;
    if (v2 >= a1->f0x50_64) {
        if (v2 > a1->f0x58_64) {
            v3 = (v2 >> 2) + v2;
            sub_1415777f0((void *)a1 + 72, v1, v3);
        }
    } else if (v2 < a1->f0x58_64 >> 1) {
        v4 = v2;
        sub_1415777f0((void *)a1 + 72, v1, v4);
    }
    v5 = (void *)a1->f0x48_64;
    a1->f0x50_64 = v2;
    *(uint32_u *)(v5 + (v2 << 2) - 4) = 6;
    return;
}
