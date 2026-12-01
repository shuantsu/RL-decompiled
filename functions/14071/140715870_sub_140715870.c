/* sub_140715870 @ 0x140715870
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140715899 sub_1403a9c70
 *   0x1407158ac (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80a20 slot 82, class_141c80d60 slot 82, class_141c810a8 slot 82, class_141c813f8 slot 82, class_141c81748 slot 82, class_141c81ac0 slot 82, class_141c81e08 slot 82, class_141cb82a0 slot 82, … (168 in all)
 * vtable slots:
 *   slot 82 of 0x141c80a20 vtable_141c80a20 [code]
 *   slot 82 of 0x141c80d60 vtable_141c80d60 [code]
 *   slot 82 of 0x141c810a8 vtable_141c810a8 [code]
 *   slot 82 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 82 of 0x141c81748 vtable_141c81748 [code]
 *   slot 82 of 0x141c81ac0 vtable_141c81ac0 [code]
 *   slot 82 of 0x141c81e08 vtable_141c81e08 [code]
 *   slot 82 of 0x141cb82a0 vtable_141cb82a0 [code]
 *   slot 82 of 0x141cb85a0 vtable_141cb85a0 [code]
 *   slot 82 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 82 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 82 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 82 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 82 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 82 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 82 of 0x141cb9c80 vtable_141cb9c80 [code]
 * interface:
 *   signature: void sub_140715870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140715870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140715870_0) == 100, "");

// 0x140715870 sub_140715870 (80 bytes)
// likely: that there is no result (heuristic)
void sub_140715870(struct s_140715870_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_1424fbda0;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, v2, 0), &shadow_0, 0) /* likely */;
    a1->f0x60_32 = shadow_0;
    return;
}
