/* class_141a681c8::class_141a681c8 (4) @ 0x140313410
 * name: class_141a681c8::class_141a681c8 (4) (vtable); C name class_141a681c8__ctor_4
 * 187 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140313462 sub_1403224e0
 *   0x140313487 sub_140ddc960
 *   0x140313499 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 addr|stored
 *   0x141b55f70 g_141b55f70 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * constructor candidate of class_141a681c8 [likely: installs]
 * interface:
 *   signature: void class_141a681c8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x140313410 class_141a681c8__ctor_4 (187 bytes)
// likely: that there is no result (heuristic)
void class_141a681c8__ctor_4(struct class_141a681c8 *this)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4;

    this->vt = (void *)&g_141b55f70;
    v1 = (void *)this + 160;
    v2 = *(uint64_u *)v1;
    v3 = (void *)this + 176;
    v4 = *(uint64_u *)v3;
    if ((int64_t)(v4 - v2) >= 1) {
        v5 = (void *)this + 184;
        *(uint32_u *)v5 = 1;
        sub_1403224e0(this, v2, (uint32_t)v4 - (uint32_t)v2, *(uint32_u *)((void *)this + 200), 0);
        *(uint32_u *)v5 = 0;
        v2 = *(uint64_u *)v1;
        *(uint64_u *)v3 = v2;
    }
    v6 = *(ptr_u *)&g_1423b8e90;
    if (v6 == NULL) {
        sub_140ddc960();
        v6 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v6, 4)(v6, v2) /* likely */;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)((void *)this + 168) = 0;
    *(uint64_u *)v3 = 0;
    this->vt = (void *)&g_141a681c8;
    return;
}
