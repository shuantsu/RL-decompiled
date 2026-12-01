/* sub_1417cfc80 @ 0x1417cfc80
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cfcae sub_14174ee30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417cfc80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417cfc80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2032];
    uint64_t f0x7f0_64;
    uint64_t f0x7f8_64;
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cfc80_0) == 2056, "");

// 0x1417cfc80 sub_1417cfc80 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1417cfc80(struct s_1417cfc80_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x7f8_64;
    if (a1->f0x800_64 <= v1) {
        sub_14174ee30((void *)a1 + 2032, (uint32_t)(((int64_t)(v1 - a1->f0x7f0_64) >> 2 << 1) + 2));
    }
    *(uint32_u *)a1->f0x7f8_64 = a2;
    a1->f0x7f8_64 = a1->f0x7f8_64 + 4;
    return;
}
