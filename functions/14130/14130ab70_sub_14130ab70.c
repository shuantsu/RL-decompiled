/* sub_14130ab70 @ 0x14130ab70
 * 175 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ab80 __chkstk
 *   0x14130ab98 sub_141215d50
 *   0x14130aba9 sub_141229580
 *   0x14130abb4 sub_141216180
 *   0x14130abc7 sub_141215d50
 *   0x14130abd8 sub_1411ab670
 *   0x14130abe5 sub_1411f3b30
 *   0x14130abef sub_141215ec0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141f84690 "block-size"
 * interface:
 *   signature: i32@rax sub_14130ab70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130ab70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ab70_0) == 16, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b30_0; /* likely: accessed elsewhere (types.h) */

// 0x14130ab70 sub_14130ab70 (175 bytes)
// likely: the result (heuristic)
int32_t sub_14130ab70(struct s_14130ab70_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_141215ee0_0 *v2;
    struct s_1411f3b30_0 *v3;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, sub_141229580(a1->f0x8_64)) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215ee0_0 *)sub_141215d50(a2, "block-size");
    if (v2 != NULL) {
        v3 = (struct s_1411f3b30_0 *)sub_1411ab670((void *)a1 + 16);
        if (v3 != NULL) {
            v3 = (struct s_1411f3b30_0 *)sub_1411f3b30(v3);
        }
        if ((uint32_t)sub_141215ec0(v2, (uint32_t)(uint64_t)v3) == 0) {
            return 0;
        }
    }
    return 1;
}
