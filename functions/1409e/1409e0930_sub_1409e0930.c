/* sub_1409e0930 @ 0x1409e0930
 * 31 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1409c5f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409e0930(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e0930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0930_1) == 156, "");

// 0x1409e0930 sub_1409e0930 (31 bytes)
// likely: that there is no result (heuristic)
void sub_1409e0930(uint64_t a1, struct s_1409e0930_1 *a2)
{
    int32_t v1;

    if (a2 != NULL) {
        v1 = a2->f0x98_32;
        if (v1 >= 1) {
            sub_1409c5f20(a2->f0x90_64, (uint32_t)v1); return;
        }
    }
    return;
}
