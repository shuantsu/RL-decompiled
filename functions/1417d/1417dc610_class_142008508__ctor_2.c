/* class_142008508::class_142008508 (2) @ 0x1417dc610
 * name: class_142008508::class_142008508 (2) (vtable); C name class_142008508__ctor_2
 * 83 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dc63e sub_1417a77e0
 *   0x1417dc648 class_142076bf0::~class_142076bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008508 g_142008508 addr|stored
 *   0x142075b00 g_142075b00 stored
 *   0x142075b18 g_142075b18 arg|stored
 * constructor candidate of class_142008508 [likely: installs]
 * interface:
 *   signature: void class_142008508__ctor_2(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008508; /* likely: a class, its layout is in types.h */

// 0x1417dc610 class_142008508__ctor_2 (83 bytes)
// likely: that there is no result (heuristic)
void class_142008508__ctor_2(struct class_142008508 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142075b00;
    v1 = (void *)this + 8;
    *(ptr_u *)v1 = (void *)&g_142075b18;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142076bf0__dtor((struct class_142076bf0 *)v1);
    this->vt = (void *)&g_142008508;
    return;
}
