/* ClothScene::vf2 @ 0x14172cab0
 * name: ClothScene::vf2 (vtable); C name ClothScene__vf2
 * 64 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cabd PerformanceTestScene::vf2
 *   0x14172cad3 sub_14172c100
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ClothScene (slot 2, overrides PerformanceTestScene::vf2)
 * vtable slots:
 *   slot 2 of 0x14206e5d8 ClothScene [msvc]
 * interface:
 *   signature: void ClothScene__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ClothScene; /* likely: a class, its layout is in types.h */

struct s_14172c100_0; /* likely: accessed elsewhere (types.h) */

// 0x14172cab0 ClothScene__vf2 (64 bytes)
// likely: that there is no result (heuristic)
void ClothScene__vf2(struct ClothScene *this)
{
    struct s_14172c100_0 *v1;
    uint64_t v2;

    PerformanceTestScene__vf2((struct PerformanceTestScene *)this);
    v1 = (void *)this + 72;
    v2 = 3;
    do {
        sub_14172c100(v1);
        v1 = (void *)v1 + 144;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
