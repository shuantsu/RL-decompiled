/* sub_14152e830 @ 0x14152e830
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152e83c sub_141532de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201e688 slot 3, class_14201e778 slot 3
 * vtable slots:
 *   slot 3 of 0x14201e688 vtable_14201e688 [code]
 *   slot 3 of 0x14201e778 vtable_14201e778 [code]
 * interface:
 *   signature: void sub_14152e830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152e830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152e830_0) == 112, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

// 0x14152e830 sub_14152e830 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14152e830(struct s_14152e830_0 *a1, struct s_141532de0_1 *a2, struct s_141532de0_0 *a3)
{
    uint128_t v1;

    sub_141532de0(a3, a2, /*out xmm0*/ &v1);
    a1->f0x68_64 = v1;
    return;
}
