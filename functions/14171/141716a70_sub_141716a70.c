/* sub_141716a70 @ 0x141716a70
 * 88 bytes, 4 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417117f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206c110 "Can't set both read_data_fn and write_data_fn in the same st..."
 * interface:
 *   signature: void sub_141716a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141716a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[360];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716a70_0) == 680, "");

// 0x141716a70 sub_141716a70 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141716a70(struct s_141716a70_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x130_64 = (uint64_t)a2;
        a1->f0x120_64 = a3 != 0 ? a3 : (uint64_t)sub_141716a10;
        v1 = a1->f0x128_64;
        a1->f0x2a0_64 = a4 != 0 ? a4 : (uint64_t)sub_1417169f0;
        if (v1 != 0) {
            a1->f0x128_64 = 0;
            sub_1417117f0(a1, "Can't set both read_data_fn and write_data_fn in the same structure"); return;
        }
    }
    return;
}
