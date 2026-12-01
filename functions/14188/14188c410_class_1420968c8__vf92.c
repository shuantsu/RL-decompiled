/* class_1420968c8::vf92 @ 0x14188c410
 * name: class_1420968c8::vf92 (vtable); C name class_1420968c8__vf92
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\HeightFieldShape.cpp
 * 113 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188c45a sub_141748260
 * tail calls:
 *   sub_1418f58c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142096d50 "HeightFieldShape::setMeshFlags: The only allowed flag is NX_..."
 *   0x142096db0 "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420968c8 (slot 92, overrides _purecall) [likely]
 * vtable slots:
 *   slot 92 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void class_1420968c8__vf92(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0xec_32, f0x1f4_32 */

// 0x14188c410 class_1420968c8__vf92 (113 bytes)
void class_1420968c8__vf92(struct class_1420968c8 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    if (this->f0x1f4_32 == a2) {
        return;
    }
    this->f0x1f4_32 = a2;
    if ((a2 & 0xfffffffe) != 0) {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\HeightFieldShape.cpp", 192, 0, "HeightFieldShape::setMeshFlags: The only allowed flag is NX_MESH_SMOOTH_SPHERE_COLLISIONS!");
        a4 = __clobbered_r9;
    }
    sub_1418f58c0(this->f0xec_32, 16, this->f0x1f4_32, a4); return;
}
