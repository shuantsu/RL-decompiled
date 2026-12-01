/* MeshExt::TriangleMesh::~TriangleMesh (deleting) @ 0x141729ac0
 * name: MeshExt::TriangleMesh::~TriangleMesh (deleting) (vtable); C name MeshExt__TriangleMesh__deleting_dtor
 * 104 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729ae3 MeshExt::TriangleMesh::vf2
 *   0x141729b01 Mesh::vf2
 *   0x141729b14 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14206edc0 vtable_Mesh stored
 *   0x14206ee40 vtable_MeshExt__TriangleMesh stored
 * class: MeshExt::TriangleMesh (slot 0 * destructor of MeshExt::TriangleMesh (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206ee40 MeshExt::TriangleMesh [msvc]
 * interface:
 *   signature: i64@rax MeshExt__TriangleMesh__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__TriangleMesh; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x141729ac0 MeshExt__TriangleMesh__deleting_dtor (104 bytes)
// likely: the result (heuristic)
struct MeshExt__TriangleMesh *MeshExt__TriangleMesh__deleting_dtor(struct MeshExt__TriangleMesh *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_MeshExt__TriangleMesh;
    MeshExt__TriangleMesh__vf2(this);
    this->f0x30_64 = (uint64_t)&vtable_NxShapeDesc;
    this->vt = (void *)&vtable_Mesh;
    Mesh__vf2((struct Mesh *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
