/* sub_141308ed0 @ 0x141308ed0
 * 130 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308edb __chkstk
 *   0x141308ef3 sub_141215d50
 *   0x141308f07 sub_141216180
 *   0x141308f1a sub_141215d50
 *   0x141308f2c sub_141216180
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141f84690 "block-size"
 * interface:
 *   signature: i32@rax sub_141308ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308ed0_0) == 241, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141308ed0 sub_141308ed0 (130 bytes)
// likely: the result (heuristic)
int32_t sub_141308ed0(struct s_141308ed0_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, a1->f0xf0_8) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "block-size");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, 128) == 0) {
            return 0;
        }
    }
    return 1;
}
