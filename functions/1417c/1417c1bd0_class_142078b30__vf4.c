/* class_142078b30::vf4 @ 0x1417c1bd0
 * name: class_142078b30::vf4 (vtable); C name class_142078b30__vf4
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMesh.cpp
 * 95 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c1c0b sub_141748260
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142078bf0 "..\\..\\Physics\\src\\NpTriangleMesh.cpp"
 *   0x142078d00 "NxTriangleMesh::getBase: submeshIndex parameter is not used ..."
 * class: class_142078b30 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142078b30 vtable_142078b30 [code]
 * interface:
 *   signature: void class_142078b30__vf4(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142078b30; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417c1bd0 class_142078b30__vf4 (95 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142078b30__vf4(struct class_142078b30 *this, uint32_t a2, uint32_t a3)
{
    void *v1;

    if (a2 != 0) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpTriangleMesh.cpp", 129, 0, "NxTriangleMesh::getBase: submeshIndex parameter is not used and should be left 0");
    }
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 14)(v1, a2, a3) /* likely */; return;
}
