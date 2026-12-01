/* class_141e19870::vf7 @ 0x140d4f130
 * name: class_141e19870::vf7 (vtable); C name class_141e19870__vf7
 * 16 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140d51ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250ddb0 g_14250ddb0 read 8
 * class: class_141e19870 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e19870 vtable_141e19870 [code]
 * interface:
 *   signature: void class_141e19870__vf7(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19870; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_140d51ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4f130 class_141e19870__vf7 (16 bytes)
// likely: that there is no result (heuristic)
void class_141e19870__vf7(struct class_141e19870 *this)
{
    sub_140d51ad0(*(uint64_u *)&g_14250ddb0, this->f0x38_64); return;
}
