/* sub_14130c130 @ 0x14130c130
 * 212 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130c140 __chkstk
 *   0x14130c158 sub_141215d50
 *   0x14130c169 sub_1411f1490
 *   0x14130c174 sub_141216180
 *   0x14130c187 sub_141215d50
 *   0x14130c1a4 sub_1412161c0
 *   0x14130c1b7 sub_141215d50
 *   0x14130c1d4 sub_1412161c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f812d0 "size"
 *   0x141fe9e88 "c-rounds"
 *   0x141fe9e98 "d-rounds"
 * interface:
 *   signature: i32@rax sub_14130c130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130c130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130c130_0) == 144, "");

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412161e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130c130 sub_14130c130 (212 bytes)
// likely: the result (heuristic)
int32_t sub_14130c130(struct s_14130c130_0 *a1, void *a2)
{
    struct s_1412162d0_0 *v1;
    struct s_1412161e0_0 *v2;
    uint32_t v3, v5;
    struct s_1412161e0_0 *v4;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216180(v1, sub_1411f1490((void *)a1 + 8)) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1412161e0_0 *)sub_141215d50(a2, "c-rounds");
    if (v2 != NULL) {
        v3 = a1->f0x88_32;
        if ((uint32_t)sub_1412161c0(v2, v3 != 0 ? v3 : 2) == 0) {
            return 0;
        }
    }
    v4 = (struct s_1412161e0_0 *)sub_141215d50(a2, "d-rounds");
    if (v4 != NULL) {
        v5 = a1->f0x8c_32;
        if ((uint32_t)sub_1412161c0(v4, v5 != 0 ? v5 : 4) == 0) {
            return 0;
        }
    }
    return 1;
}
