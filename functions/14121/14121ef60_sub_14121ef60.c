/* sub_14121ef60 @ 0x14121ef60
 * 54 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ef65 __chkstk
 * tail calls:
 *   sub_14125a290
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14121ef60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121f020_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14121f750_1; /* likely: accessed elsewhere (types.h) */

struct s_14121ef60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14125a290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121ef60_1) == 16, "");

struct s_14125a290_0; /* likely: accessed elsewhere (types.h) */

// 0x14121ef60 sub_14121ef60 (54 bytes)
// likely: the result (heuristic)
uint64_t sub_14121ef60(struct s_14121f750_1 *a1, struct s_14121ef60_1 *a2)
{
    struct s_14125a290_0 *v1;

    __chkstk();
    if (a2 != NULL && a2->f0x0_32 == 16) {
        v1 = (struct s_14125a290_0 *)a2->f0x8_64;
        if (v1 != NULL) {
            return sub_14125a290(v1, a1);
        }
    }
    return 0;
}
