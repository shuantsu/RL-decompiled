/* sub_141955d90 @ 0x141955d90
 * 833 bytes, 5 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419560c4 sub_14194d600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141955d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194e760_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141955d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141955d90_32 * */
    uint64_t f0x20_64; /* struct s_14194d600_0 * */
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141955d90_0) == 80, "");

struct s_14194d600_3; /* likely: accessed elsewhere (types.h) */

struct s_14194d600_2; /* likely: accessed elsewhere (types.h) */

struct s_141955d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141955d90_32) == 156, "");

struct s_14194d600_0; /* likely: accessed elsewhere (types.h) */

// 0x141955d90 sub_141955d90 (833 bytes)
// likely: that there is no result (heuristic)
void sub_141955d90(struct s_141955d90_0 *a1, struct s_14194d600_2 *a2, struct s_14194d600_3 *a3)
{
    struct s_141955d90_32 *v1;
    uint32_t v2, v3, v18;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20;
    struct s_14194d600_0 *v21;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141955d90_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a1->f0x48_32;
        *(uint128_u *)local_c8 = *(uint128_u *)&a1->f0x34_32;
        local_b8 = a1->f0x44_32;
        v3 = a1->f0x4c_32;
        local_b4 = v2;
    } else {
        v4 = v1->f0x98_f32;
        v5 = v1->f0x90_f32;
        v6 = v1->f0x94_f32;
        v7 = a1->f0x4c_f32;
        v8 = v1->f0x8c_f32;
        shadow_3 = as_u32(v4);
        v9 = a1->f0x40_f32;
        v10 = a1->f0x44_f32;
        v11 = a1->f0x48_f32;
        shadow_0 = as_u32(v11 * v5 - v10 * v6);
        shadow_0 = as_u32(as_f32(shadow_0) + v9 * v4 + v8 * v7);
        shadow_3 = as_u32(as_f32(shadow_3) * v7 - (v10 * v5 + v9 * v8 + v11 * v6));
        v12 = a1->f0x38_f32;
        v13 = a1->f0x34_f32;
        v14 = a1->f0x3c_f32;
        v15 = v8 * v13 + v12 * v5 + v14 * v6;
        v16 = v1->f0x98_f32;
        v17 = (v16 + v16) * v16 - 1.0f;
        v18 = shadow_0;
        v19 = v15 * v5 * 2.0f + (v17 * v12 + (v6 * v13 - v14 * v8) * v16 * 2.0f) + v1->f0x84_f32;
        v20 = v6 * v15 * 2.0f + (v17 * v14 + (v8 * v12 - v13 * v5) * v16 * 2.0f) + v1->f0x88_f32;
        *(float_u *)local_c8 = v15 * v8 * 2.0f + (v17 * v13 + (v14 * v5 - v6 * v12) * v16 * 2.0f) + v1->f0x80_f32;
        *(float_u *)&local_c8[4] = v19;
        *(float_u *)&local_c8[8] = v20;
        local_b8 = as_u32(v9 * v6 - v11 * v8 + v10 * v4 + v5 * v7);
        local_b4 = as_u32(v10 * v8 - v9 * v5 + v11 * v4 + v6 * v7);
        *(uint32_u *)&local_c8[12] = v18;
        v3 = shadow_3;
    }
    v21 = (struct s_14194d600_0 *)a1->f0x20_64;
    local_b0 = v3;
    sub_14194d600(v21, local_c8, a2, a3);
    return;
}
