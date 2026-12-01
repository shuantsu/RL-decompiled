/* class_141dff558::vf1 @ 0x140ce9e10
 * name: class_141dff558::vf1 (vtable); C name class_141dff558__vf1
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff558 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dff558 vtable_141dff558 [code]
 * interface:
 *   signature: void class_141dff558__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff558; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140ce9e10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce9e10_32) == 60, "");

// 0x140ce9e10 class_141dff558__vf1 (18 bytes)
void class_141dff558__vf1(struct class_141dff558 *this)
{
    struct s_140ce9e10_32 *v1;

    v1 = (struct s_140ce9e10_32 *)this->f0x68_64;
    if (v1->f0x38_32 != 3) {
        return;
    }
    VCALL(v1, 1)(v1) /* likely */; return;
}
