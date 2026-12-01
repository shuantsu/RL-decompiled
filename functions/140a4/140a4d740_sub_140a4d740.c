/* sub_140a4d740 @ 0x140a4d740
 * 475 bytes, 1 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4d750 class_141d26dd0::class_141d26dd0 (6)
 *   0x140a4d75c class_141d26df0::class_141d26df0
 *   0x140a4d768 class_141d26df0::class_141d26df0
 *   0x140a4d774 class_141d26df0::class_141d26df0
 *   0x140a4d780 class_141d26df0::class_141d26df0
 *   0x140a4d79e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d7bc void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d7da void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d7f8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d816 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d834 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d852 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d870 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d88e void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d8ac void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d8ca void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d8e8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140a4d8f4 class_141d26dc0::class_141d26dc0
 *   0x140a4d900 class_141d26dc0::class_141d26dc0
 *   0x140a4d909 class_141d26dc0::class_141d26dc0
 * tail calls:
 *   class_141d26db0::class_141d26db0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a4d740(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26db0; /* likely: a class, its layout is in types.h */

// 0x140a4d740 sub_140a4d740 (475 bytes)
// likely: that there is no result (heuristic)
void sub_140a4d740(struct class_141d26db0 *a1)
{
    class_141d26dd0__ctor_6((struct class_141d26dd0 *)((uint64_t)a1 + 5824));
    class_141d26df0__ctor((struct class_141d26df0 *)((uint64_t)a1 + 5720));
    class_141d26df0__ctor((struct class_141d26df0 *)((uint64_t)a1 + 5616));
    class_141d26df0__ctor((struct class_141d26df0 *)((uint64_t)a1 + 5512));
    class_141d26df0__ctor((struct class_141d26df0 *)((uint64_t)a1 + 5408));
    eh_vector_destructor_iterator((void *)a1 + 4992, 104, 4, class_141d26de0__ctor_2);
    eh_vector_destructor_iterator((void *)a1 + 4576, 104, 4, class_141d26de0__ctor_5);
    eh_vector_destructor_iterator((void *)a1 + 4160, 104, 4, class_141b93ed0__ctor_5);
    eh_vector_destructor_iterator((void *)a1 + 3744, 104, 4, class_141d26de0__ctor_4);
    eh_vector_destructor_iterator((void *)a1 + 3328, 104, 4, class_141d26de0__ctor_3);
    eh_vector_destructor_iterator((void *)a1 + 2912, 104, 4, class_141d26dd0__ctor_5);
    eh_vector_destructor_iterator((void *)a1 + 2496, 104, 4, class_141d26dd0__ctor_2);
    eh_vector_destructor_iterator((void *)a1 + 2080, 104, 4, class_141d26dd0__ctor_3);
    eh_vector_destructor_iterator((void *)a1 + 1664, 104, 4, class_141d26dd0__ctor_3);
    eh_vector_destructor_iterator((void *)a1 + 1248, 104, 4, class_141d26dd0__ctor_3);
    eh_vector_destructor_iterator((void *)a1 + 832, 104, 4, class_141d26dd0__ctor_3);
    eh_vector_destructor_iterator((void *)a1 + 416, 104, 4, class_141d26dd0__ctor_4);
    class_141d26dc0__ctor((struct class_141d26dc0 *)((uint64_t)a1 + 312));
    class_141d26dc0__ctor((struct class_141d26dc0 *)((uint64_t)a1 + 208));
    class_141d26dc0__ctor((struct class_141d26dc0 *)((uint64_t)a1 + 104));
    class_141d26db0__ctor_2(a1); return;
}
