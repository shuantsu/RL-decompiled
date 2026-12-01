/* sub_1411bf860 @ 0x1411bf860
 * source (likely, from 1 reporter call): ssl\record\rec_layer_d1.c:212
 * 107 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bf86b __chkstk
 *   0x1411bf87a sub_1411d70e0
 *   0x1411bf88d sub_1411bed00
 *   0x1411bf8a3 sub_1411e1720
 *   0x1411bf8ab sub_1411d6e70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 * interface:
 *   signature: i64@rax sub_1411bf860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bed00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bf860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf860_1) == 16, "");

struct s_1411bf860_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf860_16) == 16, "");

// 0x1411bf860 sub_1411bf860 (107 bytes)
// likely: the result (heuristic)
struct s_1411bf860_16 *sub_1411bf860(struct s_1411bed00_0 *a1, struct s_1411bf860_1 *a2)
{
    struct s_1411bf860_16 *v1;

    __chkstk();
    v1 = (struct s_1411bf860_16 *)sub_1411d70e0(a2->f0x8_64);
    if (v1 == NULL) {
        return v1;
    }
    sub_1411bed00(a1, v1);
    sub_1411e1720();
    sub_1411d6e70(v1) /* likely */;
    return (struct s_1411bf860_16 *)1;
}
