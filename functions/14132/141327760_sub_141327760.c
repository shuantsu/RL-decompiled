/* sub_141327760 @ 0x141327760
 * 209 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132776b __chkstk
 *   0x14132778c sub_141215d50
 *   0x1413277a7 sub_141216130
 *   0x1413277ba sub_141215d50
 *   0x1413277ce sub_141216180
 *   0x1413277e1 sub_141215d50
 *   0x141327800 sub_1411f3af0
 *   0x14132780b sub_141216450
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f8e870 "algorithm-id"
 *   0x141ff44d0 "digest-size"
 * interface:
 *   signature: i32@rax sub_141327760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141327760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64; /* struct s_1411f3af0_0 * */
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141327760_0) == 376, "");

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141327760 sub_141327760 (209 bytes)
// likely: the result (heuristic)
int32_t sub_141327760(struct s_141327760_0 *a1, void *a2)
{
    struct s_141216130_0 *v1;
    struct s_1412162d0_0 *v2;
    struct s_141216450_0 *v3;
    struct s_1411f3af0_0 *v4;
    void *v5;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141216130_0 *)sub_141215d50(a2, "algorithm-id");
    if (v1 != NULL) {
        if ((uint32_t)sub_141216130(v1, a1->f0x150_64, a1->f0x158_64) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1412162d0_0 *)sub_141215d50(a2, "digest-size");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216180(v2, a1->f0x170_64) == 0) {
            return 0;
        }
    }
    v3 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_1411f3af0_0 *)a1->f0x160_64;
    if (v4 != NULL) {
        v5 = (void *)sub_1411f3af0(v4);
    } else {
        v5 = (void *)a1 + 28;
    }
    if ((uint32_t)sub_141216450(v3, v5) == 0) {
        return 0;
    }
    return 1;
}
