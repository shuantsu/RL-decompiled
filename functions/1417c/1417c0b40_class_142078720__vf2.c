/* class_142078720::vf2 @ 0x1417c0b40
 * name: class_142078720::vf2 (vtable); C name class_142078720__vf2
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpConvexMesh.cpp
 * 94 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c0b7a sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420787a0 "NxConvexMesh::getCount: submeshIndex parameter is not used a..."
 *   0x1420787f0 "..\\..\\Physics\\src\\NpConvexMesh.cpp"
 * class: class_142078720 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142078720 vtable_142078720 [code]
 * interface:
 *   signature: void class_142078720__vf2(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078720; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417c0b40 class_142078720__vf2 (94 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142078720__vf2(struct class_142078720 *this, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (a2 != 0) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpConvexMesh.cpp", 56, 0, "NxConvexMesh::getCount: submeshIndex parameter is not used and should be left 0");
    }
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 3)(v1, a2, a3) /* likely */; return;
}
