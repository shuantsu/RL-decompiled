/* NxShapeDesc::~NxShapeDesc (deleting) @ 0x1406d6730
 * name: NxShapeDesc::~NxShapeDesc (deleting) (vtable); C name NxShapeDesc__deleting_dtor
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d674d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 * class: NxShapeDesc (slot 0 * destructor of NxShapeDesc (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x14206ed20 NxShapeDesc [msvc]
 * interface:
 *   signature: i64@rax NxShapeDesc__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxShapeDesc; /* likely: a class, its layout is in types.h */

// 0x1406d6730 NxShapeDesc__deleting_dtor (43 bytes)
// likely: the result (heuristic)
struct NxShapeDesc *NxShapeDesc__deleting_dtor(struct NxShapeDesc *this, uint8_t a2)
{
    this->vt = (void *)&vtable_NxShapeDesc;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
