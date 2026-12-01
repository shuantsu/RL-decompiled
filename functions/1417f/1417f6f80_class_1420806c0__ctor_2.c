/* class_1420806c0::class_1420806c0 (2) @ 0x1417f6f80
 * name: class_1420806c0::class_1420806c0 (2) (vtable); C name class_1420806c0__ctor_2
 * 70 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f6fb3 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * tail calls:
 *   class_14209a710::~class_14209a710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420806c0 g_1420806c0 stored
 * constructor candidate of class_1420806c0 [likely: installs]
 * interface:
 *   signature: void class_1420806c0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420806c0; /* likely: a class, its layout is in types.h */

// 0x1417f6f80 class_1420806c0__ctor_2 (70 bytes)
// likely: that there is no result (heuristic)
void class_1420806c0__ctor_2(struct class_1420806c0 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420806c0;
    eh_vector_destructor_iterator((void *)this + 288, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    class_14209a710__dtor((struct class_14209a710 *)this); return;
}
