/* sub_1413152c0 @ 0x1413152c0
 * 163 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413152cb __chkstk
 *   0x1413152e3 sub_141215d50
 *   0x1413152f3 sub_141215ec0
 *   0x141315306 sub_141215d50
 *   0x141315318 sub_141215ec0
 *   0x14131532b sub_141215d50
 *   0x14131533d sub_141216180
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e758 "max_request"
 *   0x141f8e788 "strength"
 *   0x141f8e794 "state"
 * interface:
 *   signature: i32@rax sub_1413152c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413152c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413152c0_0) == 12, "");

struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413152c0 sub_1413152c0 (163 bytes)
// likely: the result (heuristic)
int32_t sub_1413152c0(struct s_1413152c0_0 *a1, void *a2)
{
    struct s_141215ee0_0 *v1;
    struct s_141215ee0_0 *v2;
    struct s_1412162d0_0 *v3;

    __chkstk();
    v1 = (struct s_141215ee0_0 *)sub_141215d50(a2, "state");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215ec0(v1, a1->f0x8_32) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215ee0_0 *)sub_141215d50(a2, "strength");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215ec0(v2, 1024) == 0) {
            return 0;
        }
    }
    v3 = (struct s_1412162d0_0 *)sub_141215d50(a2, "max_request");
    if (v3 != NULL) {
        if ((uint32_t)sub_141216180(v3, 128) == 0) {
            return 0;
        }
    }
    return 1;
}
