/* class_141d357e0::vf78 @ 0x140aca8d0
 * name: class_141d357e0::vf78 (vtable); C name class_141d357e0__vf78
 * 467 bytes, 6 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca91b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aca94e sub_1402f0880
 *   0x140aca96c sub_1402f0880
 *   0x140acaa44 sub_1402f0880
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d357e0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d357e0 vtable_141d357e0 [code]
 * interface:
 *   signature: f32@xmm0 class_141d357e0__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca8d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aca8d0_35 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140aca8d0_32 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca8d0_1) == 312, "");

struct class_141d357e0; /* likely: a class, its layout is in types.h */

struct s_140aca8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aca8d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca8d0_32) == 112, "");

struct s_140aca8d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca8d0_33) == 129, "");

struct s_140aca8d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca8d0_34) == 12, "");

struct s_140aca8d0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aca8d0_35) == 268, "");

struct s_140aca8d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca8d0_36) == 12, "");

// 0x140aca8d0 class_141d357e0__vf78 (467 bytes)
// likely: the result (heuristic)
float class_141d357e0__vf78(struct class_141d357e0 *this, struct s_140aca8d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v12;
    void *v2, *v13, *v14, *v15, *v16;
    uint128_t v4;
    struct s_140aca8d0_35 *v5;
    float v6, v7, v8, v9, v17;
    struct s_140aca8d0_34 *v10;
    struct s_140aca8d0_36 *v11;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v2 = (void *)this + 112;
    v3 = a2->f0x10_64;
    v4 = *(uint32_u *)(v1 + 12);
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) == 0) {
        sub_1402f0880(v2, &local_28, v4, v3, 0, 0) /* likely */;
        v5 = (struct s_140aca8d0_35 *)a2->f0x10_64;
        v6 = as_f32(local_24);
        v7 = as_f32(local_28);
        v8 = as_f32(local_20);
        v9 = v7 * v5->f0xd8_f32 + v6 * v5->f0xe8_f32 + v8 * v5->f0xf8_f32 + v5->f0x108_f32;
        *(float_u *)(v1 + 16) = v6 * v5->f0xe0_f32 + v7 * v5->f0xd0_f32 + v8 * v5->f0xf0_f32 + v5->f0x100_f32;
        *(float_u *)((void *)(v1 + 16) + 4) = v7 * v5->f0xd4_f32 + v6 * v5->f0xe4_f32 + v8 * v5->f0xf4_f32 + v5->f0x104_f32;
        *(float_u *)(v1 + 24) = v9;
    } else {
        v10 = (struct s_140aca8d0_34 *)sub_1402f0880(v2, &local_28, v4, v3, 0, 0) /* likely */;
        *(uint64_u *)(v1 + 16) = v10->f0x0_64;
        *(uint32_u *)(v1 + 24) = v10->f0x8_32;
    }
    v11 = (struct s_140aca8d0_36 *)sub_1402f0880((void *)this + 152, &local_28, a2->f0x134_32, a2->f0x10_64, 0, 0) /* likely */;
    v12 = a3 + v1;
    *(uint64_u *)v12 = v11->f0x0_64;
    v13 = (void *)(v12 + 8);
    *(uint32_u *)v13 = v11->f0x8_32;
    v14 = (void *)(v1 + 16);
    *(float_u *)v14 = *(float_u *)v12 + *(float_u *)v14;
    v15 = (void *)(v1 + 20);
    *(float_u *)v15 = *(float_u *)(v12 + 4) + *(float_u *)v15;
    v16 = (void *)(v1 + 24);
    v17 = *(float_u *)v13 + *(float_u *)v16;
    *(float_u *)v16 = v17;
    return v17;
}
