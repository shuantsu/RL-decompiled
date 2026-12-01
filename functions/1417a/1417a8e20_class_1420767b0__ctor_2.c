/* class_1420767b0::class_1420767b0 (2) @ 0x1417a8e20
 * name: class_1420767b0::class_1420767b0 (2) (vtable); C name class_1420767b0__ctor_2
 * 100 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a8e4a sub_1417a8d30
 *   0x1417a8e57 class_14207c950::class_14207c950 (2)
 *   0x1417a8e64 sub_141770460
 *   0x1417a8e6e class_142072ed0::class_142072ed0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071a38 g_142071a38 stored
 *   0x1420767b0 g_1420767b0 addr|stored
 *   0x142076810 g_142076810 stored
 * constructor candidate of class_1420767b0 [likely: installs]
 * interface:
 *   signature: void class_1420767b0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420767b0; /* likely: a class, its layout is in types.h; fields used here: f0x200_64 */

// 0x1417a8e20 class_1420767b0__ctor_2 (100 bytes)
// likely: that there is no result (heuristic)
void class_1420767b0__ctor_2(struct class_1420767b0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->f0x200_64 = (uint64_t)&g_142076810;
    this->vt = (void *)&g_142071a38;
    sub_1417a8d30(this);
    class_14207c950__ctor_2((struct class_14207c950 *)((uint64_t)this + 232));
    sub_141770460();
    class_142072ed0__ctor_2((struct class_142072ed0 *)((uint64_t)this + 16));
    this->vt = (void *)&g_1420767b0;
    return;
}
