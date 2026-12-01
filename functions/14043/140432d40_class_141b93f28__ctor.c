/* class_141b93f28::class_141b93f28 @ 0x140432d40
 * name: class_141b93f28::class_141b93f28 (vtable); C name class_141b93f28__ctor
 * 201 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf150, unwind sub_1419bf180, unwind sub_1419bf1c0
 * calls:
 *   0x140432d79 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140432da4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140432dcf void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140432dfa void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b93f28 g_141b93f28 stored
 * constructor candidate of class_141b93f28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b93f28__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f28; /* likely: a class, its layout is in types.h */

// 0x140432d40 class_141b93f28__ctor (201 bytes)
// likely: the result (heuristic)
struct class_141b93f28 *class_141b93f28__ctor(struct class_141b93f28 *this)
{
    uint64_t local_18;

    this->vt = (void *)&g_141b93f28;
    local_18 = (uint64_t)class_141b93ed0__ctor_2;
    eh_vector_constructor_iterator((void *)this + 8, 104, 2, class_141b93ed0__ctor);
    local_18 = (uint64_t)class_141b93ed0__ctor_3;
    eh_vector_constructor_iterator((void *)this + 216, 104, 2, class_141b93ed0__ctor);
    local_18 = (uint64_t)class_141b93ed0__ctor_4;
    eh_vector_constructor_iterator((void *)this + 424, 104, 2, class_141b93ed0__ctor);
    local_18 = (uint64_t)class_141b93ed0__ctor_2;
    eh_vector_constructor_iterator((void *)this + 632, 104, 2, class_141b93ed0__ctor);
    return this;
}
