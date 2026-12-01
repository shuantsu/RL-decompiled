/* sub_14179f1d0 @ 0x14179f1d0
 * 729 bytes, 4 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179f231 sub_14177ad10
 *   0x14179f248 sub_14177ace0
 *   0x14179f267 sub_141771df0
 *   0x14179f276 sub_14177ace0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14179f1d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_14179f1d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f1d0_1) == 96, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179f1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f1d0_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14179f1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179f1d0_33) == 12, "");

// 0x14179f1d0 sub_14179f1d0 (729 bytes)
// likely: the result (heuristic)
int8_t sub_14179f1d0(struct s_141771df0_2 *a1, struct s_14179f1d0_1 *a2)
{
    void *v1;
    struct s_14179f1d0_32 *v2;
    uint32_t v3, v6, v9, v11;
    struct s_14179f1d0_33 *v4;
    float v5, v7, v8, v10, v12, v13;
    uint8_t v14;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_6c[20];

    if (a2 != NULL) {
        v1 = (void *)a1 + 12;
        v2 = (struct s_14179f1d0_32 *)sub_14177ace0(sub_14177ad10(v1, local_78, a1), local_98, 0.5f);
        v3 = v2->f0x8_32;
        *(uint64_u *)local_88 = v2->f0x0_64;
        local_80 = v3;
        v4 = (struct s_14179f1d0_33 *)sub_14177ace0(sub_141771df0(v1, local_78, a1), local_6c, 0.5f);
        v5 = *(float_u *)local_88;
        v6 = v4->f0x8_32;
        v7 = *(float_u *)&local_88[4];
        *(uint64_u *)local_98 = v4->f0x0_64;
        v8 = *(float_u *)&local_98[4];
        a2->f0x0_64 = 0x3f800000;
        a2->f0x10_64 = 0xbf800000;
        a2->f0x20_64 = 0x3f80000000000000;
        a2->f0x30_64 = 0xbf80000000000000;
        local_90 = v6;
        a2->f0x40_64 = 0;
        local_70 = 0;
        a2->f0x8_32 = local_70;
        local_70 = 0;
        a2->f0x18_32 = local_70;
        local_70 = 0;
        a2->f0x28_32 = local_70;
        local_70 = 0;
        v9 = local_70;
        a2->f0x50_64 = 0;
        v10 = *(float_u *)local_98;
        a2->f0x38_32 = v9;
        local_70 = 0x3f800000;
        a2->f0x48_32 = local_70;
        local_70 = 0xbf800000;
        v11 = local_70;
        a2->f0x58_32 = v11;
        v12 = as_f32(local_80);
        v13 = as_f32(local_90);
        a2->f0xc_32 = as_u32(v7 * a2->f0x4_f32 + (v10 + v5) * a2->f0x0_f32 + v12 * a2->f0x8_f32) ^ 0x80000000;
        a2->f0x1c_32 = as_u32(v7 * a2->f0x14_f32 + (v5 - v10) * a2->f0x10_f32 + v12 * a2->f0x18_f32) ^ 0x80000000;
        a2->f0x2c_32 = as_u32((v8 + v7) * a2->f0x24_f32 + v5 * a2->f0x20_f32 + v12 * a2->f0x28_f32) ^ 0x80000000;
        a2->f0x3c_32 = as_u32((v7 - v8) * a2->f0x34_f32 + v5 * a2->f0x30_f32 + v12 * a2->f0x38_f32) ^ 0x80000000;
        a2->f0x4c_32 = as_u32(v7 * a2->f0x44_f32 + v5 * a2->f0x40_f32 + (v13 + v12) * a2->f0x48_f32) ^ 0x80000000;
        a2->f0x5c_32 = as_u32(v7 * a2->f0x54_f32 + v5 * a2->f0x50_f32 + (v12 - v13) * a2->f0x58_f32) ^ 0x80000000;
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}
