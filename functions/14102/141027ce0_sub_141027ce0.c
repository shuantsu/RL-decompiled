/* sub_141027ce0 @ 0x141027ce0
 * 90 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027cf9 sub_141027260
 * tail calls:
 *   sub_140ffbea0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141027ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141027260_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141027ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140ffbea0_0 * */
    uint8_t _pad_0x298[152];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027ce0_0) == 824, "");

struct s_140ffbea0_0; /* likely: accessed elsewhere (types.h) */

// 0x141027ce0 sub_141027ce0 (90 bytes)
// likely: the result (heuristic)
int8_t sub_141027ce0(struct s_141027ce0_0 *a1, uint64_t a2)
{
    struct s_140ffbea0_0 *v1;

    if (a1->f0x330_64 == a2) {
        if ((uint8_t)sub_141027260(a1) == 0) {
            return 1;
        }
    }
    v1 = (struct s_140ffbea0_0 *)a1->f0x290_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_140ffbea0(v1, a2);
}
