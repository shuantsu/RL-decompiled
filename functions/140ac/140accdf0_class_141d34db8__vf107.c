/* class_141d34db8::vf107 @ 0x140accdf0
 * name: class_141d34db8::vf107 (vtable); C name class_141d34db8__vf107
 * 576 bytes, 7 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acce3d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140acce78 sub_1402f0880
 *   0x140acceed sub_140375a70
 *   0x140accf23 sub_1402f0880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d34db8 (slot 107, overrides class_141d346f8::vf107; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 107 of 0x141d34db8 vtable_141d34db8 [code]
 *   slot 107 of 0x141d35118 vtable_141d35118 [code]
 * interface:
 *   signature: f32@xmm0 class_141d34db8__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d346f8::vf78 at 0x140aca820, through class_141d346f8::vf107
 */
struct s_140accdf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140accdf0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140accdf0_1) == 312, "");

struct class_141d34db8; /* likely: a class, its layout is in types.h */

struct s_140accdf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140accdf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140accdf0_32) == 112, "");

struct s_140accdf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140accdf0_33) == 129, "");

struct s_140accdf0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140accdf0_34) == 12, "");

// 0x140accdf0 class_141d34db8__vf107 (576 bytes)
// likely: the result (heuristic)
float class_141d34db8__vf107(struct class_141d34db8 *this, struct s_140accdf0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v8, *v9, *v14, *v15, *v18, *v19, *v20, *v21;
    uint64_t v2, v3;
    uint128_t v5, v11;
    float v6, v7, v10, v12, v13, v22;
    uint32_t v16;
    struct s_140accdf0_34 *v17;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (void *)a2->f0x58_64;
    v2 = a5;
    v3 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v4 = (void *)a2->f0x10_64;
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v5 = sub_140375a70(0, *(uint128_u *)(v4 + 224), *(uint128_u *)(v4 + 240), *(uint128_u *)(v4 + 256));
        sub_1402f0880((void *)this + 112, &local_68, a2->f0x134_32, a2->f0x10_64, 0, v2) /* likely */;
        v6 = as_f32(local_68);
        v7 = as_f32(local_60);
        v8 = v1 + v3;
        v9 = v8 + 16;
        v10 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5)) * v6 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * as_f32(local_64);
        v11 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5);
        v12 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6)) * v6 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * as_f32(local_64);
        *(float_u *)v9 = as_f32((uint32_t)__clobbered_xmm1) * as_f32(local_64) + as_f32((uint32_t)v5) * v6 + as_f32((uint32_t)__clobbered_xmm2) * v7 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f + *(float_u *)v9;
        v13 = as_f32((uint32_t)v11) * 0.0f;
        v14 = v8 + 24;
        *(float_u *)v14 = v12 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v7 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f + *(float_u *)v14;
        v15 = v8 + 20;
        *(float_u *)v15 = v10 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v7 + v13 + *(float_u *)v15;
        v16 = as_u32(v13);
    } else {
        v17 = (struct s_140accdf0_34 *)sub_1402f0880((void *)this + 112, &local_68, a2->f0x134_32, v4, 0, v2) /* likely */;
        v18 = v1 + v3;
        v19 = v18 + 16;
        *(float_u *)v19 = v17->f0x0_f32 + *(float_u *)v19;
        v20 = v18 + 20;
        *(float_u *)v20 = v17->f0x4_f32 + *(float_u *)v20;
        v21 = v18 + 24;
        v22 = v17->f0x8_f32 + *(float_u *)v21;
        *(float_u *)v21 = v22;
        v16 = as_u32(v22);
    }
    return as_f32(v16);
}
