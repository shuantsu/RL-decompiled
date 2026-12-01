/* class_1420767b0::class_1420767b0 @ 0x1417a85a0
 * name: class_1420767b0::class_1420767b0 (vtable); C name class_1420767b0__ctor
 * 86 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a85bc sub_1417a8d30
 *   0x1417a85c9 class_14207c950::class_14207c950 (2)
 *   0x1417a85d6 sub_141770460
 *   0x1417a85e0 class_142072ed0::class_142072ed0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071a38 g_142071a38 stored
 *   0x1420767b0 g_1420767b0 addr|stored
 * constructor candidate of class_1420767b0 [likely: installs]
 * interface:
 *   signature: void class_1420767b0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420767b0; /* likely: a class, its layout is in types.h */

// 0x1417a85a0 class_1420767b0__ctor (86 bytes)
// likely: that there is no result (heuristic)
void class_1420767b0__ctor(struct class_1420767b0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142071a38;
    sub_1417a8d30(this);
    class_14207c950__ctor_2((struct class_14207c950 *)((uint64_t)this + 232));
    sub_141770460();
    class_142072ed0__ctor_2((struct class_142072ed0 *)((uint64_t)this + 16));
    this->vt = (void *)&g_1420767b0;
    return;
}
