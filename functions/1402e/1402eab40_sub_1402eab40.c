/* sub_1402eab40 @ 0x1402eab40
 * 32 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eab4a sub_1402ec580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402eab40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eab40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eab40_32) == 88, "");

// 0x1402eab40 sub_1402eab40 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1402eab40(struct s_1402ec580_0 *a1, void *a2)
{
    struct s_1402eab40_32 *v1;

    v1 = (struct s_1402eab40_32 *)sub_1402ec580(a1, a2, 1);
    if (v1 != NULL) {
        v1->f0x54_32 = 1;
    }
    return;
}
