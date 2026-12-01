/* sub_1416df2c0 @ 0x1416df2c0
 * 99 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416df2f4 memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416df2c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df2c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df2c0_3) == 192, "");

// 0x1416df2c0 sub_1416df2c0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_1416df2c0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416df2c0_3 *a4)
{
    uint64_t v1, v2;

    v1 = a4->f0xb8_64 - a4->f0xb0_64;
    v2 = a2 > v1 ? v1 : a2;
    if (v2 == 0) {
        a4->f0xb0_64 = a4->f0xb0_64 + v2;
        return;
    }
    memcpy(a1, (void *)a4 + 192, v2) /* likely */;
    a4->f0xb0_64 = a4->f0xb0_64 + v2;
    return;
}
