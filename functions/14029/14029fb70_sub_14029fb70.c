/* sub_14029fb70 @ 0x14029fb70
 * 330 bytes, 1 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029fc1c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14029fb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029c380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14029fb70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fb70_2) == 12, "");

struct s_14029fb70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fb70_1) == 16, "");

struct s_14029fb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fb70_0) == 136, "");

struct s_14029fb70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fb70_32) == 12, "");

// 0x14029fb70 sub_14029fb70 (330 bytes)
// likely: the result (heuristic)
struct s_14029fb70_1 *sub_14029fb70(struct s_14029fb70_0 *a1, struct s_14029fb70_1 *a2, struct s_14029fb70_2 *a3)
{
    float v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18;
    uint64_t v3, v10;
    struct s_14029fb70_32 *v12;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = a3->f0x0_f32;
    v2 = a3->f0x8_f32;
    v3 = a1->f0x80_64;
    v4 = v1 * a1->f0x10_f32;
    local_2c = 0;
    v5 = a3->f0x4_f32;
    v6 = v2 * a1->f0x28_f32;
    v7 = v5 * a1->f0x34_f32 + v1 * a1->f0x30_f32;
    v8 = v2 * a1->f0x38_f32;
    v9 = v5 * a1->f0x24_f32 + v1 * a1->f0x20_f32;
    v10 = a1->f0x8_64;
    local_38 = as_u32(v5 * a1->f0x14_f32 + v4 + v2 * a1->f0x18_f32);
    v11 = v9 + v6;
    local_30 = as_u32(v7 + v8);
    local_34 = as_u32(v11);
    v12 = (struct s_14029fb70_32 *)((fn_t)v3)(v10, local_28, &local_38, v11) /* likely */;
    a2->f0xc_32 = 0;
    v13 = v12->f0x4_f32;
    v14 = v12->f0x0_f32;
    v15 = v12->f0x8_f32;
    v16 = v13 * a1->f0x64_f32 + v14 * a1->f0x60_f32 + v15 * a1->f0x68_f32;
    v17 = v13 * a1->f0x54_f32 + v14 * a1->f0x50_f32 + v15 * a1->f0x58_f32;
    a2->f0x0_f32 = v13 * a1->f0x44_f32 + v14 * a1->f0x40_f32 + v15 * a1->f0x48_f32 + a1->f0x70_f32;
    v18 = v17 + a1->f0x74_f32;
    a2->f0x8_f32 = v16 + a1->f0x78_f32;
    a2->f0x4_f32 = v18;
    return a2;
}
