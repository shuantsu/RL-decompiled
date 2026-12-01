/* class_141cd8188::vf80 @ 0x1408cd580
 * name: class_141cd8188::vf80 (vtable); C name class_141cd8188__vf80
 * 163 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd5c7 (indirect)
 *   0x1408cd5f7 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd8188 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141cd8188 vtable_141cd8188 [code]
 *   slot 80 of 0x141cd8420 vtable_141cd8420 [code]
 * interface:
 *   signature: void class_141cd8188__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cd580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[256];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd580_1) == 420, "");

struct class_141cd8188; /* likely: a class, its layout is in types.h */

struct s_1408cd580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cd580_32) == 224, "");

// 0x1408cd580 class_141cd8188__vf80 (163 bytes)
// likely: that there is no result (heuristic)
void class_141cd8188__vf80(struct class_141cd8188 *this, struct s_1408cd580_1 *a2)
{
    uint64_t v1;
    int32_t v2, v5;
    struct s_1408cd580_32 *v3;
    uint32_t v4;

    if ((int32_t)a2->f0x1a0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x198_64);
        if ((uint32_t)this->vt->vf81(this, v3) /* likely */ == 0) goto continue_b6;
        v4 = a2->f0x94_32;
        if (v3->f0xdc_32 != v4) {
            v3->f0xdc_32 = v4;
            v3->f0xd8_32 = 0;
        }
        this->vt->vf82(this, v3, a2) /* likely */;
    continue_b6:
        v5 = v2 + 1;
        v1 = v1 + 8;
        v2 = v5;
    } while (v2 < (int32_t)a2->f0x1a0_32);
    return;
}
