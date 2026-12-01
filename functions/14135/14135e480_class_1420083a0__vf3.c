/* class_1420083a0::vf3 @ 0x14135e480
 * name: class_1420083a0::vf3 (vtable); C name class_1420083a0__vf3
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420083a0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: void class_1420083a0__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

// 0x14135e480 class_1420083a0__vf3 (17 bytes)
// likely: that there is no result (heuristic)
void class_1420083a0__vf3(struct class_1420083a0 *this)
{
    uint64_t v1;

    v1 = this->f0x20_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)(this, this->f0x28_64) /* likely */; return;
}
