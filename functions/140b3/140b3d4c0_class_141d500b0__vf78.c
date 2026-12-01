/* class_141d500b0::vf78 @ 0x140b3d4c0
 * name: class_141d500b0::vf78 (vtable); C name class_141d500b0__vf78
 * 844 bytes, 22 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3d4f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3d52f sub_1402f0540
 *   0x140b3d59d sub_1402f0880
 *   0x140b3d602 (indirect)
 *   0x140b3d649 sub_1402f0880
 *   0x140b3d66e sub_1403886e0
 *   0x140b3d67b sub_140381900
 *   0x140b3d729 sub_1402f0880
 *   0x140b3d794 sub_1402f0880
 *   0x140b3d7ac sub_1402f0540
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d500b0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d500b0 vtable_141d500b0 [code]
 * interface:
 *   signature: void class_141d500b0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3d4c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[144];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3d4c0_1) == 460, "");

struct class_141d500b0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8 */

struct s_140b3d4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3d4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3d4c0_32) == 16, "");

// 0x140b3d4c0 class_141d500b0__vf78 (844 bytes)
// likely: that there is no result (heuristic)
void class_141d500b0__vf78(struct class_141d500b0 *this, struct s_140b3d4c0_1 *a2, uint64_t a3, float a4)
{
    uint64_t v1, v18;
    uint128_t v2, v21, v23, v24, v25, v26;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v19, *v20, *v22;
    float v4, v5, v13, v15, v16, v17;
    struct s_140b3d4c0_32 *v14;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = sub_1402f0540((void *)this + 128, a2->f0x134_32, a2->f0x10_64, 0);
    v3 = (void *)(v1 + 28);
    v4 = *(float_u *)v3;
    if (!(v4 > 0.0f)) {
        if (!(as_f32((uint32_t)v2) > 0.0f)) {
            v5 = 0.0f;
        } else {
            v5 = 1.0f / as_f32((uint32_t)v2);
        }
    } else {
        v5 = 1.0f / (1.0f / v4 + as_f32((uint32_t)v2));
    }
    *(float_u *)v3 = v5;
    v6 = (void *)(v1 + 12);
    *(float_u *)v6 = v5 * a4;
    sub_1402f0880((void *)this + 168, &local_68, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v7 = (void *)(v1 + 80);
    *(float_u *)v7 = as_f32(local_68) + *(float_u *)v7;
    v8 = (void *)(v1 + 84);
    *(float_u *)v8 = as_f32(local_64) + *(float_u *)v8;
    v9 = (void *)(v1 + 88);
    *(float_u *)v9 = as_f32(local_60) + *(float_u *)v9;
    v10 = (void *)(v1 + 64);
    *(float_u *)v10 = as_f32(local_68) + *(float_u *)v10;
    v11 = (void *)(v1 + 68);
    *(float_u *)v11 = as_f32(local_64) + *(float_u *)v11;
    v12 = (void *)(v1 + 72);
    v13 = as_f32(local_60) + *(float_u *)v12;
    *(float_u *)v12 = v13;
    v14 = (struct s_140b3d4c0_32 *)VCALL(a2, 1)(a2, v13) /* likely */;
    if (v14 != NULL) {
        while ((void *)v14 != &g_1422fbfd0) {
            v14 = (struct s_140b3d4c0_32 *)v14->f0x8_64;
            if (v14 == NULL) goto L_b15;
        }
        sub_1402f0880((void *)this + 208, &local_78, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
        if ((this->f0xf8_8 & 1) == 0) {
            v15 = as_f32(local_78);
        } else {
            sub_1403886e0(a2->f0x10_64 + 208, local_28);
            sub_140381900(local_28, &local_58);
            v15 = as_f32(local_78) + as_f32(local_58) / 360.0f;
            v16 = as_f32(local_50) / 360.0f;
            local_74 = as_u32(as_f32(local_74) + as_f32(local_54) / 360.0f);
            v17 = as_f32(local_70) + v16;
            local_78 = as_u32(v15);
            local_70 = as_u32(v17);
        }
        v18 = (int32_t)a2->f0x1c8_32 + v1;
        *(float_u *)v18 = v15 * 360.0f + *(float_u *)v18;
        v19 = (void *)(v18 + 4);
        *(float_u *)v19 = as_f32(local_74) * 360.0f + *(float_u *)v19;
        v20 = (void *)(v18 + 8);
        *(float_u *)v20 = as_f32(local_70) * 360.0f + *(float_u *)v20;
    }
L_b15:
    sub_1402f0880((void *)this + 256, &local_48, *(uint32_u *)v6, a2->f0x10_64, 0, 0) /* likely */;
    if ((this->f0xf8_8 & 2) != 0) {
        *(float_u *)v7 = as_f32(local_48) * *(float_u *)v7;
    }
    if ((this->f0xf8_8 & 4) != 0) {
        *(float_u *)v8 = as_f32(local_44) * *(float_u *)v8;
    }
    if ((this->f0xf8_8 & 8) != 0) {
        *(float_u *)v9 = as_f32(local_40) * *(float_u *)v9;
    }
    sub_1402f0880((void *)this + 296, &local_38, *(uint32_u *)v6, a2->f0x10_64, 0, 0) /* likely */;
    v21 = sub_1402f0540((void *)this + 336, *(uint32_u *)v6, a2->f0x10_64, 0);
    v22 = (void *)(v1 + 96);
    *(uint32_u *)v22 = local_38;
    *(uint32_u *)(v1 + 100) = local_34;
    v23 = *(uint128_u *)v22;
    v24 = insert128(v_shuffle32x4(v23, v23, 2, 0, 5, 7), local_30, 0, 32);
    v25 = insert128(v_shuffle32x4(v24, v24, 3, 1, 6, 4), (uint32_t)v21, 0, 32);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 7, 4);
    *(uint128_u *)v22 = v26;
    *(uint128_u *)(v1 + 112) = v26;
    return;
}
