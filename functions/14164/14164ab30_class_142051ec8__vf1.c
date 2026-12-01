/* class_142051ec8::vf1 @ 0x14164ab30
 * name: class_142051ec8::vf1 (vtable); C name class_142051ec8__vf1
 * 23 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142051ec8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142051ec8 vtable_142051ec8 [code]
 * interface:
 *   signature: void class_142051ec8__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14164ab30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164ab30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab30_32) == 48, "");

struct s_14164ab30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164ab30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab30_33) == 48, "");

struct s_14164ab30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164ab30_34) == 40, "");

// 0x14164ab30 class_142051ec8__vf1 (23 bytes)
// likely: that there is no result (heuristic)
void class_142051ec8__vf1(struct class_142051ec8 *this)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 32);
    VCALL(v1, 1)(v1) /* likely */; return;
}
