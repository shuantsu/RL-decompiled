/* class_141d4b630::vf78 @ 0x140b39d70
 * name: class_141d4b630::vf78 (vtable); C name class_141d4b630__vf78
 * 92 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b39da8 sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d4b630 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d4b630 vtable_141d4b630 [code]
 * interface:
 *   signature: f32@xmm0 class_141d4b630__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39d70_1) == 312, "");

struct class_141d4b630; /* likely: a class, its layout is in types.h */

// 0x140b39d70 class_141d4b630__vf78 (92 bytes)
// likely: the result (heuristic)
float class_141d4b630__vf78(struct class_141d4b630 *this, struct s_140b39d70_1 *a2)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3;
    float v5;

    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = sub_1402f0540((void *)this + 112, a2->f0x134_32, a2->f0x10_64, 0);
    v4 = v2 + (uint64_t)v1 + 44;
    v5 = as_f32((uint32_t)v3) * 6.2831855f + *(float_u *)v4;
    *(float_u *)v4 = v5;
    return v5;
}
