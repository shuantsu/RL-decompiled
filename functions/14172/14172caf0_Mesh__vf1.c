/* Mesh::vf1 @ 0x14172caf0
 * name: Mesh::vf1 (vtable); C name Mesh__vf1
 * 157 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cb13 (indirect)
 *   0x14172cb3f sub_14038f5c0
 *   0x14172cb5c sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: Mesh (slot 1, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 1 of 0x14206edc0 Mesh [msvc]
 *   slot 1 of 0x14206ee00 BoxMesh [msvc]
 *   slot 1 of 0x14206ee20 MeshExt::ConvexMesh [msvc]
 *   slot 1 of 0x14206ee40 MeshExt::TriangleMesh [msvc]
 * interface:
 *   signature: i8@rax Mesh__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct Mesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

// 0x14172caf0 Mesh__vf1 (157 bytes)
// likely: the result (heuristic)
int8_t Mesh__vf1(struct Mesh *this, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = a4;
    v2 = a3;
    this->vt->vf2(this) /* likely */;
    if (a2 != 0) {
        this->f0x8_64 = a2;
        this->f0x20_32 = a3;
        this->f0x24_32 = a4;
        this->f0x10_64 = sub_14038f5c0(mulhi_u64(v2, 12) != 0 ? 0xffffffffffffffff : v2 * 12) /* likely */;
        v3 = sub_14038f5c0(mulhi_u64(v1, 4) != 0 ? 0xffffffffffffffff : v1 << 2) /* likely */;
        v4 = this->f0x10_64;
        this->f0x18_64 = v3;
        if (v4 == 0 || v3 == 0) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    } else {
        v5 = 0;
    }
    return v5;
}
