/* class_1420746c8::class_1420746c8 (4) @ 0x1417965a0
 * name: class_1420746c8::class_1420746c8 (4) (vtable); C name class_1420746c8__ctor_4
 * 116 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417965dd void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417965e3 sub_141747170
 *   0x1417965f2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420746c8 g_1420746c8 addr|stored
 *   0x1420747c8 g_1420747c8 stored
 * constructor candidate of class_1420746c8 [likely: installs]
 * interface:
 *   signature: void class_1420746c8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420746c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417965a0 class_1420746c8__ctor_4 (116 bytes)
// likely: that there is no result (heuristic)
void class_1420746c8__ctor_4(struct class_1420746c8 *this)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420747c8;
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 20, *(uint64_u *)v2, AK__TempAlloc__DumpTempAllocsToFile);
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, v2) /* likely */;
        this->f0x10_64 = 0;
    }
    this->vt = (void *)&g_1420746c8;
    return;
}
