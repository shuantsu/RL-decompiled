/* class_141c84c28::vf92 @ 0x140717bf0
 * name: class_141c84c28::vf92 (vtable); C name class_141c84c28__vf92
 * 356 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140717c13 (indirect)
 *   0x140717c45 sub_140702c80
 *   0x140717c74 sub_140708570
 *   0x140717cb3 sub_1403963c0
 *   0x140717d1c (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c7db40 u"AnimTrack(EnableRootMotion) : %f"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c84c28 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141c84c28 vtable_141c84c28 [code]
 *   slot 92 of 0x141ec1c30 vtable_141ec1c30 [code]
 * interface:
 *   signature: void class_141c84c28__vf92(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 */
struct class_141c84c28; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x110_8, f0x110_32 */

struct s_140717bf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717bf0_2) == 100, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140717bf0 class_141c84c28__vf92 (356 bytes)
// likely: that there is no result (heuristic)
void class_141c84c28__vf92(struct class_141c84c28 *this, uint128_t a2, struct s_140717bf0_2 *a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    float v5;
    uint32_t v6, v7;
    uint64_t local_58;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a3->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140702c80(this);
    v4 = sub_140708570(this, a2, &local_58, &shadow_3, &shadow_2);
    if (local_58 == 0) {
        return;
    }
    if ((this->f0x110_8 & 1) == 0) {
        v5 = 0.0f;
    } else {
        v5 = as_f32((uint32_t)a2) - a3->f0x60_f32;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AnimTrack(EnableRootMotion) : %f", (double)v5) /* likely */;
    }
    v6 = this->f0x110_32;
    if (((uint8_t)v6 & 2) != 0 || (!(0.0f > v5) && (uint32_t)v4 != 0)) {
        v7 = 0;
    } else {
        v7 = 1;
    }
    VCALL(v2, 156)(v2, this->f0xf8_64, (uint32_t)v3, local_58, shadow_3, shadow_2, v7, v6 & 1, v5) /* likely */;
    a3->f0x60_32 = a2;
    return;
}
