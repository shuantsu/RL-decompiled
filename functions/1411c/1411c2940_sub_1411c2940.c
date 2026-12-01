/* sub_1411c2940 @ 0x1411c2940
 * 115 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2955 __chkstk
 *   0x1411c296b SetLastError (import)
 *   0x1411c297f sub_1411c2710
 *   0x1411c299b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411c2940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[412];
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2940_0) == 432, "");

// 0x1411c2940 sub_1411c2940 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1411c2940(struct s_1411c2940_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    SetLastError(0) /* likely */;
    if (a1->f0x1ac_32 != 0) {
        sub_1411c2710(a1, 0);
    }
    VCALL(&a1->f0x8_64, 14)(a1, 23, a2, a3, a4) /* likely */;
    return;
}
