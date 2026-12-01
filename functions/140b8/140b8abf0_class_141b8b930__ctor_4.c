/* class_141b8b930::class_141b8b930 (4) @ 0x140b8abf0
 * name: class_141b8b930::class_141b8b930 (4) (vtable); C name class_141b8b930__ctor_4
 * 82 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8ac0c sub_1417096b8
 *   0x140b8ac2e (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x141d612e0 g_141d612e0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141b8b930 [likely: installs]
 * interface:
 *   signature: void class_141b8b930__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b930; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140b8abf0 class_141b8b930__ctor_4 (82 bytes)
// likely: that there is no result (heuristic)
void class_141b8b930__ctor_4(struct class_141b8b930 *this)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141d612e0;
    sub_14038f780();
    this->vt = (void *)&g_141b8b930;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 229)(v2, v1) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
