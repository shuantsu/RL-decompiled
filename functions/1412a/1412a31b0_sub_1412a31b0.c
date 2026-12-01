/* sub_1412a31b0 @ 0x1412a31b0
 * source (likely, from 2 reporter calls): crypto\conf\conf_def.c
 * 105 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a31bb __chkstk
 *   0x1412a31d4 sub_1411e16d0
 *   0x1412a31e4 (indirect)
 *   0x1412a31f9 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 * interface:
 *   signature: i64@rax sub_1412a31b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a31b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a31b0_0) == 24, "");

// 0x1412a31b0 sub_1412a31b0 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a31b0(struct s_1412a31b0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411e16d0(48);
    if (v1 != 0) {
        if ((uint32_t)((fn_t)a1->f0x10_64)(v1) /* likely */ == 0) {
            sub_1411e1720();
            return 0;
        }
    }
    return v1;
}
