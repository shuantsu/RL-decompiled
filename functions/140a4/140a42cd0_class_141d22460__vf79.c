/* class_141d22460::vf79 @ 0x140a42cd0
 * name: class_141d22460::vf79 (vtable); C name class_141d22460__vf79
 * 40 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141d22460 (slot 79, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 79 of 0x141d22460 vtable_141d22460 [code]
 *   slot 79 of 0x141d22738 vtable_141d22738 [code]
 * interface:
 *   signature: void class_141d22460__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22460; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140a42cd0 class_141d22460__vf79 (40 bytes)
void class_141d22460__vf79(struct class_141d22460 *this, uint64_t a2)
{
    void *v1;

    this->f0x78_64 = a2;
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_1423b8df0;
        if (v1 != NULL) {
            VCALL(v1, 4)(v1, 50, a2, 0) /* likely */; return;
        }
    }
    return;
}
