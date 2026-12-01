/* BoxMesh::BoxMesh @ 0x141729810
 * name: BoxMesh::BoxMesh (vtable); C name BoxMesh__ctor
 * 137 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faf90, unwind sub_1419faf9c
 * calls:
 *   0x14172985a NxBoxShapeDesc::NxBoxShapeDesc
 *   0x14172987b sub_14172cfb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ee00 vtable_BoxMesh stored
 * constructor candidate of BoxMesh [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax BoxMesh__ctor(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct BoxMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x141729810 BoxMesh__ctor (137 bytes)
// likely: the result (heuristic)
struct BoxMesh *BoxMesh__ctor(struct BoxMesh *this, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_38;

    v1 = a5;
    local_38 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&vtable_BoxMesh;
    NxBoxShapeDesc__ctor((struct NxBoxShapeDesc *)((uint64_t)this + 40));
    sub_14172cfb0(this, a2, a3, a4, v1);
    return this;
}
