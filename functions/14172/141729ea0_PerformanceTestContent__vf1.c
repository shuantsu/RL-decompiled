/* PerformanceTestContent::vf1 @ 0x141729ea0
 * name: PerformanceTestContent::vf1 (vtable); C name PerformanceTestContent__vf1
 * 185 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729ebe (indirect)
 *   0x141729ed5 (indirect)
 *   0x141729eec (indirect)
 *   0x141729f03 (indirect)
 *   0x141729f1a (indirect)
 *   0x141729f31 (indirect)
 *   0x141729f48 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: PerformanceTestContent (slot 1, introduced) [likely]
 * vtable slots:
 *   slot 1 of 0x14206e530 PerformanceTestContent [msvc]
 * interface:
 *   signature: void PerformanceTestContent__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): PerformanceTestContent::vf0 at 0x141729b66, through PerformanceTestContent::vf1
 */
struct PerformanceTestContent; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct HeightFieldMesh; /* likely: a class, its layout is in types.h */

struct BoxMesh; /* likely: a class, its layout is in types.h */

struct MeshExt__ConvexMesh; /* likely: a class, its layout is in types.h */

struct MeshExt__TriangleMesh; /* likely: a class, its layout is in types.h */

struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h */

// 0x141729ea0 PerformanceTestContent__vf1 (185 bytes)
// likely: that there is no result (heuristic)
void PerformanceTestContent__vf1(struct PerformanceTestContent *this)
{
    struct HeightFieldMesh *v1;
    struct BoxMesh *v2;
    struct MeshExt__ConvexMesh *v3;
    struct MeshExt__ConvexMesh *v4;
    struct MeshExt__TriangleMesh *v5;
    struct MeshExt__ClothMesh *v6;
    struct MeshExt__ClothMesh *v7;

    v1 = (struct HeightFieldMesh *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        this->f0x8_64 = 0;
    }
    v2 = (struct BoxMesh *)this->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1) /* likely */;
        this->f0x10_64 = 0;
    }
    v3 = (struct MeshExt__ConvexMesh *)this->f0x18_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1) /* likely */;
        this->f0x18_64 = 0;
    }
    v4 = (struct MeshExt__ConvexMesh *)this->f0x20_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1) /* likely */;
        this->f0x20_64 = 0;
    }
    v5 = (struct MeshExt__TriangleMesh *)this->f0x28_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1) /* likely */;
        this->f0x28_64 = 0;
    }
    v6 = (struct MeshExt__ClothMesh *)this->f0x30_64;
    if (v6 != NULL) {
        v6->vt->vf0_deleting_dtor(v6, 1) /* likely */;
        this->f0x30_64 = 0;
    }
    v7 = (struct MeshExt__ClothMesh *)this->f0x38_64;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1) /* likely */;
        this->f0x38_64 = 0;
    }
    return;
}
