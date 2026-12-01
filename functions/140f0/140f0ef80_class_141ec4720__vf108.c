/* class_141ec4720::vf108 @ 0x140f0ef80
 * name: class_141ec4720::vf108 (vtable); C name class_141ec4720__vf108
 * 131 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0efa2 sub_140edd090
 *   0x140f0efd6 sub_140b02fa0
 *   0x140f0eff3 sub_140af8870
 * tail calls:
 *   sub_140af3ff0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec4720 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec4720 vtable_141ec4720 [code]
 * interface:
 *   signature: void class_141ec4720__vf108(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
struct class_141ec4720; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140edd090_1; /* likely: accessed elsewhere (types.h) */

struct s_140af3ff0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0ef80 class_141ec4720__vf108 (131 bytes)
// likely: that there is no result (heuristic)
void class_141ec4720__vf108(struct class_141ec4720 *this, uint64_t a2, struct s_140edd090_1 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_140af3ff0_0 *v2;

    v1 = a5;
    v2 = (struct s_140af3ff0_0 *)this->f0xe8_64;
    if (v2 == NULL) {
        sub_140edd090(this, a3);
        v2 = (struct s_140af3ff0_0 *)this->f0xe8_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = ((a4 - 1) & 0xfffffffd) == 0;
    if ((v1 == 0 ? v3 : v3 ^ 1) == 0) {
        sub_140af8870(v2);
        return;
    }
    sub_140b02fa0(v2, 0);
    sub_140af3ff0(this->f0xe8_64, 0); return;
}
