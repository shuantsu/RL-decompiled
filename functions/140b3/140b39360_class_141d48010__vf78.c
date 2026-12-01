/* class_141d48010::vf78 @ 0x140b39360
 * name: class_141d48010::vf78 (vtable); C name class_141d48010__vf78
 * 887 bytes, 14 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b393c3 sub_1402f0880
 *   0x140b39495 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b39506 sub_140375a70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d48010 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d48010 vtable_141d48010 [code]
 * interface:
 *   signature: f32@xmm0 class_141d48010__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b39360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b39360_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b39360_35 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_1) == 312, "");

struct class_141d48010; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0xa0_8 */

struct s_140b39360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_32) == 12, "");

struct s_140b39360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b39360_34 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_33) == 584, "");

struct s_140b39360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_34) == 184, "");

struct s_140b39360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b39360_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_35) == 112, "");

struct s_140b39360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b39360_36) == 129, "");

// 0x140b39360 class_141d48010__vf78 (887 bytes)
// likely: the result (heuristic)
float class_141d48010__vf78(struct class_141d48010 *this, struct s_140b39360_1 *a2, uint32_t a3, float a4)
{
    uint64_t v1, v2;
    struct s_140b39360_32 *v3;
    void *v4, *v12, *v20, *v24, *v25, *v27, *v28, *v30, *v32, *v33, *v34, *v36, *v38, *v39, *v41;
    struct s_140b39360_33 *v5, *v15;
    float v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v21, v22, v23, v26, v29, v31, v35, v37, v40,
        v42;
    struct s_140b39360_34 *v7;
    uint128_t v16;
    uint8_t local_88[16];

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v2 = a3 + v1;
    v3 = (struct s_140b39360_32 *)sub_1402f0880((void *)this + 120, local_88, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    *(uint64_u *)v2 = v3->f0x0_64;
    v4 = (void *)(v2 + 8);
    *(uint32_u *)v4 = v3->f0x8_32;
    if ((this->f0xa0_8 & 1) != 0) {
        v5 = (struct s_140b39360_33 *)a2->f0x10_64;
        if (v5 != NULL) {
            v6 = v5->f0x238_f32;
            v7 = (struct s_140b39360_34 *)v5->f0x90_64;
            v8 = v6 * v5->f0x23c_f32;
            v9 = v6 * v5->f0x240_f32;
            v10 = v6 * v5->f0x244_f32;
            if (v7 != NULL && (v5->f0x190_32 & 0x1000000) == 0) {
                v11 = v7->f0xa8_f32;
                v8 = v11 * v7->f0xac_f32 * v8;
                v9 = v11 * v7->f0xb0_f32 * v9;
                v10 = v11 * v7->f0xb4_f32 * v10;
            }
            v12 = (void *)(v2 + 4);
            v13 = v9 * *(float_u *)v12;
            v14 = v10 * *(float_u *)v4;
            *(float_u *)v2 = v8 * *(float_u *)v2;
            *(float_u *)v12 = v13;
            *(float_u *)v4 = v14;
        }
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((this->f0x70_8 & 1) != 0) {
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
            v15 = (struct s_140b39360_33 *)a2->f0x10_64;
            v16 = sub_140375a70(0, *(uint128_u *)((void *)v15 + 224), *(uint128_u *)((void *)v15 + 240), *(uint128_u *)((void *)v15 + 256));
            v17 = *(float_u *)v2;
            v18 = *(float_u *)(v2 + 4);
            v19 = (as_f32((uint32_t)__clobbered_xmm1) * v18 + as_f32((uint32_t)v16) * v17 + as_f32((uint32_t)__clobbered_xmm2) * *(float_u *)v4 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f) * a4;
            v20 = (void *)(v1 + 48);
            v21 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v18 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) * v17 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * *(float_u *)v4 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
            v22 = (as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v18 + as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5)) * v17 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * *(float_u *)v4 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f) * a4;
            *(float_u *)v20 = v19 + *(float_u *)v20;
            v23 = v21 * a4;
            v24 = (void *)(v1 + 52);
            v25 = (void *)(v1 + 56);
            v26 = v23 + *(float_u *)v25;
            *(float_u *)v24 = v22 + *(float_u *)v24;
            *(float_u *)v25 = v26;
            v27 = (void *)(v1 + 32);
            v28 = (void *)(v1 + 40);
            v29 = v23 + *(float_u *)v28;
            v30 = (void *)(v1 + 36);
            v31 = v22 + *(float_u *)v30;
            *(float_u *)v27 = v19 + *(float_u *)v27;
            *(float_u *)v28 = v29;
            *(float_u *)v30 = v31;
            return v26;
        }
    }
    v32 = (void *)(v2 + 4);
    v33 = (void *)(v1 + 48);
    v34 = (void *)(v1 + 52);
    v35 = a4 * *(float_u *)v32 + *(float_u *)v34;
    v36 = (void *)(v1 + 56);
    v37 = a4 * *(float_u *)v4 + *(float_u *)v36;
    *(float_u *)v33 = a4 * *(float_u *)v2 + *(float_u *)v33;
    *(float_u *)v34 = v35;
    *(float_u *)v36 = v37;
    v38 = (void *)(v1 + 32);
    v39 = (void *)(v1 + 36);
    v40 = a4 * *(float_u *)v32 + *(float_u *)v39;
    v41 = (void *)(v1 + 40);
    v42 = a4 * *(float_u *)v4 + *(float_u *)v41;
    *(float_u *)v38 = a4 * *(float_u *)v2 + *(float_u *)v38;
    *(float_u *)v39 = v40;
    *(float_u *)v41 = v42;
    return v40;
}
