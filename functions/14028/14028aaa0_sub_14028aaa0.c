/* sub_14028aaa0 @ 0x14028aaa0
 * 281 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028ab6a sqrtf (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14028aaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028aaa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14028aaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028aaa0_0) == 124, "");

struct s_14028aaa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028aaa0_1) == 16, "");

// 0x14028aaa0 sub_14028aaa0 (281 bytes)
// likely: the result (heuristic)
float sub_14028aaa0(struct s_14028aaa0_0 *a1, struct s_14028aaa0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x78_f32 - a1->f0x58_f32;
    v2 = a1->f0x70_f32 - a1->f0x50_f32;
    v3 = a1->f0x64_f32 - a1->f0x54_f32;
    v4 = a1->f0x68_f32 - a1->f0x58_f32;
    v5 = a1->f0x60_f32 - a1->f0x50_f32;
    v6 = a1->f0x74_f32 - a1->f0x54_f32;
    a2->f0xc_32 = 0;
    v7 = v1 * v3 - v6 * v4;
    v8 = v2 * v4 - v1 * v5;
    v9 = v6 * v5 - v2 * v3;
    v10 = v9 * v9;
    v11 = v8 * v8 + v7 * v7 + v10;
    if (0.0f > v11) {
        v12 = as_f32((uint32_t)sqrtf(v11, v10, v11, v4) /* likely */);
    } else {
        v12 = f32_sqrt(v11);
    }
    v13 = 1.0f / v12;
    v14 = v13 * v7;
    a2->f0x0_f32 = v14;
    a2->f0x4_f32 = v13 * v8;
    a2->f0x8_f32 = v13 * v9;
    return v14;
}
