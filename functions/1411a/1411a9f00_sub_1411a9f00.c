/* sub_1411a9f00 @ 0x1411a9f00
 * source (likely, from 1 reporter call): ssl\record\ssl3_buffer.c:182
 * 93 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a9f07 __chkstk
 *   0x1411a9f29 sub_14000b700
 *   0x1411a9f42 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 * interface:
 *   signature: i32@rax sub_1411a9f00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a9f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2528];
    uint8_t f0x9e0_8;
    uint8_t _pad_0x9e1[647];
    uint64_t f0xc68_64; /* pointer */
    uint8_t _pad_0xc70[8];
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a9f00_0) == 3200, "");

// 0x1411a9f00 sub_1411a9f00 (93 bytes)
// likely: the result (heuristic)
int32_t sub_1411a9f00(struct s_1411a9f00_0 *a1)
{
    __chkstk();
    if ((a1->f0x9e0_8 & 2) != 0) {
        sub_14000b700(a1->f0xc68_64, a1->f0xc78_64);
    }
    sub_1411e1720();
    a1->f0xc68_64 = 0;
    return 1;
}
