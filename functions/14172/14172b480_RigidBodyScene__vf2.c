/* RigidBodyScene::vf2 @ 0x14172b480
 * name: RigidBodyScene::vf2 (vtable); C name RigidBodyScene__vf2
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to PerformanceTestScene::vf2
 * tail calls:
 *   PerformanceTestScene::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: RigidBodyScene (slot 2, overrides PerformanceTestScene::vf2)
 * vtable slots:
 *   slot 2 of 0x14206e598 RigidBodyScene [msvc]
 * interface:
 *   signature: void RigidBodyScene__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct RigidBodyScene; /* likely: a class, its layout is in types.h */

// 0x14172b480 RigidBodyScene__vf2 (5 bytes)
// likely: that there is no result (heuristic)
void RigidBodyScene__vf2(struct RigidBodyScene *this)
{
    PerformanceTestScene__vf2((struct PerformanceTestScene *)this); return;
}
