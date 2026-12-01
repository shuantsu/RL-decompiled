/* class_1420806d8::class_1420806d8 @ 0x1418005c0
 * name: class_1420806d8::class_1420806d8 (vtable); C name class_1420806d8__ctor
 * 117 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdeec, unwind sub_1419fdef8
 * calls:
 *   0x1418005d6 class_14209a710::class_14209a710
 *   0x141800609 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141800626 sub_14177b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420806c0 g_1420806c0 stored
 *   0x1420806d8 g_1420806d8 stored
 * constructor candidate of class_1420806d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420806d8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420806d8; /* likely: a class, its layout is in types.h; fields used here: f0x144_8 */

// 0x1418005c0 class_1420806d8__ctor (117 bytes)
// likely: the result (heuristic)
struct class_1420806d8 *class_1420806d8__ctor(struct class_1420806d8 *this)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_14209a710__ctor((struct class_14209a710 *)this);
    this->vt = (void *)&g_1420806c0;
    local_28 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator((void *)this + 288, 12, 3, sub_1402d4060);
    this->f0x144_8 = 1;
    this->vt = (void *)&g_1420806d8;
    sub_14177b770((void *)this + 328);
    return this;
}
