/* sub_14130ca00 @ 0x14130ca00
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pbkdf2.c:86-87
 * 141 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ca0b __chkstk
 *   0x14130ca1d sub_14133c460
 *   0x14130ca33 sub_1411e1720
 *   0x14130ca4d sub_1411e1820
 * tail calls:
 *   sub_14130cf40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 * interface:
 *   signature: void sub_14130ca00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130ca00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130ca00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ca00_0) == 80, "");

// 0x14130ca00 sub_14130ca00 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14130ca00(struct s_14130ca00_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = a1->f0x0_64;
    sub_14133c460((void *)a1 + 48);
    sub_1411e1720();
    sub_1411e1820(a1->f0x8_64, a1->f0x10_64, "providers\\implementations\\kdfs\\pbkdf2.c", 87) /* likely */;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x0_64 = v1;
    sub_14130cf40(a1); return;
}
