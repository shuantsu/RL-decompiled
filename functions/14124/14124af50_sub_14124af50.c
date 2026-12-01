/* sub_14124af50 @ 0x14124af50
 * 75 bytes, 7 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124af55 __chkstk
 *   0x14124af82 sub_14124b080
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14124af50(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124af50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[96];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124af50_0) == 224, "");

// 0x14124af50 sub_14124af50 (75 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_14124af50(struct s_14124af50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x70_64 == 0) {
        return 0xffffffff;
    }
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        return ((fn_t)v1)(a2, a3, a3) /* likely */;
    }
    sub_14124b080();
    return 0;
}
