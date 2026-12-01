/* FluidScene::vf2 @ 0x14172bfb0
 * name: FluidScene::vf2 (vtable); C name FluidScene__vf2
 * 73 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172bfd3 sub_14172b4f0
 * tail calls:
 *   PerformanceTestScene::vf2
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: FluidScene (slot 2, overrides PerformanceTestScene::vf2)
 * vtable slots:
 *   slot 2 of 0x14206e5b8 FluidScene [msvc]
 * interface:
 *   signature: void FluidScene__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct FluidScene; /* likely: a class, its layout is in types.h */

// 0x14172bfb0 FluidScene__vf2 (73 bytes)
// likely: that there is no result (heuristic)
void FluidScene__vf2(struct FluidScene *this)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + 72;
    v2 = 3;
    do {
        sub_14172b4f0(v1);
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    PerformanceTestScene__vf2((struct PerformanceTestScene *)this); return;
}
