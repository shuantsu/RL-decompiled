/* class_142099160::vf2 @ 0x1418a0750
 * name: class_142099160::vf2 (vtable); C name class_142099160__vf2
 * 92 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a0760 class_142093a48::vf98
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142099160 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x142099160 vtable_142099160 [code]
 * interface:
 *   signature: void class_142099160__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a0750_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0750_2) == 24, "");

struct class_142099160; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32 */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418a0750 class_142099160__vf2 (92 bytes)
// likely: that there is no result (heuristic)
void class_142099160__vf2(struct class_142099160 *this, struct s_1418701c0_1 *a2, struct s_1418a0750_2 *a3)
{
    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    this->f0x170_32 = a3->f0x4_32;
    this->f0x174_32 = a3->f0x0_32;
    this->f0x178_64 = a3->f0x8_64;
    this->f0x180_32 = a3->f0x10_32;
    this->f0x184_32 = a3->f0x14_32;
    this->vt->vf119(this) /* likely */; return;
}
