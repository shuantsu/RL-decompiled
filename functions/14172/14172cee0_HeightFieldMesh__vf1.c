/* HeightFieldMesh::vf1 @ 0x14172cee0
 * name: HeightFieldMesh::vf1 (vtable); C name HeightFieldMesh__vf1
 * 129 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cf00 Mesh::vf2
 *   0x14172cf33 Mesh::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: HeightFieldMesh (slot 1, overrides Mesh::vf1)
 * vtable slots:
 *   slot 1 of 0x14206ede0 HeightFieldMesh [msvc]
 * interface:
 *   signature: i8@rax HeightFieldMesh__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0xd8_32, f0xdc_32 */

// 0x14172cee0 HeightFieldMesh__vf1 (129 bytes)
// likely: the result (heuristic)
int8_t HeightFieldMesh__vf1(struct HeightFieldMesh *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    Mesh__vf2((struct Mesh *)this);
    this->f0xd8_32 = a3;
    this->f0x8_64 = a2;
    this->f0xdc_32 = a4;
    Mesh__vf1((struct Mesh *)this, a2, a3 * a4, (uint32_t)(((uint64_t)(a4 * 3) << 1) - 6) * (a3 - 1));
    if (this->f0x10_64 == 0 || this->f0x18_64 == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    return v1;
}
