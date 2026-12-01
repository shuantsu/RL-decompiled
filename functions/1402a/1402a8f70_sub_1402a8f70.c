/* sub_1402a8f70 @ 0x1402a8f70
 * 338 bytes, 4 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a8fda sqrtf (import)
 *   0x1402a904b sub_14029fb70
 *   0x1402a9065 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1402a8f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029c380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402a8f70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8f70_2) == 32, "");

struct s_1402a8f70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8f70_1) == 12, "");

struct s_1402a8f70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8f70_0) == 136, "");

struct s_1402a8f70_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8f70_32) == 12, "");

// 0x1402a8f70 sub_1402a8f70 (338 bytes)
// likely: the result (heuristic)
float sub_1402a8f70(struct s_1402a8f70_0 *a1, struct s_1402a8f70_1 *a2, struct s_1402a8f70_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14;
    struct s_1402a8f70_32 *v11;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    if (0.0f > v5) {
        v6 = as_f32((uint32_t)sqrtf(v5, v4) /* likely */);
    } else {
        v6 = f32_sqrt(v5);
    }
    v7 = 1.0f / v6;
    v8 = v7 * v2;
    v9 = v7 * v1;
    a3->f0x0_f32 = v8;
    v10 = v7 * v3;
    a3->f0x4_f32 = v9;
    a3->f0x8_f32 = v10;
    a3->f0xc_32 = 0;
    local_5c = 0;
    local_68 = as_u32(v8) ^ 0x80000000;
    local_64 = as_u32(v9) ^ 0x80000000;
    local_60 = as_u32(v10) ^ 0x80000000;
    v11 = (struct s_1402a8f70_32 *)sub_14029fb70(a1, local_48, &local_68);
    ((fn_t)a1->f0x80_64)(a1->f0x0_64, &local_58, a3) /* likely */;
    v12 = as_f32(local_58) - v11->f0x0_f32;
    v13 = as_f32(local_54) - v11->f0x4_f32;
    v14 = as_f32(local_50) - v11->f0x8_f32;
    a3->f0x10_f32 = v12;
    a3->f0x14_f32 = v13;
    a3->f0x18_f32 = v14;
    a3->f0x1c_32 = 0;
    return v12;
}
