/* sub_1411ec550 @ 0x1411ec550
 * 42 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec555 __chkstk
 * tail calls:
 *   sub_1411ec7b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411ec550(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec550_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec550_0) == 4, "");

// 0x1411ec550 sub_1411ec550 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ec550(struct s_1411ec550_0 *a1)
{
    uint32_t v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            return sub_1411ec7b0(a1, v1 - 1);
        }
    }
    return 0;
}
