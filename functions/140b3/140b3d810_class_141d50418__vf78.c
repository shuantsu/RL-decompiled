/* class_141d50418::vf78 @ 0x140b3d810
 * name: class_141d50418::vf78 (vtable); C name class_141d50418__vf78
 * 611 bytes, 13 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3d845 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3d87b sub_1402f0540
 *   0x140b3d8ed sub_1402f0880
 *   0x140b3d97e sub_1402f0880
 *   0x140b3d997 sub_1402f0540
 *   0x140b3d9fd sub_1402f0880
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d50418 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d50418 vtable_141d50418 [code]
 * interface:
 *   signature: void class_141d50418__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3d810_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b3d810_1) == 312, "");

struct class_141d50418; /* likely: a class, its layout is in types.h; fields used here: f0x148_8 */

// 0x140b3d810 class_141d50418__vf78 (611 bytes)
// likely: that there is no result (heuristic)
void class_141d50418__vf78(struct class_141d50418 *this, struct s_140b3d810_1 *a2, uint64_t a3, float a4)
{
    void *v1, *v5, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;
    uint64_t v2, v4;
    uint128_t v3, v15, v17, v18, v19, v20;
    float v6, v7;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (void *)a2->f0x58_64;
    v2 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    v3 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v4 = v2 + (uint64_t)v1;
    v5 = (void *)(v4 + 28);
    v6 = *(float_u *)v5;
    if (!(v6 > 0.0f)) {
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = 1.0f / as_f32((uint32_t)v3);
        }
    } else {
        v7 = 1.0f / (1.0f / v6 + as_f32((uint32_t)v3));
    }
    *(float_u *)v5 = v7;
    v8 = (void *)(v4 + 12);
    *(float_u *)v8 = v7 * a4;
    sub_1402f0880((void *)this + 168, &local_48, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v9 = (void *)(v4 + 80);
    *(float_u *)v9 = as_f32(local_48) + *(float_u *)v9;
    v10 = (void *)(v4 + 84);
    *(float_u *)v10 = as_f32(local_44) + *(float_u *)v10;
    v11 = (void *)(v4 + 88);
    *(float_u *)v11 = as_f32(local_40) + *(float_u *)v11;
    v12 = (void *)(v4 + 64);
    *(float_u *)v12 = as_f32(local_48) + *(float_u *)v12;
    v13 = (void *)(v4 + 68);
    *(float_u *)v13 = as_f32(local_44) + *(float_u *)v13;
    v14 = (void *)(v4 + 72);
    *(float_u *)v14 = as_f32(local_40) + *(float_u *)v14;
    sub_1402f0880((void *)this + 208, &local_38, *(uint32_u *)v8, a2->f0x10_64, 0, 0) /* likely */;
    v15 = sub_1402f0540((void *)this + 248, *(uint32_u *)v8, a2->f0x10_64, 0);
    v16 = (void *)(v4 + 96);
    *(uint32_u *)v16 = local_38;
    *(uint32_u *)(v4 + 100) = local_34;
    v17 = *(uint128_u *)v16;
    v18 = insert128(v_shuffle32x4(v17, v17, 2, 0, 5, 7), local_30, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 3, 1, 6, 4), (uint32_t)v15, 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 7, 4);
    *(uint128_u *)v16 = v20;
    *(uint128_u *)(v4 + 112) = v20;
    sub_1402f0880((void *)this + 288, &local_28, *(uint32_u *)v8, a2->f0x10_64, 0, 0) /* likely */;
    if ((this->f0x148_8 & 1) != 0) {
        *(float_u *)v9 = as_f32(local_28) * *(float_u *)v9;
    }
    if ((this->f0x148_8 & 2) != 0) {
        *(float_u *)v10 = as_f32(local_24) * *(float_u *)v10;
    }
    if ((this->f0x148_8 & 4) != 0) {
        *(float_u *)v11 = as_f32(local_20) * *(float_u *)v11;
    }
    return;
}
