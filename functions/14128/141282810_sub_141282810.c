/* sub_141282810 @ 0x141282810
 * 125 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128281b __chkstk
 *   0x14128283b sub_1411eccf0
 *   0x141282847 sub_141249590
 *   0x14128285a sub_1412caaa0
 *   0x14128286b sub_1411eccb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141282810(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1412cad00_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282810_0) == 40, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x141282810 sub_141282810 (125 bytes)
// likely: the result (heuristic)
int32_t sub_141282810(struct s_141282810_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1411eccb0_0 *v2;

    __chkstk();
    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x10_64;
    }
    if (a1 != NULL) {
        if ((uint32_t)sub_1411eccf0(a1->f0x20_64) != 0) {
            sub_141249590(a1->f0x0_64);
            sub_1412caaa0(a1->f0x10_64, sub_141281d30, v1) /* likely */;
            v2 = (struct s_1411eccb0_0 *)a1->f0x20_64;
            a1->f0x8_64 = 0;
            sub_1411eccb0(v2);
            return 1;
        }
    }
    return 0;
}
