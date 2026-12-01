/* class_141e42848::vf3 @ 0x140dc61e0
 * name: class_141e42848::vf3 (vtable); C name class_141e42848__vf3
 * 94 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc61f7 (indirect)
 *   0x140dc6216 (indirect)
 *   0x140dc622e (indirect)
 * tail calls:
 *   CoUninitialize (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141e42848 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141e42848 vtable_141e42848 [code]
 * interface:
 *   signature: void class_141e42848__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42848; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x58_64 */

// 0x140dc61e0 class_141e42848__vf3 (94 bytes)
// likely: that there is no result (heuristic)
void class_141e42848__vf3(struct class_141e42848 *this)
{
    void *v1, *v2, *v3;

    v1 = *(ptr_u *)&g_1424f2850;
    VCALL(v1, 2)(v1, this->f0x58_64) /* likely */;
    this->f0x58_64 = 0;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        this->f0x40_64 = 0;
        VCALL(v2, 2)(v2) /* likely */;
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        this->f0x38_64 = 0;
        VCALL(v3, 2)(v3) /* likely */;
    }
    CoUninitialize() /* likely */; return;
}
