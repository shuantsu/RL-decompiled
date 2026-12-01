/* class_141cb6f60::vf84 @ 0x1408979a0
 * name: class_141cb6f60::vf84 (vtable); C name class_141cb6f60__vf84
 * 138 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408979b1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140897a0e sub_140893e50
 *   0x140897a19 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 * class: class_141cb6f60 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 84 of 0x141cb7258 vtable_141cb7258 [code]
 *   slot 84 of 0x141cb7550 vtable_141cb7550 [code]
 *   slot 84 of 0x141cb7848 vtable_141cb7848 [code]
 *   slot 84 of 0x141cb7b48 vtable_141cb7b48 [code]
 *   slot 84 of 0x141cb7e40 vtable_141cb7e40 [code]
 * interface:
 *   signature: v128@xmm0 class_141cb6f60__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb6f60; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xe0_64 */

struct s_1408979a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408979a0_32) == 140, "");

// 0x1408979a0 class_141cb6f60__vf84 (138 bytes)
// likely: the result (heuristic)
uint128_t class_141cb6f60__vf84(struct class_141cb6f60 *this, float a2)
{
    float v1;
    uint128_t v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(uint32_u *)&g_1423b8e30 == 0 && *(uint32_u *)&g_1423b8e2c != 0) {
        v1 = this->f0xa4_f32;
        if (v1 > 0.0f) {
            this->f0xa4_f32 = v1 - a2;
            return 0;
        }
        if (*(int32_u *)(*(uint64_u *)this->f0xe0_64 + 136) < (int32_t)this->f0xa8_32) {
            return 0;
        }
    }
    sub_140893e50(this, 0);
    v2 = this->vt->vf92_DumpTempAllocsToFile(this) /* likely */;
    return v2;
}
