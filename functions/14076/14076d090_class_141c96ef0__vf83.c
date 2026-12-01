/* class_141c96ef0::vf83 @ 0x14076d090
 * name: class_141c96ef0::vf83 (vtable); C name class_141c96ef0__vf83
 * 56 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076d0be sub_140762ca0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c96ef0 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141c96ef0 vtable_141c96ef0 [code]
 * interface:
 *   signature: void class_141c96ef0__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96ef0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xb0_32 */

struct s_140762ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x14076d090 class_141c96ef0__vf83 (56 bytes)
// likely: that there is no result (heuristic)
void class_141c96ef0__vf83(struct class_141c96ef0 *this, struct s_140762ca0_0 *a2)
{
    uint64_t v1;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0xa0_64;
    if (v1 != 0) {
        local_10 = this->f0xb0_32;
        local_18 = v1;
        sub_140762ca0(a2, &local_18);
    }
    return;
}
