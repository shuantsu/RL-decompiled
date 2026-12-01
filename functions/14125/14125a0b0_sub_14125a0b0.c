/* sub_14125a0b0 @ 0x14125a0b0
 * 35 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a0b5 __chkstk
 * tail calls:
 *   sub_1412357a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125a0b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125a0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a0b0_1) == 8, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x14125a0b0 sub_14125a0b0 (35 bytes)
// likely: the result (heuristic)
int32_t sub_14125a0b0(struct s_1411e3820_0 *a1, struct s_14125a0b0_1 *a2)
{
    __chkstk();
    if (a2->f0x4_32 == 24) {
        return sub_1412357a0(a1, a2);
    }
    return 0;
}
