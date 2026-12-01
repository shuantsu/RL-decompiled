/* sub_14145d8b0 @ 0x14145d8b0
 * 268 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d95b sub_14145d340
 *   0x14145d968 sub_14145d340
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145d8b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14145a620_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14145d8b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d8b0_2) == 32, "");

struct s_14145d8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d8b0_0) == 388, "");

struct s_14145d340_0; /* likely: accessed elsewhere (types.h) */

// 0x14145d8b0 sub_14145d8b0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_14145d8b0(struct s_14145d8b0_0 *a1, struct s_14145d340_0 *a2, struct s_14145d8b0_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v3, v4, v6, v7, v8, v9;
    uint32_t v2, v5;
    uint64_t v10;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = a4 * a3->f0x0_f32;
    v2 = a1->f0x180_32;
    v3 = a4 * a3->f0x10_f32;
    local_68 = a6;
    v4 = as_f32(a5);
    v5 = a7;
    v6 = v4 * a3->f0x4_f32;
    local_64 = v2;
    local_54 = v2;
    local_60 = 0;
    local_58 = v5;
    v7 = v4 * a3->f0x14_f32;
    local_50 = 0;
    v8 = v6 + v1 + a3->f0xc_f32;
    v9 = v3 + v7 + a3->f0x1c_f32;
    sub_14145d340(a2, &local_68);
    sub_14145d340(a2, &local_58);
    v10 = ((uint64_t)a1->f0x180_32 << 4) + (uint64_t)a1;
    *(float_u *)v10 = a4;
    *(float_u *)(v10 + 4) = v4;
    *(float_u *)(v10 + 8) = v8;
    *(float_u *)(v10 + 12) = v9;
    a1->f0x180_32 = a1->f0x180_32 + 1;
    return;
}
