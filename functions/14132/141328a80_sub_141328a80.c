/* sub_141328a80 @ 0x141328a80
 * 154 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141328a90 __chkstk
 *   0x141328aae sub_141227870
 *   0x141328abb sub_1412270e0
 *   0x141328aea sub_14133c370
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141328a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141328a80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1412270e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141328a80_0) == 16, "");

// 0x141328a80 sub_141328a80 (154 bytes)
// likely: the result (heuristic)
int32_t sub_141328a80(struct s_141328a80_0 *a1, struct s_1412270e0_0 *a2, void *a3)
{
    bool v1;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_141227870(a2) != 0) {
        sub_1412270e0(a1->f0x8_64);
        a1->f0x8_64 = (uint64_t)a2;
        if (a3 != NULL) {
            v1 = (uint32_t)sub_14133c370((void *)a1 + 16, a3, a1->f0x0_64) != 0;
            return v1;
        }
        return 1;
    }
    return 0;
}
