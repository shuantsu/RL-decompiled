/* class_141c91698::vf4 @ 0x14072f1c0
 * name: class_141c91698::vf4 (vtable); C name class_141c91698__vf4
 * 232 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072f22a (indirect)
 *   0x14072f281 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91698 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c91698 vtable_141c91698 [code]
 * interface:
 *   signature: void class_141c91698__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91698; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_64, f0x100_32 */

// 0x14072f1c0 class_141c91698__vf4 (232 bytes)
// likely: that there is no result (heuristic)
void class_141c91698__vf4(struct class_141c91698 *this, void *a2)
{
    int32_t v1, v6, v7, v12;
    uint64_t v2, v4, v8, v11;
    void *v3, *v5, *v9, *v10;

    if ((int32_t)this->f0xf0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)this->f0xe8_64;
            v4 = v2 + (uint64_t)v3;
            v5 = v3 + (int64_t)v1 * 52;
            VCALL(a2, 6)(a2, v5, v5 + 12, v5 + 24, *(uint8_t *)(v4 + 48), *(uint32_u *)(v4 + 40)) /* likely */;
            v6 = v1 + 1;
            v1 = v6;
            v2 = v2 + 52;
        } while (v1 < (int32_t)this->f0xf0_32);
    }
    if ((int32_t)this->f0x100_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)this->f0xf8_64;
            v10 = v9 + (int64_t)v7 * 36;
            v11 = *(uint64_u *)(*(uint64_u *)a2 + 56);
            ((fn_t)v11)(a2, v10, v10 + 12, v11, *(uint8_t *)(v9 + v8 + 32)) /* likely */;
            v12 = v7 + 1;
            v7 = v12;
            v8 = v8 + 36;
        } while (v7 < (int32_t)this->f0x100_32);
    }
    return;
}
