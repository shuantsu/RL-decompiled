/* class_141d48d70::vf79 @ 0x140b3f730
 * name: class_141d48d70::vf79 (vtable); C name class_141d48d70__vf79
 * 1181 bytes, 34 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3f796 sub_1402f0880
 *   0x140b3f7b1 sub_1402f0540
 *   0x140b3f7db void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b3f972 sqrt (import)
 *   0x140b3fa47 sqrt (import)
 *   0x140b3fa9e sub_1402f0540
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d48d70 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d48d70 vtable_141d48d70 [code]
 * interface:
 *   signature: void class_141d48d70__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3f730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140b3f730_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140b3f730_33 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_1) == 312, "");

struct class_141d48d70; /* likely: a class, its layout is in types.h; fields used here: f0xe8_8, f0xe8_32 */

struct s_140b3f730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b3f730_35 * */
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_32) == 584, "");

struct s_140b3f730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3f730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_33) == 112, "");

struct s_140b3f730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_34) == 129, "");

struct s_140b3f730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_35) == 184, "");

struct s_140b3f730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b3f730_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_36) == 112, "");

struct s_140b3f730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f730_37) == 129, "");

// 0x140b3f730 class_141d48d70__vf79 (1181 bytes)
// likely: that there is no result (heuristic)
void class_141d48d70__vf79(struct class_141d48d70 *this, struct s_140b3f730_1 *a2, uint64_t a3, float a4)
{
    struct s_140b3f730_32 *v1, *v34, *v38;
    uint128_t v2, v4, v16, v17, v30, v31, v35, v36, v39;
    struct s_140b3f730_33 *v3;
    float v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v22, v23, v26, v27, v28, v29, v32, v40, v41, v42,
        v43, v44, v50, v52;
    struct s_140b3f730_35 *v13;
    void *v18, *v21, *v45, *v46, *v47, *v48, *v49, *v51;
    int32_t v19;
    uint32_t v20, v33;
    int64_t v24;
    uint64_t v25;
    uint8_t v37;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140b3f730_32 *)a2->f0x10_64;
    sub_1402f0880((void *)this + 112, &local_c8, a2->f0x134_32, v1, 0, 0) /* likely */;
    v2 = sub_1402f0540((void *)this + 152, a2->f0x134_32, v1, 0);
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v3 = (struct s_140b3f730_33 *)a2->f0x20_64;
    shadow_0 = (uint64_t)v3;
    if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
        v4 = 0x3f800000;
        v5 = 1.0f;
        v6 = 1.0f;
    } else if ((this->f0xe8_8 & 8) != 0) {
        v4 = 0x3f800000;
        v5 = 1.0f;
        v6 = 1.0f;
    } else {
        v7 = as_f32(local_c8);
        v8 = as_f32(local_c4);
        v9 = as_f32(local_c0);
        v10 = v8 * v1->f0xe0_f32 + v7 * v1->f0xd0_f32 + v9 * v1->f0xf0_f32 + v1->f0x100_f32;
        v11 = v7 * v1->f0xd8_f32 + v8 * v1->f0xe8_f32 + v9 * v1->f0xf8_f32 + v1->f0x108_f32;
        local_c4 = as_u32(v7 * v1->f0xd4_f32 + v8 * v1->f0xe4_f32 + v9 * v1->f0xf4_f32 + v1->f0x104_f32);
        local_c8 = as_u32(v10);
        local_c0 = as_u32(v11);
        v12 = v1->f0x238_f32;
        v13 = (struct s_140b3f730_35 *)v1->f0x90_64;
        v5 = v12 * v1->f0x23c_f32;
        v14 = v12 * v1->f0x240_f32;
        v6 = v12 * v1->f0x244_f32;
        if (v13 == NULL || (v1->f0x190_32 & 0x1000000) != 0) {
            v4 = (uint128_t)as_u32(v14);
        } else {
            v15 = v13->f0xa8_f32;
            v4 = (uint128_t)as_u32(v15 * v13->f0xb0_f32 * v14);
            v5 = v15 * v13->f0xac_f32 * v5;
            v6 = v15 * v13->f0xb4_f32 * v6;
        }
    }
    v16 = v_fconvert32to64x2((uint64_t)insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4) + v5 * v5 + v6 * v6), 0, 32));
    if (0.0 > as_f64((uint64_t)v16)) {
        v17 = sqrt(v16) /* likely */;
    } else {
        v17 = v_fsqrt64x2(v16);
    }
    v18 = (void *)a2->f0x58_64;
    v19 = a2->f0x124_32 - 1;
    v20 = a2->f0x120_32;
    v21 = (void *)a2->f0x60_64;
    v22 = (float)as_f64((uint64_t)v17);
    v23 = as_f32((uint32_t)v2) * v22;
    if (v19 < 0) {
        return;
    }
    v24 = v19;
    do {
        v25 = *(uint16_u *)(v21 + (v24 << 1)) * v20 + (uint64_t)v18;
        if ((*(uint8_t *)(v25 + 92) & 1) != 0) goto continue_b31;
        v26 = as_f32(local_c8) - *(float_u *)(v25 + 16);
        v27 = as_f32(local_c4) - *(float_u *)(v25 + 20);
        v28 = as_f32(local_c0) - *(float_u *)(v25 + 24);
        v29 = v27 * v27 + v26 * v26 + v28 * v28;
        v30 = v_fconvert32to64x2((uint64_t)as_u32(v29));
        if (0.0 > as_f64((uint64_t)v30)) {
            v31 = sqrt(v30) /* likely */;
        } else {
            v31 = v_fsqrt64x2(v30);
        }
        v32 = (float)as_f64((uint64_t)v31);
        if (!(v23 >= v32)) goto continue_b31;
        v33 = this->f0xe8_32;
        if (((uint8_t)v33 & 1) == 0) {
            v34 = v1;
            v35 = a2->f0x134_32;
            v36 = sub_1402f0540((void *)this + 192, v35, v34, 0);
            v37 = this->f0xe8_32;
        } else if (f32_unordered(v23, 0.0f) || f32_lessgreater(v23, 0.0f)) {
            v38 = NULL;
            v39 = insert128(v2, as_u32((v23 - v32) / v23), 0, 32);
            v36 = sub_1402f0540((void *)this + 192, v39, v38, 0);
            v37 = this->f0xe8_32;
        } else {
            v37 = v33;
            v36 = 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)(shadow_0 + 104) + 128) & 4) == 0 && (v37 & 8) == 0) {
            v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) * v22), 0, 32);
        }
        if (!(v29 > 1e-8f)) {
            v40 = v28;
        } else {
            v41 = 1.0f / f32_sqrt(v29);
            v26 = v26 * v41;
            v27 = v27 * v41;
            v40 = v28 * v41;
        }
        v42 = v26 * as_f32((uint32_t)v36) * a4;
        v43 = v27 * as_f32((uint32_t)v36) * a4;
        v44 = v40 * as_f32((uint32_t)v36) * a4;
        v45 = (void *)(v25 + 48);
        *(float_u *)v45 = v42 + *(float_u *)v45;
        v46 = (void *)(v25 + 52);
        *(float_u *)v46 = v43 + *(float_u *)v46;
        v47 = (void *)(v25 + 56);
        *(float_u *)v47 = v44 + *(float_u *)v47;
        if ((this->f0xe8_8 & 2) != 0) {
            v48 = (void *)(v25 + 32);
            v49 = (void *)(v25 + 36);
            v50 = v43 + *(float_u *)v49;
            v51 = (void *)(v25 + 40);
            v52 = v44 + *(float_u *)v51;
            *(float_u *)v48 = v42 + *(float_u *)v48;
            *(float_u *)v49 = v50;
            *(float_u *)v51 = v52;
        }
    continue_b31:
        v24 = v24 - 1;
    } while (v24 > -1);
    return;
}
