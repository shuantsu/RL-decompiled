/* sub_1412a4690 @ 0x1412a4690
 * 76 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a4695 __chkstk
 *   0x1412a46bf sub_1412082d0
 * tail calls:
 *   sub_1412082d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141fba2f8 "[%s] %s=%s\n"
 *   0x141fba308 "[[%s]]\n"
 * interface:
 *   signature: void sub_1412a4690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a4690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4690_0) == 24, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a4690 sub_1412a4690 (76 bytes)
// likely: that there is no result (heuristic)
void sub_1412a4690(struct s_1412a4690_0 *a1, struct s_1411e3820_0 *a2)
{
    uint64_t v1, v2;

    __chkstk();
    v1 = a1->f0x8_64;
    v2 = a1->f0x0_64;
    if (v1 == 0) {
        sub_1412082d0(a2, "[[%s]]\n", v2, v1) /* likely */; return;
    }
    sub_1412082d0(a2, "[%s] %s=%s\n", v2, v1, a1->f0x10_64) /* likely */;
    return;
}
