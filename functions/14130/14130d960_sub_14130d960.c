/* sub_14130d960 @ 0x14130d960
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pkcs12kdf.c:157-158
 * 94 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d967 __chkstk
 *   0x14130d976 sub_14133c460
 *   0x14130d98c sub_1411e1720
 *   0x14130d9a6 sub_1411e1820
 * tail calls:
 *   memset
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 * interface:
 *   signature: void sub_14130d960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130d960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130d960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130d960_0) == 56, "");

// 0x14130d960 sub_14130d960 (94 bytes)
// likely: that there is no result (heuristic)
void sub_14130d960(struct s_14130d960_0 *a1)
{
    __chkstk();
    sub_14133c460((void *)a1 + 8);
    sub_1411e1720();
    sub_1411e1820(a1->f0x20_64, a1->f0x28_64, "providers\\implementations\\kdfs\\pkcs12kdf.c", 158) /* likely */;
    memset(a1, 0, 80) /* likely */; return;
}
