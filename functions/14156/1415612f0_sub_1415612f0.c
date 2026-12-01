/* sub_1415612f0 @ 0x1415612f0
 * 213 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141561310 sub_141640f40
 *   0x14156134c sub_1416202b0
 *   0x141561353 sub_141620270
 *   0x141561376 (indirect)
 *   0x141561385 sub_14165a770
 *   0x1415613a4 sub_141650600
 *   0x1415613ab sub_141650390
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142027860 slot 9, class_142027918 slot 9, class_1420279d0 slot 9, class_142027a88 slot 9, class_142054688 slot 9
 * vtable slots:
 *   slot 9 of 0x142027860 vtable_142027860 [code]
 *   slot 9 of 0x142027918 vtable_142027918 [code]
 *   slot 9 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 9 of 0x142027a88 vtable_142027a88 [code]
 *   slot 9 of 0x142054688 vtable_142054688 [code]
 * interface:
 *   signature: void sub_1415612f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165a770_1; /* likely: accessed elsewhere (types.h) */

struct s_1415612f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415612f0_32) == 16, "");

// 0x1415612f0 sub_1415612f0 (213 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1415612f0(void *a1, uint64_t a2, struct s_14165a770_1 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1415612f0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_1415612f0_32 *)sub_141640f40();
    local_28 = v1->f0x0_32;
    local_20 = v1->f0x8_64;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    v2 = v1->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141620270(v1);
        } else {
            sub_1416202b0(v1);
        }
    }
    VCALL(a1, 20)(a1, a2, &local_28, a4, a5) /* likely */;
    sub_14165a770(&local_28, a3);
    v3 = local_28;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    return;
}
