/* sub_1411ec430 @ 0x1411ec430
 * source (likely, from 1 reporter call): crypto\stack\stack.c
 * 59 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ec437 __chkstk
 *   0x1411ec451 sub_1411e1a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65b40 "crypto\\stack\\stack.c"
 * interface:
 *   signature: i64@rax sub_1411ec430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec430_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ec430_16) == 32, "");

// 0x1411ec430 sub_1411ec430 (59 bytes)
// likely: the result (heuristic)
struct s_1411ec430_16 *sub_1411ec430(uint64_t a1)
{
    struct s_1411ec430_16 *v1;

    __chkstk();
    v1 = (struct s_1411ec430_16 *)sub_1411e1a00(32);
    if (v1 != NULL) {
        v1->f0x18_64 = a1;
        return v1;
    }
    return v1;
}
