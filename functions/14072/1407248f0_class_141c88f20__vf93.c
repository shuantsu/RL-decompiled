/* class_141c88f20::vf93 @ 0x1407248f0
 * name: class_141c88f20::vf93 (vtable); C name class_141c88f20__vf93
 * 425 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140724917 (indirect)
 *   0x14072494e sub_1402d2e70
 *   0x140724992 sub_14036fe80
 *   0x1407249a5 powf (import)
 *   0x1407249e3 powf (import)
 *   0x140724a14 powf (import)
 *   0x140724a61 sub_140703860
 *   0x140724a7a sub_1405e1590
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141c88f20 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c88f20 vtable_141c88f20 [code]
 * interface:
 *   signature: void class_141c88f20__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c88f20; /* likely: a class, its layout is in types.h */

struct s_1407248f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407248f0_2) == 120, "");

struct s_1405d8590_0; /* likely: accessed elsewhere (types.h) */

// 0x1407248f0 class_141c88f20__vf93 (425 bytes)
// likely: that there is no result (heuristic)
void class_141c88f20__vf93(struct class_141c88f20 *this, uint128_t a2, struct s_1407248f0_2 *a3)
{
    void *v1, *v3, *v11;
    struct s_1405d8590_0 *v2;
    uint32_t v4;
    int32_t v5, v7, v9;
    uint8_t v6, v8, v10;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_1405d8590_0 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a3->f0x70_64;
    if (v3 == NULL) {
        return;
    }
    local_58 = *(uint32_u *)v3;
    sub_1402d2e70(&local_30, &local_58);
    v4 = local_2c;
    local_50 = local_30;
    local_48 = local_28;
    local_4c = v4;
    sub_14036fe80((void *)this + 200, &local_40, a2, &local_50, 0);
    v5 = f32_to_i32_trunc(as_f32((uint32_t)powf(local_40, &local_40) /* likely */) * 255.0f);
    if (v5 > -1) {
        v6 = v5 < 255 ? v5 : 255;
    } else {
        v6 = 0;
    }
    *(uint8_t *)&shadow_2[2] = v6;
    v7 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v5, 0.45454544f) /* likely */) * 255.0f);
    if (v7 > -1) {
        v8 = v7 < 255 ? v7 : 255;
    } else {
        v8 = 0;
    }
    *(uint8_t *)&shadow_2[1] = v8;
    v9 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v7, 0.45454544f) /* likely */) * 255.0f);
    if (v9 > -1) {
        v10 = v9 < 255 ? v9 : 255;
    } else {
        v10 = 0;
    }
    *(uint8_t *)shadow_2 = v10;
    v11 = (void *)a3->f0x70_64;
    *(uint8_t *)&shadow_2[3] = 255;
    *(uint32_u *)v11 = *(uint32_u *)shadow_2;
    if ((uint32_t)sub_140703860(a3) == 0) {
        sub_1405e1590(v2, 0, 0);
    }
    return;
}
