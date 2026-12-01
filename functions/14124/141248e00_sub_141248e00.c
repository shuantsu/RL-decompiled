/* sub_141248e00 @ 0x141248e00
 * 82 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141248e05 __chkstk
 * tail calls:
 *   sub_1411f1b70
 *   sub_1411f1b70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141248e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141248e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141248e00_0) == 100, "");

// 0x141248e00 sub_141248e00 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141248e00(struct s_141248e00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r9; // = r9 at entry
    bool v1;
    uint64_t v2;

    __chkstk();
    v1 = (int32_t)a2 < 0;
    if (!v1 && (uint8_t)(a2 >> 23) == 0) {
        sub_1411f1b70(a1->f0x60_32, a2, a3, r9) /* likely */; return;
    }
    if (v1) {
        v2 = 2;
    } else {
        v2 = (uint8_t)(a2 >> 23);
    }
    sub_1411f1b70(v2, (((uint32_t)((int32_t)a2 >> 31) & 0x7f800000) + 0x7fffff) & (uint32_t)a2, a3, r9) /* likely */; return;
}
