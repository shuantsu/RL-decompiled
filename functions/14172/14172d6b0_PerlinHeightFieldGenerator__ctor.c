/* PerlinHeightFieldGenerator::PerlinHeightFieldGenerator @ 0x14172d6b0
 * name: PerlinHeightFieldGenerator::PerlinHeightFieldGenerator (vtable); C name PerlinHeightFieldGenerator__ctor
 * 41 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172d6cb sub_14172da40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206f060 vtable_PerlinHeightFieldGenerator stored
 * constructor candidate of PerlinHeightFieldGenerator [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax PerlinHeightFieldGenerator__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct HeightFieldMesh; /* likely: a class, its layout is in types.h */

struct PerlinHeightFieldGenerator; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x14172d6b0 PerlinHeightFieldGenerator__ctor (41 bytes)
// likely: the result (heuristic)
struct PerlinHeightFieldGenerator *PerlinHeightFieldGenerator__ctor(struct PerlinHeightFieldGenerator *this, uint64_t a2, struct HeightFieldMesh *a3)
{
    this->f0x8_64 = (uint64_t)a3;
    this->vt = (void *)&vtable_PerlinHeightFieldGenerator;
    this->f0x10_64 = a2;
    sub_14172da40(this);
    return this;
}
