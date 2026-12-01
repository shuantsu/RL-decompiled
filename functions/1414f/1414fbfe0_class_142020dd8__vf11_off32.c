/* class_142020dd8::vf11_off32 @ 0x1414fbfe0
 * name: class_142020dd8::vf11_off32 (vtable); C name class_142020dd8__vf11_off32
 * 111 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fc01a sub_1414e77a0
 *   0x1414fc035 sub_1414e77a0
 * tail calls:
 *   sub_1414fc050
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142020dd8 (slot 11 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 11 of 0x142020e20 vtable_142020e20 [code]
 * interface:
 *   signature: i64@rax class_142020dd8__vf11_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b758::vf6_off32 at 0x1414e6ccc, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): sub_1414f6560 at 0x1414f656a, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201ff60::vf4_off32 at 0x1414f99de, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f4a8::vf4_off32 at 0x1414f9d3c, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f348::vf4_off32 at 0x1414fa0b2, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201a978::vf4_off32 at 0x1414fae35, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201e078::vf4_off32 at 0x1414fb0f3, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201d858::vf4_off32 at 0x1414fb601, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual callers: 5 more (xrefs --function)
 */
struct s_1414fbfe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fbfe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_1) == 8, "");

struct s_1414fbfe0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_3) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fbfe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fbfe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_32) == 48, "");

struct s_1414fbfe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fbfe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_33) == 32, "");

struct s_1414fbfe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_34) == 888, "");

struct s_1414fbfe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fbfe0_35) == 105, "");

// 0x1414fbfe0 class_142020dd8__vf11_off32 (111 bytes)
// likely: the result (heuristic)
uint64_t class_142020dd8__vf11_off32(struct class_14201a6b0 *this, struct s_1414fbfe0_1 *a2, void *a3, struct s_1414fbfe0_3 *a4)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (*(uint64_u *)a3 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24) + 880)) {
        return sub_1414fc050(this, a2, a3, a4);
    }
    v1 = *(uint8_t *)(*(uint64_u *)((void *)this + 72) + 104);
    if (v1 == 0) {
        v2 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 0;
        a4->f0x0_8 = 0;
        return v2;
    }
    v3 = sub_1414e77a0(a4);
    a4->f0x8_8 = v1 == 1;
    a4->f0x0_8 = 2;
    return (v3 & 0xffffffffffffff00) | 1;
}
