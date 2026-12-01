/* sub_1414ff6a0 @ 0x1414ff6a0
 * 37 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 31, class_14201b370 slot 31, class_14201c340 slot 31, class_14201c9c8 slot 31
 * vtable slots:
 *   slot 31 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 31 of 0x14201b370 vtable_14201b370 [code]
 *   slot 31 of 0x14201c340 vtable_14201c340 [code]
 *   slot 31 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: void sub_1414ff6a0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b370::vf26 at 0x1414fdafb, through class_14201b370::vf31
 * virtual caller (likely): class_14201b370::vf26 at 0x1414fdb82, through class_14201b370::vf31
 * virtual caller (likely): class_14201abf8::vf35 at 0x1414fdfff, through class_14201abf8::vf31
 */
struct s_1414ff6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414ff6a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6a0_0) == 40, "");

struct s_1414ff6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414ff6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6a0_32) == 64, "");

struct s_1414ff6a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1414ff6a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6a0_33) == 40, "");

struct s_1414ff6a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ff6a0_34) == 33, "");

// 0x1414ff6a0 sub_1414ff6a0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1414ff6a0(struct s_1414ff6a0_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    struct s_1414ff6a0_32 *v1;
    struct s_1414ff6a0_33 *v2;

    v1 = (struct s_1414ff6a0_32 *)a1->f0x20_64;
    v2 = (struct s_1414ff6a0_33 *)v1->f0x38_64;
    if (v2 == NULL || *(uint8_t *)(v2->f0x20_64 + 32) != 1) {
        return;
    }
    VCALL(v2, 69)(v2, rdx, v1) /* likely */; return;
}
