/* class_1420a2e58::~class_1420a2e58 @ 0x141924870
 * name: class_1420a2e58::~class_1420a2e58 (vtable); C name class_1420a2e58__dtor
 * 113 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419248ad void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1419248b3 sub_141747170
 *   0x1419248c2 (indirect)
 * tail calls:
 *   class_14209a710::~class_14209a710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2e58 g_1420a2e58 stored
 * destructor of class_1420a2e58 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_1420a2e58__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2e58; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x141924870 class_1420a2e58__dtor (113 bytes)
// likely: that there is no result (heuristic)
void class_1420a2e58__dtor(struct class_1420a2e58 *this)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a2e58;
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        eh_vector_destructor_iterator(v1, 16, *(uint64_u *)v2, AK__TempAlloc__DumpTempAllocsToFile);
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, v2) /* likely */;
        this->f0x50_64 = 0;
    }
    class_14209a710__dtor((struct class_14209a710 *)this); return;
}
