/* sub_140d41c90 @ 0x140d41c90
 * 116 bytes, 8 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd28 g_14250dd28 read 8
 * class: class_141e163b8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140d41c90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e163b8; /* likely: a class, its layout is in types.h; fields used here: f0x41c_8 */

// 0x140d41c90 sub_140d41c90 (116 bytes)
void sub_140d41c90(struct class_141e163b8 *this, uint8_t a2)
{
    void *v1, *v2, *v3, *v4;

    this->f0x41c_8 = a2;
    if (*(uint32_u *)&g_14250dd18 == 0 || a2 > 8) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = *(ptr_u *)&g_14250dd28;
        VCALL(v1, 10)(v1, 0) /* likely */; return;
    case 1: case 2:
        v2 = *(ptr_u *)&g_14250dd28;
        VCALL(v2, 10)(v2, 1) /* likely */; return;
    case 3: case 6:
        v3 = *(ptr_u *)&g_14250dd28;
        VCALL(v3, 10)(v3, 2) /* likely */; return;
    case 4: case 5: case 7: case 8:
        v4 = *(ptr_u *)&g_14250dd28;
        VCALL(v4, 10)(v4, 3) /* likely */; return;
    default:
        __unreachable();
    }
}
