/* class_141d33298::vf78 @ 0x140aca6b0
 * name: class_141d33298::vf78 (vtable); C name class_141d33298__vf78
 * 242 bytes, 4 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca712 sub_1402f0880
 *   0x140aca72f sub_1402f0880
 *   0x140aca750 sub_1402f0540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d33298 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d33298 vtable_141d33298 [code]
 * interface:
 *   signature: f32@xmm0 class_141d33298__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca6b0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aca6b0_1) == 312, "");

struct class_141d33298; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

struct s_140aca6b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca6b0_32) == 12, "");

// 0x140aca6b0 class_141d33298__vf78 (242 bytes)
// likely: the result (heuristic)
float class_141d33298__vf78(struct class_141d33298 *this, struct s_140aca6b0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v8, *v9, *v11, *v13;
    struct s_140aca6b0_32 *v4;
    uint128_t v5, v7;
    float v6, v10, v12, v14;
    uint8_t local_28[8];
    uint8_t local_18[16];

    v1 = a2->f0x10_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if ((this->f0xc0_8 & 1) == 0) {
        v3 = (void *)(v2 + 12);
        v4 = (struct s_140aca6b0_32 *)sub_1402f0880((void *)this + 112, local_18, *(uint32_u *)v3, v1, 0, 0) /* likely */;
        v5 = *(uint32_u *)v3;
    } else {
        v4 = (struct s_140aca6b0_32 *)sub_1402f0880((void *)this + 112, local_18, a2->f0x134_32, v1, 0, 0) /* likely */;
        v5 = a2->f0x134_32;
    }
    v6 = v4->f0x8_f32;
    *(uint64_u *)local_28 = v4->f0x0_64;
    v7 = sub_1402f0540((void *)this + 152, v5, a2->f0x10_64, 0);
    v8 = (void *)(v2 + 96);
    v9 = (void *)(v2 + 108);
    v10 = as_f32((uint32_t)v7) * *(float_u *)v9;
    v11 = (void *)(v2 + 100);
    v12 = *(float_u *)&local_28[4] * *(float_u *)v11;
    *(float_u *)v8 = *(float_u *)local_28 * *(float_u *)v8;
    v13 = (void *)(v2 + 104);
    v14 = v6 * *(float_u *)v13;
    *(float_u *)v11 = v12;
    *(float_u *)v9 = v10;
    *(float_u *)v13 = v14;
    return v10;
}
