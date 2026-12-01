/* sub_1407d4980 @ 0x1407d4980
 * 147 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d49bd sub_1407d4a90
 *   0x1407d49d7 sub_1407d4a90
 *   0x1407d49ee sub_1407d4a90
 *   0x1407d4a05 sub_1407d4a90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 11, class_141c99b78 slot 11, class_141ca1128 slot 11, class_141ca12a8 slot 11, class_141ca1420 slot 11
 * vtable slots:
 *   slot 11 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 11 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 11 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 11 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 11 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407d4980(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051b6a4, through class_141c998a8::vf11
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051b6c2, through class_141c998a8::vf11
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051baa1, through class_141c998a8::vf11
 * virtual caller (likely): class_141c998a8::vf9 at 0x14051bab8, through class_141c998a8::vf11
 * virtual caller (likely): sub_140778ce0 at 0x140778d98, through class_141c99b78::vf11
 * virtual caller (likely): sub_140778ce0 at 0x140778db5, through class_141c99b78::vf11
 * virtual caller (likely): sub_140798290 at 0x140798348, through class_141c998a8::vf11
 * virtual caller (likely): sub_140798290 at 0x140798365, through class_141c998a8::vf11
 * virtual callers: 2 more (xrefs --function)
 */
struct s_1407d4980_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4980_1) == 12, "");

struct s_1407d4980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[112];
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4980_0) == 140, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d4980 sub_1407d4980 (147 bytes)
// likely: the result (heuristic)
struct s_1407d4980_1 *sub_1407d4980(struct s_1407d4980_0 *a1, struct s_1407d4980_1 *a2, uint32_t a3, uint32_t a4)
{
    if (a3 == 0) {
        sub_1407d4a90(a1->f0x8_64, a2, a1->f0x14_16, a4);
        return a2;
    }
    if (a3 == 1) {
        sub_1407d4a90(a1->f0x8_64, a2, a1->f0x16_16, a4);
        return a2;
    }
    if (a3 == 2) {
        sub_1407d4a90(a1->f0x8_64, a2, a1->f0x88_16, a4);
        return a2;
    }
    if (a3 == 3) {
        sub_1407d4a90(a1->f0x8_64, a2, a1->f0x8a_16, a4);
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
