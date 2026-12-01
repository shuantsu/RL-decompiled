/* sub_14123f630 @ 0x14123f630
 * 67 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123f637 __chkstk
 *   0x14123f64a ASIdentifierChoice_is_canonical
 *   0x14123f657 ASIdentifierChoice_is_canonical
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123f630(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123f630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f370_0 * */
    uint64_t f0x8_64; /* struct s_14123f370_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f630_0) == 16, "");

struct s_14123f370_0; /* likely: accessed elsewhere (types.h) */

// 0x14123f630 sub_14123f630 (67 bytes)
// likely: the result (heuristic)
int32_t sub_14123f630(struct s_14123f630_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)ASIdentifierChoice_is_canonical(a1->f0x0_64) != 0) {
            if ((uint32_t)ASIdentifierChoice_is_canonical(a1->f0x8_64) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
