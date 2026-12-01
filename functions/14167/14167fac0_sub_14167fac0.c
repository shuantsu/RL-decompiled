/* sub_14167fac0 @ 0x14167fac0
 * 130 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167fae4 sub_141650600
 *   0x14167faf2 sub_141650390
 *   0x14167fb18 sub_141650600
 *   0x14167fb1f sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142055648 slot 15, class_142055858 slot 15, class_142055a68 slot 15, class_142055c50 slot 15, class_142055e38 slot 15
 * vtable slots:
 *   slot 15 of 0x142055648 vtable_142055648 [code]
 *   slot 15 of 0x142055858 vtable_142055858 [code]
 *   slot 15 of 0x142055a68 vtable_142055a68 [code]
 *   slot 15 of 0x142055c50 vtable_142055c50 [code]
 *   slot 15 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: void sub_14167fac0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14167fac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167fac0_1) == 4, "");

// 0x14167fac0 sub_14167fac0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_14167fac0(uint64_t a1, struct s_14167fac0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_18[16];

    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if ((uint32_t)a3 != 0) {
        if (v2 >= 10) {
            if (((uint8_t)(v1 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffe3;
        a2->f0x0_32 = a2->f0x0_32 | 3;
        *(uint32_u *)local_18 = a3 - 1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
        return;
    }
    if (v2 >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return;
        }
        sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return;
}
