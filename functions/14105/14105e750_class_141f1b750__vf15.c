/* class_141f1b750::vf15 @ 0x14105e750
 * name: class_141f1b750::vf15 (vtable); C name class_141f1b750__vf15
 * 58 bytes, 5 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b750 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xd8_8, f0xe8_16, f0x102_16 */

struct s_14105e750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[30];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e750_1) == 52, "");

// 0x14105e750 class_141f1b750__vf15 (58 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf15(struct class_141f1b750 *this, struct s_14105e750_1 *a2)
{
    uint8_t v1;

    v1 = this->f0xd8_8;
    this->f0xe8_16 = a2->f0x10_16;
    if (v1 != 0) {
        a2->f0x30_32 = 17;
        this->vt->vf16__purecall(this, a2) /* likely */; return;
    }
    if (this->f0x102_16 == 0) {
        return;
    }
    this->vt->vf16__purecall(this, a2) /* likely */; return;
}
