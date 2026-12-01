/* class_141f1dba0::vf11_off24 @ 0x14104f030
 * name: class_141f1dba0::vf11_off24 (vtable); C name class_141f1dba0__vf11_off24
 * 74 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f05f sub_140fe2490
 * tail calls:
 *   class_141f1f458::vf11_off24
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * class: class_141f1dba0 (slot 11 of its table at +0x18, overrides class_141f1bd18::vf11)
 * vtable slots:
 *   slot 11 of 0x141f1dc18 vtable_141f1dc18 [code]
 * interface:
 *   signature: void class_141f1dba0__vf11_off24(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h */

struct s_140fe2490_0; /* likely: accessed elsewhere (types.h) */

// 0x14104f030 class_141f1dba0__vf11_off24 (74 bytes)
// likely: that there is no result (heuristic)
void class_141f1dba0__vf11_off24(struct class_141f1bd18 *this, uint8_t a2)
{
    if (a2 == 0) {
        sub_140fe2490(*(uint64_u *)&g_142517c18, *(uint32_u *)((void *)this + 592), *(uint32_u *)((void *)this + 976), *(uint64_u *)((void *)this + 984));
    }
    class_141f1f458__vf11_off24(this, a2); return;
}
