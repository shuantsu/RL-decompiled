/* sub_1411ec470 @ 0x1411ec470
 * source (likely, from 1 reporter call): crypto\stack\stack.c
 * 57 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec475 __chkstk
 *   0x1411ec48d sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 * interface:
 *   signature: i64@rax sub_1411ec470()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec470_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec470_16) == 32, "");

// 0x1411ec470 sub_1411ec470 (57 bytes)
// likely: the result (heuristic)
struct s_1411ec470_16 *sub_1411ec470(void)
{
    struct s_1411ec470_16 *v1;

    __chkstk();
    v1 = (struct s_1411ec470_16 *)sub_1411e1a00(32);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        return v1;
    }
    return v1;
}
