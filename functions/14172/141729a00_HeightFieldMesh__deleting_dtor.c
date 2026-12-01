/* HeightFieldMesh::~HeightFieldMesh (deleting) @ 0x141729a00
 * name: HeightFieldMesh::~HeightFieldMesh (deleting) (vtable); C name HeightFieldMesh__deleting_dtor
 * 104 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141729a23 HeightFieldMesh::vf2
 *   0x141729a41 Mesh::vf2
 *   0x141729a54 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 *   0x14206edc0 vtable_Mesh stored
 *   0x14206ede0 vtable_HeightFieldMesh stored
 * class: HeightFieldMesh (slot 0 * destructor of HeightFieldMesh (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206ede0 HeightFieldMesh [msvc]
 * interface:
 *   signature: i64@rax HeightFieldMesh__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141729a00 HeightFieldMesh__deleting_dtor (104 bytes)
// likely: the result (heuristic)
struct HeightFieldMesh *HeightFieldMesh__deleting_dtor(struct HeightFieldMesh *this, uint8_t a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_HeightFieldMesh;
    HeightFieldMesh__vf2(this);
    this->f0x28_64 = (uint64_t)&vtable_NxShapeDesc;
    this->vt = (void *)&vtable_Mesh;
    Mesh__vf2((struct Mesh *)this);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
