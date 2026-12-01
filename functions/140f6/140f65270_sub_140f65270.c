/* sub_140f65270 @ 0x140f65270
 * 238 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f652c0 sub_140381880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f65270(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9caf0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f65270_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65270_1) == 48, "");

struct s_140f65270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65270_2) == 52, "");

struct s_140f65270_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f65270_32) == 12, "");

// 0x140f65270 sub_140f65270 (238 bytes)
// likely: the result (heuristic)
struct s_140f65270_1 *sub_140f65270(uint64_t a1, struct s_140f65270_1 *a2, struct s_140f65270_2 *a3)
{
    uint32_t v1, v2, v3, v5, v6;
    struct s_140f65270_32 *v4;
    float v7, v8, v9;
    uint128_t v10;
    uint8_t local_88[16];

    v1 = a3->f0x10_32;
    v2 = a3->f0x14_32;
    v3 = a3->f0x18_32;
    v4 = (struct s_140f65270_32 *)sub_140381880(a3, local_88);
    v5 = a3->f0x2c_32;
    v6 = a3->f0x30_32;
    v7 = v4->f0x4_f32;
    v8 = v4->f0x8_f32;
    v9 = v4->f0x0_f32;
    v10 = *(uint128_u *)((void *)a3 + 28);
    a2->f0x0_32 = v1;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = v3;
    a2->f0xc_64 = ((uint64_t)as_u32(v8 * 0.017453292f) << 32) | as_u32(v7 * 0.017453292f);
    a2->f0x14_f32 = v9 * 0.017453292f;
    *(uint128_u *)((void *)a2 + 24) = v10;
    a2->f0x28_32 = v5;
    a2->f0x2c_32 = v6;
    return a2;
}
