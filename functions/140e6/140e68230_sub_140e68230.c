/* sub_140e68230 @ 0x140e68230
 * 38 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e7a3a0 slot 1, class_141e7a6d0 slot 1
 * vtable slots:
 *   slot 1 of 0x141e7a690 vtable_141e7a690 [code]
 *   slot 1 of 0x141e7a9c8 vtable_141e7a9c8 [code]
 * interface:
 *   signature: void sub_140e68230(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140e68230 sub_140e68230 (38 bytes)
void sub_140e68230(struct class_141c070c0 *this)
{
    void *v1, *v2;

    v1 = (void *)this - 96;
    if (*(uint64_u *)((void *)this + 24) == 0) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (*(uint8_t *)((void *)this + 32) == 3) {
        VTCALL(v2, 81)(v1, this) /* likely */; return;
    }
    VTCALL(v2, 80)(v1, this) /* likely */; return;
}
