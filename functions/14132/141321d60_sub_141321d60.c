/* sub_141321d60 @ 0x141321d60
 * 141 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321d6b __chkstk
 *   0x141321d88 sub_141215d50
 *   0x141321da3 sub_141216130
 *   0x141321db6 sub_141215d50
 *   0x141321dc7 sub_141216450
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f8e870 "algorithm-id"
 * interface:
 *   signature: i32@rax sub_141321d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321d60_0) == 352, "");

struct s_141216130_0; /* likely: accessed elsewhere (types.h) */

struct s_141216450_0; /* likely: accessed elsewhere (types.h) */

// 0x141321d60 sub_141321d60 (141 bytes)
// likely: the result (heuristic)
int32_t sub_141321d60(struct s_141321d60_0 *a1, void *a2)
{
    struct s_141216130_0 *v1;
    struct s_141216450_0 *v2;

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
    v2 = (struct s_141216450_0 *)sub_141215d50(a2, "digest");
    if (v2 != NULL) {
        if ((uint32_t)sub_141216450(v2, (void *)a1 + 28) == 0) {
            return 0;
        }
    }
    return 1;
}
