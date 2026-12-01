/* sub_1416793b0 @ 0x1416793b0
 * 145 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416793d5 sub_141641ca0
 *   0x141679405 sub_141681a80
 *   0x141679429 sub_141629470
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 8, class_142055858 slot 8
 * vtable slots:
 *   slot 8 of 0x142055648 vtable_142055648 [code]
 *   slot 8 of 0x142055858 vtable_142055858 [code]
 * interface:
 *   signature: i64@rax sub_1416793b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416793b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416793b0_0) == 100, "");

// 0x1416793b0 sub_1416793b0 (145 bytes)
// likely: the result (heuristic)
void *sub_1416793b0(struct s_1416793b0_0 *a1, void *a2, struct s_141641ca0_1 *a3)
{
    uint32_t v1;
    uint32_t local_18;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)sub_141641ca0(shadow_3, a3, &local_18) == 0) {
        sub_141629470(a1, a2, a3);
        return a2;
    }
    v1 = local_18;
    if (v1 < a1->f0x60_32) {
        sub_141681a80((void *)a1 + 88, v1) /* likely */;
        *(uint8_t *)a2 = 1;
        return a2;
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
