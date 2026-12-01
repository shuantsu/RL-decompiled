/* sub_1411bfdd0 @ 0x1411bfdd0
 * source (likely, from 1 reporter call): ssl\d1_lib.c:151
 * 138 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bfdd7 __chkstk
 *   0x1411bfde9 sub_1411be1c0
 *   0x1411bfdf1 sub_1411c1fa0
 *   0x1411bfe05 sub_1411bfbb0
 *   0x1411bfe18 sub_1411d6f80
 *   0x1411bfe2b sub_1411d6f80
 *   0x1411bfe44 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b3b0 "ssl\\d1_lib.c"
 * interface:
 *   signature: void sub_1411bfdd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bfdd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411bfdd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfdd0_0) == 1216, "");

struct s_1411bfdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bfdd0_32) == 296, "");

// 0x1411bfdd0 sub_1411bfdd0 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1411bfdd0(struct s_1411bfdd0_0 *a1)
{
    __chkstk();
    sub_1411be1c0((void *)a1 + 3144);
    sub_1411c1fa0(a1);
    if (a1->f0x4b8_64 != 0) {
        sub_1411bfbb0(a1);
        sub_1411d6f80(*(uint64_u *)(a1->f0x4b8_64 + 280)) /* likely */;
        sub_1411d6f80(*(uint64_u *)(a1->f0x4b8_64 + 288)) /* likely */;
    }
    sub_1411e1720();
    a1->f0x4b8_64 = 0;
    return;
}
