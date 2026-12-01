/* sub_1417decb0 @ 0x1417decb0
 * 111 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dece5 sub_141882640
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417decb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417decb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417decb0_0) == 304, "");

struct s_141882640_0; /* likely: accessed elsewhere (types.h) */

// 0x1417decb0 sub_1417decb0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_1417decb0(struct s_1417decb0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4;

    v1 = (void *)a1->f0x128_64;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x120_64;
        if (v3 == v1) goto continue_b4;
        do {
            sub_141882640(*(uint64_u *)v3, v2);
            v1 = (void *)a1->f0x128_64;
            v3 = v3 + 8;
        } while (v3 != v1);
    continue_b4:
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < 2);
    a1->f0x128_64 = a1->f0x120_64;
    return;
}
