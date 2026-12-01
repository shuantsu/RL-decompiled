/* sub_1404e2a20 @ 0x1404e2a20
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e2a31 sub_1404eef80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bb8e00 slot 1, class_141bb9120 slot 1, class_141bb9440 slot 1, class_141bb9760 slot 1, class_141bb9a80 slot 1, class_141bb9da0 slot 1, class_141bba0c0 slot 1, class_141bba3e0 slot 1, … (106 in all)
 * vtable slots:
 *   slot 1 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 1 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 1 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 1 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 1 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 1 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 1 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 1 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 1 of 0x141bba700 vtable_141bba700 [code]
 *   slot 1 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 1 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 1 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 1 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 1 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 1 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 *   slot 1 of 0x141bbbce0 vtable_141bbbce0 [code]
 * interface:
 *   signature: i8@rax sub_1404e2a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e2a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e2a20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2a20_0) == 88, "");

struct s_1404e2a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2a20_32) == 136, "");

// 0x1404e2a20 sub_1404e2a20 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1404e2a20(struct s_1404e2a20_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1404eef80();
    return v2;
}
