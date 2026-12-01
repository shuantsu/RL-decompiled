/* sub_1408816e0 @ 0x1408816e0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408816f1 sub_1406ce500
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c813f8 slot 1, class_141cb88a0 slot 1, class_141cb8bf0 slot 1, class_141cb8f40 slot 1, class_141cb9290 slot 1, class_141cb95e0 slot 1, class_141cb9930 slot 1, class_141cb9c80 slot 1, … (42 in all)
 * vtable slots:
 *   slot 1 of 0x141c813f8 vtable_141c813f8 [code]
 *   slot 1 of 0x141cb88a0 vtable_141cb88a0 [code]
 *   slot 1 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 *   slot 1 of 0x141cb8f40 vtable_141cb8f40 [code]
 *   slot 1 of 0x141cb9290 vtable_141cb9290 [code]
 *   slot 1 of 0x141cb95e0 vtable_141cb95e0 [code]
 *   slot 1 of 0x141cb9930 vtable_141cb9930 [code]
 *   slot 1 of 0x141cb9c80 vtable_141cb9c80 [code]
 *   slot 1 of 0x141cb9fd0 vtable_141cb9fd0 [code]
 *   slot 1 of 0x141cba320 vtable_141cba320 [code]
 *   slot 1 of 0x141cba670 vtable_141cba670 [code]
 *   slot 1 of 0x141cba9c0 vtable_141cba9c0 [code]
 *   slot 1 of 0x141cbad10 vtable_141cbad10 [code]
 *   slot 1 of 0x141cbb060 vtable_141cbb060 [code]
 *   slot 1 of 0x141cbb408 vtable_141cbb408 [code]
 *   slot 1 of 0x141cbb758 vtable_141cbb758 [code]
 * interface:
 *   signature: i8@rax sub_1408816e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408816e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408816e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408816e0_0) == 88, "");

struct s_1408816e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408816e0_32) == 136, "");

// 0x1408816e0 sub_1408816e0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1408816e0(struct s_1408816e0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406ce500();
    return v2;
}
