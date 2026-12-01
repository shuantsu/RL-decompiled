/* sub_1411d4880 @ 0x1411d4880
 * source (likely, from 1 reporter call): ssl\s3_enc.c:310
 * 72 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4887 __chkstk
 *   0x1411d48ad sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f629b0 "ssl\\s3_enc.c"
 * interface:
 *   signature: i32@rax sub_1411d4880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4880_0) == 800, "");

// 0x1411d4880 sub_1411d4880 (72 bytes)
// likely: the result (heuristic)
int32_t sub_1411d4880(struct s_1411d4880_0 *a1)
{
    __chkstk();
    sub_1411e1820(a1->f0x318_64, a1->f0x310_64, "ssl\\s3_enc.c", 310) /* likely */;
    a1->f0x318_64 = 0;
    a1->f0x310_64 = 0;
    return 0;
}
