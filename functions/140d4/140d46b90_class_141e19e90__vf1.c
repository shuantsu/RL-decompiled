/* class_141e19e90::vf1 @ 0x140d46b90
 * name: class_141e19e90::vf1 (vtable); C name class_141e19e90__vf1
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e19e90 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e19e90 vtable_141e19e90 [code]
 * interface:
 *   signature: void class_141e19e90__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19e90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140d46b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d46b90_32) == 16, "");

// 0x140d46b90 class_141e19e90__vf1 (17 bytes)
void class_141e19e90__vf1(struct class_141e19e90 *this)
{
    struct s_140d46b90_32 *v1;

    v1 = (struct s_140d46b90_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    ((fn_t)v1->f0x8_64)(v1) /* likely */; return;
}
