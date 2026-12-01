/* HeightFieldMesh::vf2 @ 0x14172cf70
 * name: HeightFieldMesh::vf2 (vtable); C name HeightFieldMesh__vf2
 * 53 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cf79 Mesh::vf2
 *   0x14172cf91 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: HeightFieldMesh (slot 2, overrides Mesh::vf2)
 * vtable slots:
 *   slot 2 of 0x14206ede0 HeightFieldMesh [msvc]
 * interface:
 *   signature: void HeightFieldMesh__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): Mesh::vf1 at 0x14172cb13, through Mesh::vf2
 */
struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd0_64 */

// 0x14172cf70 HeightFieldMesh__vf2 (53 bytes)
// likely: that there is no result (heuristic)
void HeightFieldMesh__vf2(struct HeightFieldMesh *this)
{
    uint64_t v1;
    void *v2;

    Mesh__vf2((struct Mesh *)this);
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        VCALL(v2, 12)(v2, v1) /* likely */;
        this->f0xd0_64 = 0;
    }
    return;
}
