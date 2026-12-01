/* sub_1419faf90 @ 0x1419faf90
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of BoxMesh::BoxMesh; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   Mesh::Mesh
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419faf90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419faf90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct class_4499 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419faf90_1) == 120, "");

struct Mesh; /* likely: a class, its layout is in types.h */

// 0x1419faf90 sub_1419faf90 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419faf90(uint64_t a1, struct s_1419faf90_1 *a2)
{
    Mesh__ctor((struct Mesh *)a2->f0x70_64); return;
}
