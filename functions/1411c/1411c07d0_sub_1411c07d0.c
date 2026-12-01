/* sub_1411c07d0 @ 0x1411c07d0
 * source (likely, from 1 reporter call): ssl\s3_lib.c:3412
 * 42 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c07d5 __chkstk
 * tail calls:
 *   sub_1411edbf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 * interface:
 *   signature: void sub_1411c07d0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c07d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3120];
    uint64_t f0xc30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c07d0_0) == 3128, "");

// 0x1411c07d0 sub_1411c07d0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1411c07d0(struct s_1411c07d0_0 *a1)
{
    __chkstk();
    sub_1411edbf0(a1->f0xc30_64, "ssl\\s3_lib.c", 3412) /* likely */; return;
}
