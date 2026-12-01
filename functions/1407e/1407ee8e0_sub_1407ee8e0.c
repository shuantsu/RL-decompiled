/* sub_1407ee8e0 @ 0x1407ee8e0
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ee8ee sub_14079eb10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 15, class_141c99b78 slot 15, class_141ca1128 slot 15, class_141ca12a8 slot 15, class_141ca1420 slot 15
 * vtable slots:
 *   slot 15 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 15 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 15 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 15 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 15 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407ee8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140778ce0 at 0x140778f92, through class_141c99b78::vf15
 * virtual caller (likely): sub_140778ce0 at 0x1407791a8, through class_141c99b78::vf15
 * virtual caller (likely): sub_140798290 at 0x140798530, through class_141c998a8::vf15
 * virtual caller (likely): sub_140798290 at 0x140798790, through class_141c998a8::vf15
 */
struct s_1407ee8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee8e0_0) == 224, "");

struct s_14079eb10_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ee8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee8e0_32) == 40, "");

// 0x1407ee8e0 sub_1407ee8e0 (59 bytes)
// likely: that there is no result (heuristic)
void sub_1407ee8e0(struct s_1407ee8e0_0 *a1, struct s_14079eb10_1 *a2)
{
    struct s_1407ee8e0_32 *v1;
    uint8_t local_38[48];

    v1 = (struct s_1407ee8e0_32 *)sub_14079eb10(local_38, a2);
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)v1;
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)v1 + 16);
    a1->f0xd8_64 = v1->f0x20_64;
    return;
}
