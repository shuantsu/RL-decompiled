/* sub_1411ec620 @ 0x1411ec620
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec625 __chkstk
 * tail calls:
 *   sub_1411ec330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ec620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec620_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec620_0) == 4, "");

// 0x1411ec620 sub_1411ec620 (38 bytes)
// likely: the result (heuristic)
int32_t sub_1411ec620(struct s_1411ec620_0 *a1, void *a2)
{
    __chkstk();
    if (a1 != NULL) {
        return sub_1411ec330(a1, a2, a1->f0x0_32);
    }
    return (uint64_t)a1 - 1;
}
