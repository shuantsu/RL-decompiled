/* class_142073f90::class_142073f90 (2) @ 0x14177d0c0
 * name: class_142073f90::class_142073f90 (2) (vtable); C name class_142073f90__ctor_2
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177d0dc sub_1417709c0
 * tail calls:
 *   class_142072d70::class_142072d70 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073f90 g_142073f90 stored
 * constructor candidate of class_142073f90 [likely: installs]
 * interface:
 *   signature: void class_142073f90__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073f90; /* likely: a class, its layout is in types.h */

// 0x14177d0c0 class_142073f90__ctor_2 (47 bytes)
// likely: that there is no result (heuristic)
void class_142073f90__ctor_2(struct class_142073f90 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142073f90;
    sub_1417709c0(this);
    class_142072d70__ctor_2((struct class_142072d70 *)this); return;
}
