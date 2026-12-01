/* class_142071ec8::class_142071ec8 (2) @ 0x14194e490
 * name: class_142071ec8::class_142071ec8 (2) (vtable); C name class_142071ec8__ctor_2
 * 80 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e4ca sub_141856590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071ec8 g_142071ec8 addr|stored
 *   0x1420a4200 g_1420a4200 stored
 * constructor candidate of class_142071ec8 [likely: installs]
 * interface:
 *   signature: void class_142071ec8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071ec8; /* likely: a class, its layout is in types.h */

// 0x14194e490 class_142071ec8__ctor_2 (80 bytes)
// likely: that there is no result (heuristic)
void class_142071ec8__ctor_2(struct class_142071ec8 *this)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a4200;
    *(uint64_u *)((void *)this + 24) = 0;
    *(uint64_u *)((void *)this + 32) = 0;
    *(uint64_u *)((void *)this + 40) = 0;
    v1 = *(ptr_u *)((void *)this + 80);
    if (v1 != NULL) {
        sub_141856590(v1, (uint64_t)*(uint16_u *)((void *)this + 90) << 1);
    }
    this->vt = (void *)&g_142071ec8;
    return;
}
