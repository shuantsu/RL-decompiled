/* sub_14129ad00 @ 0x14129ad00
 * source (likely, from 1 reporter call): crypto\asn1\a_strnid.c:221
 * 46 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129ad05 __chkstk
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fb74e0 "crypto\\asn1\\a_strnid.c"
 * interface:
 *   signature: i64@rax sub_14129ad00(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129ad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129ad00_0) == 17, "");

// 0x14129ad00 sub_14129ad00 (46 bytes)
// likely: the result (heuristic)
uint64_t sub_14129ad00(struct s_14129ad00_0 *a1)
{
    __chkstk();
    if ((a1->f0x10_8 & 1) == 0) {
        return 40;
    }
    return sub_1411e1720();
}
