/* sub_141680140 @ 0x141680140
 * 104 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141680163 sub_141641ca0
 *   0x141680193 sub_1416425b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 6, class_142055858 slot 6, class_142055a68 slot 6, class_142055c50 slot 6, class_142055e38 slot 6
 * vtable slots:
 *   slot 6 of 0x142055648 vtable_142055648 [code]
 *   slot 6 of 0x142055858 vtable_142055858 [code]
 *   slot 6 of 0x142055a68 vtable_142055a68 [code]
 *   slot 6 of 0x142055c50 vtable_142055c50 [code]
 *   slot 6 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: i8@rax sub_141680140(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141680140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680140_0) == 100, "");

struct s_141634d00_2; /* likely: accessed elsewhere (types.h) */

// 0x141680140 sub_141680140 (104 bytes)
// likely: the result (heuristic)
int8_t sub_141680140(struct s_141680140_0 *a1, struct s_141634d00_2 *a2, uint8_t a3)
{
    uint32_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141641ca0(shadow_3, a2, &local_18) == 0) {
        return sub_1416425b0(a1, a2, a3);
    }
    return local_18 < a1->f0x60_32;
}
