/* class_141d3ef10::vf78 @ 0x140ae5290
 * name: class_141d3ef10::vf78 (vtable); C name class_141d3ef10__vf78
 * 754 bytes, 12 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae52f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ae5339 sub_140375a70
 *   0x140ae545f sub_1402f0880
 *   0x140ae54c9 sqrt (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d3ef10 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3ef10 vtable_141d3ef10 [code]
 * interface:
 *   signature: f32@xmm0 class_141d3ef10__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ae5290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ae5290_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ae5290_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5290_1) == 312, "");

struct class_141d3ef10; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32 */

struct s_140ae5290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae5290_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5290_32) == 112, "");

struct s_140ae5290_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[756];
            union { uint32_t f0x2f4_32; float f0x2f4_f32; };
            union { uint32_t f0x2f8_32; float f0x2f8_f32; };
            union { uint32_t f0x2fc_32; float f0x2fc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[756];
            uint64_t f0x2f4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5290_33) == 768, "");

struct s_140ae5290_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5290_34) == 129, "");

// 0x140ae5290 class_141d3ef10__vf78 (754 bytes)
// likely: the result (heuristic)
float class_141d3ef10__vf78(struct class_141d3ef10 *this, struct s_140ae5290_1 *a2)
{
    uint64_t v1, v3;
    struct s_140ae5290_33 *v2;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24, v26, v29, v31;
    uint128_t v7, v18;
    double v19;
    void *v22, *v23, *v25, *v27, *v28, *v30;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[8];

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (struct s_140ae5290_33 *)a2->f0x10_64;
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) {
        v3 = v2->f0x2f4_64;
        v4 = v2->f0x2fc_f32;
        *(uint64_u *)local_a8 = v3;
        v5 = *(float_u *)local_a8;
        v6 = as_f32((uint32_t)(v3 >> 32));
    } else {
        v7 = sub_140375a70(0, *(uint128_u *)((void *)v2 + 224), *(uint128_u *)((void *)v2 + 240), *(uint128_u *)((void *)v2 + 256));
        v8 = v2->f0x2f4_f32;
        v9 = v2->f0x2f8_f32;
        v10 = v2->f0x2fc_f32;
        v5 = v9 * as_f32((uint32_t)__clobbered_xmm1) + v8 * as_f32((uint32_t)v7) + v10 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
        v6 = v9 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v8 * as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5)) + v10 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
        v4 = v9 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v8 * as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) + v10 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    }
    sub_1402f0880((void *)this + 120, &local_b8, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v11 = this->f0xa0_f32;
    v12 = as_f32(local_b8) * v5;
    v13 = as_f32(local_b4) * v6;
    v14 = as_f32(local_b0) * v4;
    if (!(v11 >= 0.0f)) {
        v15 = v14;
    } else {
        v16 = v14 * v14;
        v17 = v13 * v13 + v12 * v12 + v16;
        v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
        if (0.0 > as_f64((uint64_t)v18)) {
            v19 = as_f64((uint64_t)sqrt(v18, v16, v17) /* likely */);
        } else {
            v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
        }
        v20 = (float)v19;
        if (!(v20 > v11)) {
            v15 = v14;
        } else {
            v21 = v11 / v20;
            v12 = v21 * v12;
            v13 = v21 * v13;
            v15 = v21 * v14;
        }
    }
    v22 = (void *)(v1 + 48);
    v23 = (void *)(v1 + 52);
    v24 = v13 + *(float_u *)v23;
    *(float_u *)v22 = v12 + *(float_u *)v22;
    v25 = (void *)(v1 + 56);
    v26 = v15 + *(float_u *)v25;
    *(float_u *)v23 = v24;
    *(float_u *)v25 = v26;
    v27 = (void *)(v1 + 32);
    v28 = (void *)(v1 + 36);
    v29 = v13 + *(float_u *)v28;
    v30 = (void *)(v1 + 40);
    v31 = v15 + *(float_u *)v30;
    *(float_u *)v27 = v12 + *(float_u *)v27;
    *(float_u *)v28 = v29;
    *(float_u *)v30 = v31;
    return v26;
}
