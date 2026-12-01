/* class_141d490c8::vf78 @ 0x140b398a0
 * name: class_141d490c8::vf78 (vtable); C name class_141d490c8__vf78
 * 256 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b398bf (indirect)
 *   0x140b39936 sub_1402f0880
 *   0x140b3994c sub_1402f0540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbff0 g_1422fbff0 addr
 * class: class_141d490c8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d490c8 vtable_141d490c8 [code]
 * interface:
 *   signature: void class_141d490c8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b398a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[148];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b398a0_1) == 448, "");

struct class_141d490c8; /* likely: a class, its layout is in types.h */

struct s_140b398a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b398a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b398a0_32) == 16, "");

// 0x140b398a0 class_141d490c8__vf78 (256 bytes)
// likely: that there is no result (heuristic)
void class_141d490c8__vf78(struct class_141d490c8 *this, struct s_140b398a0_1 *a2)
{
    struct s_140b398a0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4;
    void *v5, *v6, *v8, *v10;
    float v7, v9, v11;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b398a0_32 *)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    while ((void *)v1 != &g_1422fbff0) {
        v1 = (struct s_140b398a0_32 *)v1->f0x8_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v3 = *(uint32_u *)((int32_t)a2->f0x1bc_32 + v2);
    sub_1402f0880((void *)this + 112, &local_28, v3, a2->f0x10_64, 0, 0) /* likely */;
    v4 = sub_1402f0540((void *)this + 152, v3, a2->f0x10_64, 0);
    v5 = (void *)(v2 + 96);
    v6 = (void *)(v2 + 108);
    v7 = as_f32((uint32_t)v4) * *(float_u *)v6;
    v8 = (void *)(v2 + 100);
    v9 = as_f32(local_24) * *(float_u *)v8;
    *(float_u *)v5 = as_f32(local_28) * *(float_u *)v5;
    v10 = (void *)(v2 + 104);
    v11 = as_f32(local_20) * *(float_u *)v10;
    *(float_u *)v8 = v9;
    *(float_u *)v6 = v7;
    *(float_u *)v10 = v11;
    return;
}
