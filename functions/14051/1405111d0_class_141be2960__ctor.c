/* class_141be2960::class_141be2960 @ 0x1405111d0
 * name: class_141be2960::class_141be2960 (vtable); C name class_141be2960__ctor
 * 201 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140511209 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140511234 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14051125f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14051128a void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be2960 g_141be2960 stored
 * constructor candidate of class_141be2960 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141be2960__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2960; /* likely: a class, its layout is in types.h */

// 0x1405111d0 class_141be2960__ctor (201 bytes)
// likely: the result (heuristic)
struct class_141be2960 *class_141be2960__ctor(struct class_141be2960 *this)
{
    uint64_t local_18;

    this->vt = (void *)&g_141be2960;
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
