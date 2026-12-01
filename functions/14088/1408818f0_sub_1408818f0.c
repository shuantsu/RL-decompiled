/* sub_1408818f0 @ 0x1408818f0
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881901 sub_1406ce6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cd0cc0 slot 1, class_141cd0ff8 slot 1, class_141cd1328 slot 1, class_141cd19c8 slot 1, class_141cd2048 slot 1, class_141cd2380 slot 1, class_141cd3700 slot 1, class_141cd3a38 slot 1
 * vtable slots:
 *   slot 1 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 1 of 0x141cd0ff8 vtable_141cd0ff8 [code]
 *   slot 1 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 1 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 1 of 0x141cd2048 vtable_141cd2048 [code]
 *   slot 1 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 1 of 0x141cd3700 vtable_141cd3700 [code]
 *   slot 1 of 0x141cd3a38 vtable_141cd3a38 [code]
 * interface:
 *   signature: i8@rax sub_1408818f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408818f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408818f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408818f0_0) == 88, "");

struct s_1408818f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408818f0_32) == 136, "");

// 0x1408818f0 sub_1408818f0 (38 bytes)
// likely: the result (heuristic)
int8_t sub_1408818f0(struct s_1408818f0_0 *a1)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(a1->f0x50_64 + 128);
    v2 = v1 != sub_1406ce6c0();
    return v2;
}
