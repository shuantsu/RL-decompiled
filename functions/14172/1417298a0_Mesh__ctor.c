/* Mesh::Mesh @ 0x1417298a0
 * name: Mesh::Mesh (vtable); C name Mesh__ctor
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417298b7 Mesh::vf2
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14206edc0 vtable_Mesh stored
 * constructor candidate of Mesh [likely: installs]
 * interface:
 *   signature: void Mesh__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct Mesh; /* likely: a class, its layout is in types.h */

// 0x1417298a0 Mesh__ctor (34 bytes)
// likely: that there is no result (heuristic)
void Mesh__ctor(struct Mesh *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&vtable_Mesh;
    Mesh__vf2(this);
    return;
}
