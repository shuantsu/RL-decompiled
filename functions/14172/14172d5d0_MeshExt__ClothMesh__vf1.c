/* MeshExt::ClothMesh::vf1 @ 0x14172d5d0
 * name: MeshExt::ClothMesh::vf1 (vtable); C name MeshExt__ClothMesh__vf1
 * 134 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d5f4 (indirect)
 *   0x14172d603 Mesh::vf1
 *   0x14172d61e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: MeshExt::ClothMesh (slot 1, overrides Mesh::vf1)
 * vtable slots:
 *   slot 1 of 0x14206ee60 MeshExt::ClothMesh [msvc]
 * interface:
 *   signature: i8@rax MeshExt__ClothMesh__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x30_64 */

// 0x14172d5d0 MeshExt__ClothMesh__vf1 (134 bytes)
// likely: the result (heuristic)
int8_t MeshExt__ClothMesh__vf1(struct MeshExt__ClothMesh *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = a3;
    this->vt->vf2(this) /* likely */;
    Mesh__vf1((struct Mesh *)this, a2, v1, a4);
    v2 = sub_14038f5c0(mulhi_u64(v1, 4) != 0 ? 0xffffffffffffffff : v1 << 2) /* likely */;
    v3 = this->f0x10_64;
    this->f0x30_64 = v2;
    if (v3 == 0 || this->f0x18_64 == 0 || v2 == 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    return v4;
}
