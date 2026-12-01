/* class_141d51d18::vf168 @ 0x140b555a0
 * name: class_141d51d18::vf168 (vtable); C name class_141d51d18__vf168
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 139 (offset 0x458) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d51d18 (slot 168, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 168 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 168 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf168(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e69c10::vf80 at 0x140e1ceb8, through class_141e69c10::vf168
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h */

// 0x140b555a0 class_141d51d18__vf168 (10 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf168(struct class_141d51d18 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    this->vt->vf139_DumpTempAllocsToFile(this, rdx, r8) /* likely */; return;
}
