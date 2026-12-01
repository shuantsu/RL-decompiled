/* sub_1414fb830 @ 0x1414fb830
 * 246 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fb87b sub_1413c5610
 *   0x1414fb8bf sub_1413c5610
 *   0x1414fb8e9 sub_1414fc050
 *   0x1414fb908 sub_1414fc7b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b9f0 slot 11, class_14201c6e8 slot 11, class_14201d018 slot 11, class_14201e9e8 slot 11
 * vtable slots:
 *   slot 11 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 11 of 0x14201c730 vtable_14201c730 [code]
 *   slot 11 of 0x14201d060 vtable_14201d060 [code]
 *   slot 11 of 0x14201ea30 vtable_14201ea30 [code]
 * interface:
 *   signature: void sub_1414fb830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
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
 * virtual callers: 2 more (xrefs --function)
 */
struct s_1414fb830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fb830_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_1) == 9, "");

struct s_1414fc050_3; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fb830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1414fb830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_32) == 48, "");

struct s_1414fb830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fb830_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_33) == 32, "");

struct s_1414fb830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64; /* struct s_1414fb830_36 * */
    uint64_t f0x3b8_64; /* struct s_1414fb830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_34) == 960, "");

struct s_1414fb830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_35) == 24, "");

struct s_1414fb830_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fb830_36) == 24, "");

// 0x1414fb830 sub_1414fb830 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1414fb830(struct class_14201a6b0 *this, struct s_1414fb830_1 *a2, void *a3, struct s_1414fc050_3 *a4)
{
    struct s_1414fb830_34 *v1, *v5;
    struct s_1414fb830_32 *v2, *v3;
    bool v4, v6;

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
    if (a2->f0x8_8 < 7) {
        v2 = *(ptr_u *)a3;
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(ptr_u *)a3;
        v4 = *(uint64_u *)(v1->f0x3b8_64 + 16) == v3->f0x10_64;
    } else {
        v3 = *(ptr_u *)a3;
        v4 = v1->f0x3b8_64 == (uint64_t)v3;
    }
    if (!v4) {
        v5 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
        if (a2->f0x8_8 < 7) {
            if (v3->f0x10_64 == 0) {
                sub_1413c5610(v3);
            }
            v6 = *(uint64_u *)(v5->f0x3b0_64 + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
        } else {
            v6 = v5->f0x3b0_64 == (uint64_t)v3;
        }
        if (!v6) {
            sub_1414fc050(this, a2, a3, a4);
            return;
        }
    }
    sub_1414fc7b0((void *)this + 80, (void *)this - 32, a2, a3, a4, v4);
    return;
}
