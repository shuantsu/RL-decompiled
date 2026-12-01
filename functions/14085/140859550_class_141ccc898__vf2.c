/* class_141ccc898::vf2 @ 0x140859550
 * name: class_141ccc898::vf2 (vtable); C name class_141ccc898__vf2
 * 154 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140859569 sub_1403a8120
 *   0x140859585 sub_140324820
 *   0x1408595a2 sub_1403a8120
 *   0x1408595aa class_141c80d60::class_141c80d60 (3)
 *   0x1408595c4 sub_1403a6970
 *   0x1408595d7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ccc040 g_141ccc040 stored
 *   0x141ccc898 g_141ccc898 stored
 * class: class_141ccc898 (slot 2, overrides class_141ccc040::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ccc898 vtable_141ccc898 [code]
 * interface:
 *   signature: i64@rax class_141ccc898__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccc898; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_64 */

// 0x140859550 class_141ccc898__vf2 (154 bytes)
// likely: the result (heuristic)
struct class_141ccc898 *class_141ccc898__vf2(struct class_141ccc898 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ccc898;
    sub_1403a8120(this);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->vt = (void *)&g_141ccc040;
    sub_1403a8120(this);
    class_141c80d60__ctor_3((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
