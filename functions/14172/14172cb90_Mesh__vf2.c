/* Mesh::vf2 @ 0x14172cb90
 * name: Mesh::vf2 (vtable); C name Mesh__vf2
 * 59 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172cba2 sub_14038f780
 *   0x14172cbb8 sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: Mesh (slot 2, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 2 of 0x14206edc0 Mesh [msvc]
 *   slot 2 of 0x14206ee00 BoxMesh [msvc]
 * interface:
 *   signature: void Mesh__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): Mesh::vf1 at 0x14172cb13, through Mesh::vf2
 */
struct Mesh; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64 */

// 0x14172cb90 Mesh__vf2 (59 bytes)
// likely: that there is no result (heuristic)
void Mesh__vf2(struct Mesh *this)
{
    if (this->f0x10_64 != 0) {
        sub_14038f780();
        this->f0x10_64 = 0;
    }
    if (this->f0x18_64 != 0) {
        sub_14038f780();
        this->f0x18_64 = 0;
    }
    return;
}
