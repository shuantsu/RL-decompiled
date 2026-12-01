/* class_141c4b858::vf18 @ 0x1406412c0
 * name: class_141c4b858::vf18 (vtable); C name class_141c4b858__vf18
 * 243 bytes, 13 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406412ef sub_140520bc0
 *   0x14064131c sub_140635d30
 *   0x140641377 sub_140301160
 *   0x140641387 sub_140643a40
 *   0x140641398 sub_14030d470
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 18, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 18 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b858::vf16 at 0x140640bc3, through class_141c4b858::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c4b858::vf21 at 0x14064154b, through class_141c4b858::vf18 (vf18_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c4b858::vf12 at 0x140642fc6, through class_141c4b858::vf18 (vf18_DumpTempAllocsToFile)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0x1c4_32 */

struct s_1406412c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406412c0_32) == 8, "");

// 0x1406412c0 class_141c4b858__vf18 (243 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf18(struct class_141c4b858 *this, uint64_t a2)
{
    void *v1, *v5, *v6;
    struct s_1406412c0_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v7;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x1c4_32 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (void *)this + 336;
    v2 = (struct s_1406412c0_32 *)sub_140520bc0(v1, a2);
    if (v2 != NULL && v2->f0x4_32 == 0) {
        return;
    }
    sub_140635d30((void *)this + 176, &shadow_0, a2);
    v3 = shadow_0;
    if (v3 != -1) {
        v4 = (int64_t)v3 * 56 + this->f0xb0_64;
        v5 = (void *)(v4 == 0 ? 0 : v4 + 8);
        if (v5 != NULL) {
            v6 = v5 + 36;
            v7 = *(uint32_u *)v6;
            local_1c = 0;
            local_28 = a2;
            *(uint32_u *)v6 = (v7 & 0xfffffffe) | 2;
            local_20 = *(uint32_u *)(v5 + 32);
            sub_140301160(v1, &shadow_0, &local_28, 0);
            if (((uint8_t)v7 & 2) != 0) {
                return;
            }
            sub_140643a40(this, v5);
            return;
        }
    }
    sub_14030d470(v1, a2);
    return;
}
