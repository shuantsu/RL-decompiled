/* class_141d4d448::vf78 @ 0x140b39e40
 * name: class_141d4d448::vf78 (vtable); C name class_141d4d448__vf78
 * 82 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39e76 sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4d448 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4d448 vtable_141d4d448 [code]
 * interface:
 *   signature: f32@xmm0 class_141d4d448__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39e40_1) == 296, "");

struct class_141d4d448; /* likely: a class, its layout is in types.h */

// 0x140b39e40 class_141d4d448__vf78 (82 bytes)
// likely: the result (heuristic)
float class_141d4d448__vf78(struct class_141d4d448 *this, struct s_140b39e40_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    float v4;

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = sub_1402f0540((void *)this + 112, *(uint32_u *)(v1 + 12), a2->f0x10_64, 0);
    v3 = (void *)(v1 + 76);
    v4 = as_f32((uint32_t)v2) * *(float_u *)v3;
    *(float_u *)v3 = v4;
    return v4;
}
