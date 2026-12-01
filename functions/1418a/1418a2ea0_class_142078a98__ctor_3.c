/* class_142078a98::class_142078a98 (3) @ 0x1418a2ea0
 * name: class_142078a98::class_142078a98 (3) (vtable); C name class_142078a98__ctor_3
 * 71 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2ec4 (indirect)
 *   0x1418a2ed2 sub_14177b830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142078a98 g_142078a98 addr|stored
 *   0x142099b00 g_142099b00 stored
 * constructor candidate of class_142078a98 [likely: installs]
 * interface:
 *   signature: void class_142078a98__ctor_3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078a98; /* likely: a class, its layout is in types.h */

// 0x1418a2ea0 class_142078a98__ctor_3 (71 bytes)
// likely: that there is no result (heuristic)
void class_142078a98__ctor_3(struct class_142078a98 *this)
{
    void *v1, *v2;

    this->vt = (void *)&g_142099b00;
    v1 = (void *)this + 8;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_14177b830((void *)this + 40);
    this->vt = (void *)&g_142078a98;
    return;
}
