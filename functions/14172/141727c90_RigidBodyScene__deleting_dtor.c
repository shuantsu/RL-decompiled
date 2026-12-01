/* RigidBodyScene::~RigidBodyScene (deleting) @ 0x141727c90
 * name: RigidBodyScene::~RigidBodyScene (deleting) (vtable); C name RigidBodyScene__deleting_dtor
 * 93 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727cb3 RigidBodyScene::vf2
 *   0x141727cc6 PerformanceTestScene::vf2
 *   0x141727cd9 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e578 vtable_PerformanceTestScene stored
 *   0x14206e598 vtable_RigidBodyScene stored
 * class: RigidBodyScene (slot 1 * destructor of RigidBodyScene (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 1 of 0x14206e598 RigidBodyScene [msvc]
 * interface:
 *   signature: i64@rax RigidBodyScene__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct RigidBodyScene; /* likely: a class, its layout is in types.h */

// 0x141727c90 RigidBodyScene__deleting_dtor (93 bytes)
// likely: the result (heuristic)
struct RigidBodyScene *RigidBodyScene__deleting_dtor(struct RigidBodyScene *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_RigidBodyScene;
    PerformanceTestScene__vf2(this);
    this->vt = (void *)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2((struct PerformanceTestScene *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
