/* class_142073780::class_142073780 (2) @ 0x1419683c0
 * name: class_142073780::class_142073780 (2) (vtable); C name class_142073780__ctor_2
 * 72 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419683f2 sub_141856590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073780 g_142073780 addr|stored
 *   0x1420a5800 g_1420a5800 stored
 * constructor candidate of class_142073780 [likely: installs]
 * interface:
 *   signature: void class_142073780__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073780; /* likely: a class, its layout is in types.h */

// 0x1419683c0 class_142073780__ctor_2 (72 bytes)
// likely: that there is no result (heuristic)
void class_142073780__ctor_2(struct class_142073780 *this)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a5800;
    v1 = *(ptr_u *)((void *)this + 256);
    if (v1 != NULL) {
        sub_141856590(v1, (uint64_t)*(uint16_u *)((void *)this + 266) << 1);
    }
    this->vt = (void *)&g_142073780;
    return;
}
