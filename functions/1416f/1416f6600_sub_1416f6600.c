/* sub_1416f6600 @ 0x1416f6600
 * 296 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f66a3 sub_1416f69d0
 *   0x1416f6706 sub_1416f69d0
 * tail calls:
 *   sub_1416f69d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 2 loads from read-only memory folded
 * strings:
 *   0x142062ee8 "%2I64d:%02I64d:%02I64d"
 *   0x142062f00 "%3I64dd %02I64dh"
 *   0x142062f18 "%7I64dd"
 * interface:
 *   signature: void sub_1416f6600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f6600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f6600_0) == 9, "");

// 0x1416f6600 sub_1416f6600 (296 bytes)
// likely: that there is no result (heuristic)
void sub_1416f6600(struct s_1416f6600_0 *a1, int64_t a2)
{
    int64_t v1, v2, v3, v4;

    if (a2 <= 0) {
        a1->f0x0_64 = 0x2d2d3a2d2d3a2d2d;
        a1->f0x8_8 = 0;
        return;
    }
    v1 = a2 / 3600;
    if (v1 <= 99) {
        v2 = a2 % 3600 / 60;
        sub_1416f69d0(a1, 9, "%2I64d:%02I64d:%02I64d", v1, v2, a2 - (v1 * 60 + v2) * 60) /* likely */;
        return;
    }
    v3 = a2 / 86400;
    if (v3 > 999) {
        sub_1416f69d0(a1, 9, "%7I64dd", v3) /* likely */; return;
    }
    v4 = a2 % 86400 / 3600;
    sub_1416f69d0(a1, 9, "%3I64dd %02I64dh", v3, v4) /* likely */;
    return;
}
