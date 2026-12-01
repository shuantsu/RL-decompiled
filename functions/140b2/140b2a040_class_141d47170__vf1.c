/* class_141d47170::vf1 @ 0x140b2a040
 * name: class_141d47170::vf1 (vtable); C name class_141d47170__vf1
 * 1449 bytes, 12 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2a0d3 (indirect)
 *   0x140b2a0f8 (indirect)
 *   0x140b2a11c (indirect)
 *   0x140b2a139 (indirect)
 *   0x140b2a159 (indirect)
 *   0x140b2a243 sub_140385c70
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d47170 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141d47170 vtable_141d47170 [code]
 * interface:
 *   signature: void class_141d47170__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47170; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

struct s_140b2a040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[24];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[128];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[4];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a040_32) == 408, "");

struct s_140b2a040_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a040_33) == 32, "");

struct s_140b2a040_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2a040_34) == 12, "");

// 0x140b2a040 class_141d47170__vf1 (1449 bytes)
// likely: that there is no result (heuristic)
void class_141d47170__vf1(struct class_141d47170 *this)
{
    struct s_140b2a040_32 *v1;
    int32_t v2;
    void *v3, *v8, *v9, *v10, *v11, *v13;
    uint64_t v4, v5, v6, v7, v12, v16, v17, v18, v22;
    int64_t v14;
    struct s_140b2a040_33 *v15;
    struct s_140b2a040_34 *v19;
    uint32_t v20, v30, v31, v32;
    float v21, v23, v24, v25, v26, v27, v28, v29;
    uint128_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140b2a040_32 *)this->f0x30_64;
    v2 = v1->f0xc4_32;
    v3 = *(ptr_u *)&g_1424f43b0;
    v4 = (uint32_t)(v2 << 6);
    VCALL(v3, 28)(v3, &shadow_0, v4, 0, 130) /* likely */;
    v5 = shadow_0;
    v6 = this->f0x28_64;
    if (v5 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 202)(v8, v5) /* likely */;
        v7 = shadow_0;
    }
    this->f0x28_64 = v5;
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 228)(v9, v6) /* likely */;
        v7 = shadow_0;
    }
    if (v7 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 228)(v10, v7) /* likely */;
    }
    v11 = *(ptr_u *)&g_1424f43b0;
    v12 = VCALL(v11, 29)(v11, this->f0x28_64, 0, v4, 0) /* likely */;
    if (v2 < 1) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 30)(v13, this->f0x28_64) /* likely */; return;
    }
    v14 = 0;
    v15 = (struct s_140b2a040_33 *)(v12 + 16);
    do {
        v16 = (int32_t)(*(uint16_u *)(v1->f0xe0_64 + (v14 << 1)) * v1->f0xc8_32) + v1->f0xd0_64;
        *(float_u *)local_138 = *(float_u *)(v16 + 80) * v1->f0x100_f32;
        *(uint64_u *)&local_138[4] = 0;
        *(uint64_u *)&local_138[12] = 0;
        *(float_u *)&local_138[20] = *(float_u *)(v16 + 84) * v1->f0x104_f32;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)local_118 = 0;
        *(float_u *)&local_118[8] = *(float_u *)(v16 + 88) * v1->f0x108_f32;
        *(uint32_u *)&local_118[12] = 0;
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)local_180 = 0;
        if (v1->f0x194_32 == 0) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = (struct s_140b2a040_34 *)sub_140385c70(local_d8, (int32_t)v1->f0x18c_32 + v16);
            *(uint64_u *)local_188 = v19->f0x0_64;
            v20 = v19->f0x8_32;
            *(uint32_u *)local_180 = v20;
            v17 = v20;
            v18 = *(uint32_u *)local_188;
        }
        v21 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(*(uint64_u *)local_180 >> 2) & 0x3fff) << 2));
        v22 = *(uint64_u *)local_188;
        v23 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v22 >> 2) & 0x3fff) << 2));
        v24 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v22 >> 34) & 0x3fff) << 2));
        v25 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v17 + 0x4000) >> 2) & 0x3fff) << 2));
        v26 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v18 + 0x4000) >> 2) & 0x3fff) << 2));
        v27 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(((v22 >> 32) + 0x4000) >> 2) & 0x3fff) << 2));
        *(uint32_u *)&local_178[12] = 0;
        v28 = v23 * v21;
        *(uint32_u *)&local_168[12] = 0;
        v29 = v25 * v23;
        *(uint32_u *)&local_158[12] = 0;
        v30 = *(uint32_u *)&g_1423e7980;
        v31 = *(uint32_u *)&g_1423e7984;
        v32 = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&local_148[12] = 0x3f800000;
        v33 = *(uint128_u *)local_138;
        v34 = insert128(*(uint128_u *)local_168, as_u32(v28 * v27 - v25 * v24), 0, 32);
        v35 = insert128(v_shuffle32x4(v34, v34, 1, 0, 6, 7), as_u32(v27 * v25 + v28 * v24), 0, 32);
        v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(as_f32(as_u32(v21) ^ 0x80000000) * v26), 0, 32);
        v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
        local_e8 = v37;
        v38 = v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v37);
        local_f8 = v38;
        v39 = insert128(*(uint128_u *)local_178, as_u32(v27 * v26), 0, 32);
        v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(v26 * v24), 0, 32);
        v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v23), 0, 32);
        v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v43 = insert128(*(uint128_u *)local_158, as_u32(v29 * v27 + v24 * v21) ^ 0x80000000, 0, 32);
        v44 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v27 * v21 - v29 * v24), 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), as_u32(v26 * v25), 0, 32);
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v47 = insert128(*(uint128_u *)local_148, v30, 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), v31, 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 2, 1, 4, 7), v32, 0, 32);
        v50 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v38, v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v46)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v50));
        v52 = *(uint128_u *)&local_138[16];
        v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), local_e8), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v46)), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v50));
        v54 = *(uint128_u *)local_118;
        v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), local_e8), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v46)), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v50));
        *(uint64_u *)((void *)v15 - 16) = *(uint64_u *)(v16 + 16);
        *(uint32_u *)((void *)v15 - 8) = *(uint32_u *)(v16 + 24);
        *(uint32_u *)((void *)v15 - 4) = v51;
        v15->f0x0_32 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
        v15->f0x4_32 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
        v15->f0x8_32 = v53;
        v15->f0xc_32 = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
        v15->f0x10_32 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
        v15->f0x14_32 = v55;
        v15->f0x18_32 = v_shuffle32x4(v55, v55, 1, 1, 5, 5);
        v15->f0x1c_32 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
        *(uint128_u *)((void *)v15 + 32) = *(uint128_u *)(v16 + 96);
        v14 = v14 + 1;
        v15 = (void *)v15 + 64;
    } while (v14 < v2);
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 30)(v13, this->f0x28_64) /* likely */; return;
}
