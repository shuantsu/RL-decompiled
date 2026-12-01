/* PerformanceTestScene::PerformanceTestScene (3) @ 0x141727a60
 * name: PerformanceTestScene::PerformanceTestScene (3) (vtable); C name PerformanceTestScene__ctor_3
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727a77 PerformanceTestScene::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14206e578 vtable_PerformanceTestScene stored
 * constructor candidate of PerformanceTestScene [likely: installs]
 * interface:
 *   signature: void PerformanceTestScene__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerformanceTestScene; /* likely: a class, its layout is in types.h */

// 0x141727a60 PerformanceTestScene__ctor_3 (34 bytes)
// likely: that there is no result (heuristic)
void PerformanceTestScene__ctor_3(struct PerformanceTestScene *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2(this);
    return;
}
