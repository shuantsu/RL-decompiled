/* class_141edc570::vf263 @ 0x140f0f0e0
 * name: class_141edc570::vf263 (vtable); C name class_141edc570__vf263
 * 73 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f10b sub_1403a9c70
 *   0x140f0f11c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517618 g_142517618 read 8
 * class: class_141edc570 (slot 263, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 263 of 0x141edc570 vtable_141edc570 [code]
 * interface:
 *   signature: void class_141edc570__vf263(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edc570; /* likely: a class, its layout is in types.h; fields used here: f0xc24_8 */

// 0x140f0f0e0 class_141edc570__vf263 (73 bytes)
// likely: that there is no result (heuristic)
void class_141edc570__vf263(struct class_141edc570 *this)
{
    uint64_t v1;

    if ((this->f0xc24_8 & 4) != 0) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517618, 0), 0, 0) /* likely */;
    }
    return;
}
