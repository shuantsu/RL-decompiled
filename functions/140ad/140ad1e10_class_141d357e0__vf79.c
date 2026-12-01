/* class_141d357e0::vf79 @ 0x140ad1e10
 * name: class_141d357e0::vf79 (vtable); C name class_141d357e0__vf79
 * 773 bytes, 12 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad1eb6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad1eeb sub_1402f0880
 *   0x140ad1f1a sub_1402f0880
 *   0x140ad2003 sub_1402f0880
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d357e0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d357e0 vtable_141d357e0 [code]
 * interface:
 *   signature: void class_141d357e0__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ad1e10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ad1e10_35 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140ad1e10_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1e10_1) == 296, "");

struct class_141d357e0; /* likely: a class, its layout is in types.h */

struct s_140ad1e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ad1e10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1e10_32) == 112, "");

struct s_140ad1e10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1e10_33) == 129, "");

struct s_140ad1e10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1e10_34) == 12, "");

struct s_140ad1e10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad1e10_35) == 268, "");

// 0x140ad1e10 class_141d357e0__vf79 (773 bytes)
// likely: that there is no result (heuristic)
void class_141d357e0__vf79(struct class_141d357e0 *this, struct s_140ad1e10_1 *a2, uint32_t a3, float a4)
{
    void *v1, *v4, *v7, *v9, *v25, *v27, *v29;
    int32_t v2;
    uint32_t v3;
    int64_t v5;
    uint64_t v6, v8, v21, v22;
    uint128_t v10;
    struct s_140ad1e10_35 *v11;
    float v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v26, v28, v30, v31;
    struct s_140ad1e10_34 *v20;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_b8;
    uint8_t local_a8[16];

    v1 = (void *)a2->f0x58_64;
    v2 = a2->f0x124_32 - 1;
    v3 = a2->f0x120_32;
    v4 = (void *)a2->f0x60_64;
    if (v2 < 0) {
        return;
    }
    v5 = v2;
    do {
        v6 = *(uint16_u *)(v4 + (v5 << 1)) * v3 + (uint64_t)v1;
        if ((*(uint8_t *)(v6 + 92) & 1) != 0) goto continue_b9;
        if (*(uint32_u *)&g_1423c1728 != 1) {
            AK__TempAlloc__DumpTempAllocsToFile();
        }
        v7 = (void *)this + 112;
        v8 = a2->f0x10_64;
        v9 = (void *)(v6 + 12);
        v10 = *(uint32_u *)v9;
        if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) {
            sub_1402f0880(v7, &local_d8, v10, v8, 0, 0) /* likely */;
            v11 = (struct s_140ad1e10_35 *)a2->f0x10_64;
            v12 = as_f32(local_d8);
            v13 = as_f32(local_d4);
            v14 = as_f32(local_d0);
            v15 = v12 * v11->f0xd4_f32 + v13 * v11->f0xe4_f32 + v14 * v11->f0xf4_f32 + v11->f0x104_f32;
            v16 = v13 * v11->f0xe0_f32 + v12 * v11->f0xd0_f32 + v14 * v11->f0xf0_f32 + v11->f0x100_f32;
            v17 = v12 * v11->f0xd8_f32 + v13 * v11->f0xe8_f32 + v14 * v11->f0xf8_f32 + v11->f0x108_f32;
            local_d4 = as_u32(v15);
            local_d8 = as_u32(v16);
            local_d0 = as_u32(v17);
            v18 = v15;
            v19 = v17;
        } else {
            v20 = (struct s_140ad1e10_34 *)sub_1402f0880(v7, local_a8, v10, v8, 0, 0) /* likely */;
            v21 = v20->f0x0_64;
            v19 = as_f32(v20->f0x8_32);
            *(uint64_u *)local_c8 = v21;
            v16 = *(float_u *)local_c8;
            v18 = as_f32((uint32_t)(v21 >> 32));
        }
        sub_1402f0880((void *)this + 192, &local_b8, *(uint32_u *)v9, a2->f0x10_64, 0, 0) /* likely */;
        v22 = a3 + v6;
        v23 = as_f32(local_b8);
        v24 = 1.0f / a4;
        v25 = (void *)(v6 + 16);
        v26 = v16 + *(float_u *)v22 - *(float_u *)v25;
        v27 = (void *)(v6 + 20);
        v28 = v18 + *(float_u *)(v22 + 4) - *(float_u *)v27;
        v29 = (void *)(v6 + 24);
        v30 = v19 + *(float_u *)(v22 + 8) - *(float_u *)v29;
        v31 = 1.0f - v23;
        *(float_u *)(v6 + 48) = v26 * v23 * v24;
        *(float_u *)(v6 + 52) = v28 * v23 * v24;
        *(float_u *)(v6 + 56) = v30 * v23 * v24;
        *(float_u *)v25 = v26 * v31 + *(float_u *)v25;
        *(float_u *)v27 = v28 * v31 + *(float_u *)v27;
        *(float_u *)v29 = v31 * v30 + *(float_u *)v29;
    continue_b9:
        v5 = v5 - 1;
    } while (v5 > -1);
    return;
}
