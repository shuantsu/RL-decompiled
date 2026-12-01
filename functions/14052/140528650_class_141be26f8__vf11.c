/* class_141be26f8::vf11 @ 0x140528650
 * name: class_141be26f8::vf11 (vtable); C name class_141be26f8__vf11
 * 81 bytes, 10 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 * class: class_141be26f8 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141be26f8 vtable_141be26f8 [code]
 * interface:
 *   signature: void class_141be26f8__vf11(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be26f8; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x2c_32, f0x30_32 */

// 0x140528650 class_141be26f8__vf11 (81 bytes)
void class_141be26f8__vf11(struct class_141be26f8 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_1422c3e08;
    if (v1 == 0) {
        this->f0x30_32 = 0;
        a2 = 0;
        a3 = 0;
    } else if (v1 == 1) {
        this->f0x30_32 = 0x3f000000;
        a2 = (uint32_t)a2 >> 1;
        a3 = (uint32_t)a3 >> 1;
    } else if (v1 != 2) {
        this->f0x30_32 = 0;
        a2 = 0;
        a3 = 0;
    } else {
        this->f0x30_32 = 0x3f800000;
    }
    if (this->f0x28_32 != (uint32_t)a2 || this->f0x2c_32 != (uint32_t)a3) {
        v2 = (void *)(uint64_t)this->vt;
        this->f0x28_32 = a2;
        this->f0x2c_32 = a3;
        ((struct class_141be26f8_vtbl *)v2)->vf10(this) /* likely */; return;
    }
    return;
}
