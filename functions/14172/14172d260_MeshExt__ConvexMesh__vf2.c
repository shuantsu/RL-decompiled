/* MeshExt::ConvexMesh::vf2 @ 0x14172d260
 * name: MeshExt::ConvexMesh::vf2 (vtable); C name MeshExt__ConvexMesh__vf2
 * 50 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d269 Mesh::vf2
 *   0x14172d27e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MeshExt::ConvexMesh (slot 2, overrides Mesh::vf2)
 * vtable slots:
 *   slot 2 of 0x14206ee20 MeshExt::ConvexMesh [msvc]
 * interface:
 *   signature: void MeshExt__ConvexMesh__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): Mesh::vf1 at 0x14172cb13, through Mesh::vf2
 */
struct MeshExt__ConvexMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64 */

// 0x14172d260 MeshExt__ConvexMesh__vf2 (50 bytes)
// likely: that there is no result (heuristic)
void MeshExt__ConvexMesh__vf2(struct MeshExt__ConvexMesh *this)
{
    uint64_t v1;
    void *v2;

    Mesh__vf2((struct Mesh *)this);
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 19)(v2, v1) /* likely */;
        this->f0x28_64 = 0;
    }
    return;
}
