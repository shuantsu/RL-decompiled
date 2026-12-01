/* class_141bd6a58::vf2 @ 0x1404f9b40
 * name: class_141bd6a58::vf2 (vtable); C name class_141bd6a58__vf2
 * 212 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9b5e sub_1403a8120
 *   0x1404f9b6a sub_14036c780
 *   0x1404f9b76 sub_14036c780
 *   0x1404f9b90 sub_140324820
 *   0x1404f9ba3 sub_1404f6f20
 *   0x1404f9bbb sub_140324820
 *   0x1404f9bca class_141bd6178::class_141bd6178 (2)
 *   0x1404f9be4 sub_1403a6970
 *   0x1404f9bfc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bd6a58 g_141bd6a58 stored
 * class: class_141bd6a58 (slot 2, overrides class_141bd6178::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: i64@rax class_141bd6a58__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_64, f0x340_64, f0x348_64 */

// 0x1404f9b40 class_141bd6a58__vf2 (212 bytes)
// likely: the result (heuristic)
struct class_141bd6a58 *class_141bd6a58__vf2(struct class_141bd6a58 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141bd6a58;
    sub_1403a8120(this);
    sub_14036c780((void *)this + 864);
    sub_14036c780((void *)this + 848);
    this->f0x348_64 = 0;
    v1 = this->f0x340_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x340_64 = 0;
    }
    sub_1404f6f20((void *)this + 816);
    this->f0x328_64 = 0;
    v2 = this->f0x320_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x320_64 = 0;
    }
    class_141bd6178__ctor_2((struct class_141bd6178 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
