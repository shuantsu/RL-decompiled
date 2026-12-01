/* class_141b90b88::~class_141b90b88 @ 0x1404395c0
 * name: class_141b90b88::~class_141b90b88 (vtable); C name class_141b90b88__dtor
 * 155 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404395ec void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14043960b void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140439628 sub_140324820
 *   0x14043964e (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90b88 g_141b90b88 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * destructor of class_141b90b88 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141b90b88__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x140_64, f0x148_64 */

// 0x1404395c0 class_141b90b88__dtor (155 bytes)
// likely: that there is no result (heuristic)
void class_141b90b88__dtor(struct class_141b90b88 *this)
{
    uint64_t v1, v2;
    void *v3;

    this->vt = (void *)&g_141b90b88;
    eh_vector_destructor_iterator((void *)this + 656, 72, 3, class_141b85978__ctor_2);
    eh_vector_destructor_iterator((void *)this + 440, 72, 3, class_141b85978__ctor_2);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    v2 = this->f0x128_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 230)(v3, v2) /* likely */;
    }
    return;
}
