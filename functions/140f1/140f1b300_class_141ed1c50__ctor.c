/* class_141ed1c50::class_141ed1c50 @ 0x140f1b300
 * name: class_141ed1c50::class_141ed1c50 (vtable); C name class_141ed1c50__ctor
 * 80 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1b312 class_141b72ed8::class_141b72ed8 (2)
 *   0x140f1b344 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ed1c50 g_141ed1c50 stored
 * constructor candidate of class_141ed1c50 [likely: installs]
 * interface:
 *   signature: void class_141ed1c50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1c50; /* likely: a class, its layout is in types.h */

// 0x140f1b300 class_141ed1c50__ctor (80 bytes)
// likely: that there is no result (heuristic)
void class_141ed1c50__ctor(struct class_141ed1c50 *this)
{
    uint64_t local_18;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141ed1c50;
        local_18 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator((void *)this + 96, 16, 2, sub_1402d4060);
    }
    return;
}
