/* class_141a60bd8::vf1 @ 0x140278700
 * name: class_141a60bd8::vf1 (vtable); C name class_141a60bd8__vf1
 * 65 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140278739 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a60bd8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a60bd8 vtable_141a60bd8 [code]
 * interface:
 *   signature: void class_141a60bd8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140278700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140278700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278700_1) == 16, "");

struct class_141a60bd8; /* likely: a class, its layout is in types.h */

struct s_140278700_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140278700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278700_2) == 16, "");

struct s_140278700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278700_32) == 12, "");

struct s_140278700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140278700_33) == 12, "");

// 0x140278700 class_141a60bd8__vf1 (65 bytes)
// likely: that there is no result (heuristic)
void class_141a60bd8__vf1(struct class_141a60bd8 *this, struct s_140278700_1 *a2, struct s_140278700_2 *a3, uint64_t a4)
{
    void *v1;
    uint8_t local_18[24];

    v1 = *(ptr_u *)((void *)this + ((*(int32_u *)(a3->f0x8_64 + 8) + (int64_t)*(int32_u *)(a2->f0x8_64 + 8) * 36) << 3) + 120);
    VCALL(v1, 1)(v1, local_18, a2, a3, this, a4) /* likely */;
    return;
}
