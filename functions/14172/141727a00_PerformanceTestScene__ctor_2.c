/* PerformanceTestScene::PerformanceTestScene (2) @ 0x141727a00
 * name: PerformanceTestScene::PerformanceTestScene (2) (vtable); C name PerformanceTestScene__ctor_2
 * 85 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727a1c FluidScene::vf2
 *   0x141727a36 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141727a49 PerformanceTestScene::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e578 vtable_PerformanceTestScene stored
 *   0x14206e5b8 vtable_FluidScene stored
 * constructor candidate of PerformanceTestScene [likely: installs]
 * interface:
 *   signature: void PerformanceTestScene__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerformanceTestScene; /* likely: a class, its layout is in types.h */

// 0x141727a00 PerformanceTestScene__ctor_2 (85 bytes)
// likely: that there is no result (heuristic)
void PerformanceTestScene__ctor_2(struct PerformanceTestScene *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_FluidScene;
    FluidScene__vf2((struct FluidScene *)this);
    eh_vector_destructor_iterator((void *)this + 72, 16, 3, sub_1417279e0);
    this->vt = (void *)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2(this);
    return;
}
