/* class_141d554e8::vf3 @ 0x140b52af0
 * name: class_141d554e8::vf3 (vtable); C name class_141d554e8__vf3
 * 80 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b52b04 sub_140b46850
 *   0x140b52b0d sub_140b586e0
 *   0x140b52b2d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d554e8 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141d554e8 vtable_141d554e8 [code]
 * interface:
 *   signature: void class_141d554e8__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d554e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x3c_32 */

struct s_140b46850_0; /* likely: accessed elsewhere (types.h) */

// 0x140b52af0 class_141d554e8__vf3 (80 bytes)
// likely: that there is no result (heuristic)
void class_141d554e8__vf3(struct class_141d554e8 *this)
{
    uint64_t v1;
    void *v2;

    if (this->f0x28_64 != 0) {
        sub_140b46850(this->f0x30_64);
        sub_140b586e0(this->f0x30_64);
        v1 = this->f0x28_64;
        this->f0x28_64 = 0;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1424f43b0;
            VCALL(v2, 228)(v2, v1) /* likely */;
        }
        this->f0x3c_32 = 0;
    }
    return;
}
