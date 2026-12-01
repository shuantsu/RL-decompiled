/* sub_1411fd970 @ 0x1411fd970
 * source (likely, from 2 reporter calls): crypto\x509\by_dir.c:155
 * 79 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fd977 __chkstk
 *   0x1411fd990 sub_1411e1720
 *   0x1411fd9a0 sub_1411ec580
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f815f0 "crypto\\x509\\by_dir.c"
 * interface:
 *   signature: void sub_1411fd970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fd970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fd970_0) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fd970 sub_1411fd970 (79 bytes)
// likely: that there is no result (heuristic)
void sub_1411fd970(struct s_1411fd970_0 *a1)
{
    __chkstk();
    sub_1411e1720();
    sub_1411ec580(a1->f0x10_64, sub_1411fd9e0);
    sub_1411e1720(); return;
}
