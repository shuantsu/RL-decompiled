/* sub_141325530 @ 0x141325530
 * 91 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141325537 __chkstk
 *   0x141325554 sub_141215d50
 *   0x14132556f sub_141216130
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e870 "algorithm-id"
 * interface:
 *   signature: i32@rax sub_141325530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141325530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141325530_0) == 288, "");

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

// 0x141325530 sub_141325530 (91 bytes)
// likely: the result (heuristic)
int32_t sub_141325530(struct s_141325530_0 *a1, void *a2)
{
    struct s_141216130_0 *v1;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141216130_0 *)sub_141215d50(a2, "algorithm-id");
        if (v1 != NULL) {
            if ((uint32_t)sub_141216130(v1, a1->f0x110_64, a1->f0x118_64) == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
