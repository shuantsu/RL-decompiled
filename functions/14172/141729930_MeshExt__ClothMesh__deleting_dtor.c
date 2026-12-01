/* MeshExt::ClothMesh::~ClothMesh (deleting) @ 0x141729930
 * name: MeshExt::ClothMesh::~ClothMesh (deleting) (vtable); C name MeshExt__ClothMesh__deleting_dtor
 * 93 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729953 MeshExt::ClothMesh::vf2
 *   0x141729966 Mesh::vf2
 *   0x141729979 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206edc0 vtable_Mesh stored
 *   0x14206ee60 vtable_MeshExt__ClothMesh stored
 * class: MeshExt::ClothMesh (slot 0 * destructor of MeshExt::ClothMesh (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206ee60 MeshExt::ClothMesh [msvc]
 * interface:
 *   signature: i64@rax MeshExt__ClothMesh__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h */

// 0x141729930 MeshExt__ClothMesh__deleting_dtor (93 bytes)
// likely: the result (heuristic)
struct MeshExt__ClothMesh *MeshExt__ClothMesh__deleting_dtor(struct MeshExt__ClothMesh *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_MeshExt__ClothMesh;
    MeshExt__ClothMesh__vf2(this);
    this->vt = (void *)&vtable_Mesh;
    Mesh__vf2((struct Mesh *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
