/* class_141dff558::vf3 @ 0x140cf2c60
 * name: class_141dff558::vf3 (vtable); C name class_141dff558__vf3
 * 18 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff558 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141dff558 vtable_141dff558 [code]
 * interface:
 *   signature: void class_141dff558__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff558; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140cf2c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf2c60_32) == 92, "");

// 0x140cf2c60 class_141dff558__vf3 (18 bytes)
void class_141dff558__vf3(struct class_141dff558 *this)
{
    struct s_140cf2c60_32 *v1;

    v1 = (struct s_140cf2c60_32 *)this->f0x68_64;
    if (v1->f0x58_32 == 1) {
        return;
    }
    VCALL(v1, 10)(v1) /* likely */; return;
}
