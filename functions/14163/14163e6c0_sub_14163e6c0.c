/* sub_14163e6c0 @ 0x14163e6c0
 * 81 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e707 sub_141622670
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420251b0 slot 15, class_142025278 slot 15, class_142025398 slot 15, class_1420275a8 slot 15, class_142027670 slot 15, class_142027790 slot 15, class_142027860 slot 15, class_142027918 slot 15, … (136 in all)
 * vtable slots:
 *   slot 15 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 15 of 0x142025278 vtable_142025278 [code]
 *   slot 15 of 0x142025398 vtable_142025398 [code]
 *   slot 15 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 15 of 0x142027670 vtable_142027670 [code]
 *   slot 15 of 0x142027790 vtable_142027790 [code]
 *   slot 15 of 0x142027860 vtable_142027860 [code]
 *   slot 15 of 0x142027918 vtable_142027918 [code]
 *   slot 15 of 0x1420279d0 vtable_1420279d0 [code]
 *   slot 15 of 0x142027a88 vtable_142027a88 [code]
 *   slot 15 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 15 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 15 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 15 of 0x142028248 vtable_142028248 [code]
 *   slot 15 of 0x142028440 vtable_142028440 [code]
 *   slot 15 of 0x142028580 vtable_142028580 [code]
 * interface:
 *   signature: void sub_14163e6c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_14163e6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163e6c0_32) == 16, "");

// 0x14163e6c0 sub_14163e6c0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14163e6c0(struct class_142028128 *a1, struct s_141622670_0 *a2, uint64_t a3)
{
    struct s_14163e6c0_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = (struct s_14163e6c0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = NULL;
        sub_141622670(a2, ((uint64_t)(uint32_t)(a3 - 1) << 6) + 40 + *(uint64_u *)v2);
        return;
    }
    v3 = v1->f0x8_64;
    v4 = (void *)v1 + 16;
    v5 = 0;
    while (*(uint64_u *)v4 == -2) {
        v5 = v5 + 1;
        if (v5 > v3) break;
        v4 = v4 + 64;
    }
    v2 = (void *)a1 + 48;
    sub_141622670(a2, ((uint64_t)(uint32_t)(a3 - 1) << 6) + 40 + *(uint64_u *)v2);
    return;
}
