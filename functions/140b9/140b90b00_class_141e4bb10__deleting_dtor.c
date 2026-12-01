/* class_141e4bb10::~class_141e4bb10 (deleting) @ 0x140b90b00
 * name: class_141e4bb10::~class_141e4bb10 (deleting) (vtable); C name class_141e4bb10__deleting_dtor
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e4bb10 (slot 1, deleting destructor) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4bb10 vtable_141e4bb10 [code]
 * interface:
 *   signature: i64@rax class_141e4bb10__deleting_dtor(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bb10; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140b90b00 class_141e4bb10__deleting_dtor (11 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bb10__deleting_dtor(struct class_141e4bb10 *this)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    return VCALL(v1, 1)(v1) /* likely */;
}
