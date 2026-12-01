/* sub_141266330 @ 0x141266330
 * source (likely, from 1 reporter call): crypto\passphrase.c
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266337 __chkstk
 *   0x141266355 sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91190 "crypto\\passphrase.c"
 * interface:
 *   signature: void sub_141266330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266330_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141266330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266330_0) == 48, "");

// 0x141266330 sub_141266330 (56 bytes)
// likely: that there is no result (heuristic)
void sub_141266330(struct s_141266330_0 *a1)
{
    __chkstk();
    sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "crypto\\passphrase.c", 29) /* likely */;
    a1->f0x20_64 = 0;
    return;
}
