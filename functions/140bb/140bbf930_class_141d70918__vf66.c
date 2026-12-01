/* class_141d70918::vf66 @ 0x140bbf930
 * name: class_141d70918::vf66 (vtable); C name class_141d70918__vf66
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbf959 sub_1403c7b60
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d70918 (slot 66, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 66 of 0x141d70918 vtable_141d70918 [code]
 * interface:
 *   signature: void class_141d70918__vf66(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d70918; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x140bbf930 class_141d70918__vf66 (71 bytes)
// likely: that there is no result (heuristic)
void class_141d70918__vf66(struct class_141d70918 *this, struct s_1402e5da0_0 *a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x60_64;
    v2 = v1 + ((int64_t)(int32_t)this->f0x68_32 << 3);
    while (v1 != v2) {
        sub_1403c7b60(a2, *(uint64_u *)v1);
        v1 = v1 + 8;
    }
    return;
}
