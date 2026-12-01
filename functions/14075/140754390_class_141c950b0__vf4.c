/* class_141c950b0::vf4 @ 0x140754390
 * name: class_141c950b0::vf4 (vtable); C name class_141c950b0__vf4
 * 218 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407543c0 sub_140337730
 *   0x1407543e0 sub_140337760
 *   0x1407543fd sub_140337730
 *   0x140754427 sub_140337760
 *   0x140754438 sub_14033eb60
 *   0x140754455 sub_14054abe0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f69f4 g_1424f69f4 read 4
 * class: class_141c950b0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c950b0 vtable_141c950b0 [code]
 * interface:
 *   signature: void class_141c950b0__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140753790 at 0x1407539a1, through class_141c950b0::vf4 (vf4_DumpTempAllocsToFile)
 */
struct class_141c950b0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x108_32, f0x110_64 */

struct s_14033eb60_0; /* likely: accessed elsewhere (types.h) */

// 0x140754390 class_141c950b0__vf4 (218 bytes)
// likely: that there is no result (heuristic)
void class_141c950b0__vf4(struct class_141c950b0 *this)
{
    void *v1, *v4;
    uint32_t v2, v5;
    struct s_14033eb60_0 *v3, *v6;

    if (this->f0x110_64 != 0) {
        return;
    }
    if (this->f0x18_32 == 0) {
        v1 = (void *)this + 176;
        v2 = (uint32_t)sub_140337730(v1);
        this->f0x108_32 = v2;
        if (v2 != 0) {
            sub_140337760(v1, (void *)this + 272, *(uint32_u *)&g_1424f69f4 == 0);
        }
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v3 = (void *)this + 88;
            sub_14033eb60(v3);
        }
    } else {
        v4 = (void *)this + 88;
        v5 = (uint32_t)sub_140337730(v4);
        this->f0x108_32 = v5;
        if (v5 != 0) {
            sub_140337760(v4, (void *)this + 272, 1);
        }
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            v6 = (void *)this + 176;
            sub_14033eb60(v6);
        }
    }
    if (this->f0x108_32 != 0) {
        sub_14054abe0(this == NULL ? 0 : (uint64_t)this + 32);
    }
    return;
}
