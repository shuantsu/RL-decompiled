/* class_141d31e78::vf78 @ 0x140aca310
 * name: class_141d31e78::vf78 (vtable); C name class_141d31e78__vf78
 * 308 bytes, 3 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca374 sub_1402f0880
 *   0x140aca3ab sub_1402f0880
 *   0x140aca3d7 sub_1402f0540
 *   0x140aca408 sub_1402f0540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d31e78 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 78 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 78 of 0x141d321d8 vtable_141d321d8 [code]
 * interface:
 *   signature: void class_141d31e78__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca310_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aca310_1) == 312, "");

struct class_141d31e78; /* likely: a class, its layout is in types.h */

struct s_140aca310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca310_32) == 12, "");

struct s_140aca310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca310_33) == 12, "");

// 0x140aca310 class_141d31e78__vf78 (308 bytes)
// likely: that there is no result (heuristic)
void class_141d31e78__vf78(struct class_141d31e78 *this, struct s_140aca310_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v3;
    struct s_140aca310_32 *v2;
    struct s_140aca310_33 *v4;
    float v5, v6;
    void *v7;
    uint8_t local_28[16];

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = (struct s_140aca310_32 *)sub_1402f0880((void *)this + 112, local_28, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v3 = a3 + v1;
    *(uint64_u *)v3 = v2->f0x0_64;
    *(uint32_u *)(v3 + 8) = v2->f0x8_32;
    v4 = (struct s_140aca310_33 *)sub_1402f0880((void *)this + 152, local_28, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    *(uint64_u *)(v3 + 12) = v4->f0x0_64;
    *(uint32_u *)(v3 + 20) = v4->f0x8_32;
    v5 = as_f32((uint32_t)sub_1402f0540((void *)this + 192, a2->f0x134_32, a2->f0x10_64, 0));
    *(uint32_u *)(v3 + 24) = (int32_t)f32_to_i32_nearest(v5 + v5 + 0.5f) >> 1;
    v6 = as_f32((uint32_t)sub_1402f0540((void *)this + 328, a2->f0x134_32, a2->f0x10_64, 0));
    *(float_u *)(v3 + 28) = v6;
    if (v6 > a4) {
        v7 = (void *)(v1 + 92);
        *(uint32_u *)v7 = (*(uint32_u *)v7 & 0xffffffdf) | 0x10;
    }
    return;
}
