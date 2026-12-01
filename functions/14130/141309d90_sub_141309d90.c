/* sub_141309d90 @ 0x141309d90
 * 179 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141309da0 __chkstk
 *   0x141309db8 sub_141215d50
 *   0x141309dc9 sub_1411ab670
 *   0x141309dd1 sub_1411f30b0
 *   0x141309ddc sub_141216180
 *   0x141309def sub_141215d50
 *   0x141309e00 sub_1411ab670
 *   0x141309e08 sub_1411f30b0
 *   0x141309e13 sub_141216180
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141f84690 "block-size"
 * interface:
 *   signature: i32@rax sub_141309d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141309d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141309d90_0) == 16, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141309d90 sub_141309d90 (179 bytes)
// likely: the result (heuristic)
int32_t sub_141309d90(struct s_141309d90_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412162d0_0 *v2;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, (int64_t)(int32_t)sub_1411f30b0(sub_1411ab670(a1->f0x8_64))) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "block-size");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, (int64_t)(int32_t)sub_1411f30b0(sub_1411ab670(a1->f0x8_64))) == 0) {
            return 0;
        }
    }
    return 1;
}
