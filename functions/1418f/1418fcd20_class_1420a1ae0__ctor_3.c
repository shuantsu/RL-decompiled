/* class_1420a1ae0::class_1420a1ae0 (3) @ 0x1418fcd20
 * name: class_1420a1ae0::class_1420a1ae0 (3) (vtable); C name class_1420a1ae0__ctor_3
 * 92 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fcd43 sub_14177b830
 *   0x1418fcd67 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418fcd70 class_14209a710::~class_14209a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a1ae0 g_1420a1ae0 stored
 *   0x1420a1af8 g_1420a1af8 stored
 * constructor candidate of class_1420a1ae0 [likely: installs]
 * interface:
 *   signature: void class_1420a1ae0__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1ae0; /* likely: a class, its layout is in types.h */

// 0x1418fcd20 class_1420a1ae0__ctor_3 (92 bytes)
// likely: that there is no result (heuristic)
void class_1420a1ae0__ctor_3(struct class_1420a1ae0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a1af8;
    sub_14177b830((void *)this + 160);
    this->vt = (void *)&g_1420a1ae0;
    eh_vector_destructor_iterator((void *)this + 120, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    class_14209a710__dtor((struct class_14209a710 *)this);
    return;
}
