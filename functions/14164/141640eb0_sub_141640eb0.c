/* sub_141640eb0 @ 0x141640eb0
 * 37 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 23, class_142052750 slot 23, class_142052988 slot 23, class_142053610 slot 23, class_142053880 slot 23, class_1420543e0 slot 23
 * vtable slots:
 *   slot 23 of 0x142051230 vtable_142051230 [code]
 *   slot 23 of 0x142052750 vtable_142052750 [code]
 *   slot 23 of 0x142052988 vtable_142052988 [code]
 *   slot 23 of 0x142053610 vtable_142053610 [code]
 *   slot 23 of 0x142053c90 vtable_142053c90 [code]
 *   slot 23 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: void sub_141640eb0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141640eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141640eb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640eb0_32) == 64, "");

struct s_141640eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141640eb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640eb0_33) == 40, "");

struct s_141640eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640eb0_34) == 33, "");

// 0x141640eb0 sub_141640eb0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_141640eb0(struct class_142051fa8 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_141640eb0_32 *v1;
    struct s_141640eb0_33 *v2;

    v1 = (struct s_141640eb0_32 *)this->f0x18_64;
    v2 = (struct s_141640eb0_33 *)v1->f0x38_64;
    if (v2 == NULL || *(uint8_t *)(v2->f0x20_64 + 32) != 2) {
        return;
    }
    VCALL(v2, 69)(v2, rdx, v1) /* likely */; return;
}
