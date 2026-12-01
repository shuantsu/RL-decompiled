/* MeshExt::ClothMesh::vf2 @ 0x14172d660
 * name: MeshExt::ClothMesh::vf2 (vtable); C name MeshExt__ClothMesh__vf2
 * 72 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d669 Mesh::vf2
 *   0x14172d677 sub_14038f780
 *   0x14172d694 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MeshExt::ClothMesh (slot 2, overrides Mesh::vf2)
 * vtable slots:
 *   slot 2 of 0x14206ee60 MeshExt::ClothMesh [msvc]
 * interface:
 *   signature: void MeshExt__ClothMesh__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): Mesh::vf1 at 0x14172cb13, through Mesh::vf2
 * virtual caller (likely): MeshExt::ClothMesh::vf1 at 0x14172d5f4, through MeshExt::ClothMesh::vf2
 */
struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64 */

// 0x14172d660 MeshExt__ClothMesh__vf2 (72 bytes)
// likely: that there is no result (heuristic)
void MeshExt__ClothMesh__vf2(struct MeshExt__ClothMesh *this)
{
    uint64_t v1;
    void *v2;

    Mesh__vf2((struct Mesh *)this);
    if (this->f0x30_64 != 0) {
        sub_14038f780();
        this->f0x30_64 = 0;
    }
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 22)(v2, v1) /* likely */;
        this->f0x28_64 = 0;
    }
    return;
}
