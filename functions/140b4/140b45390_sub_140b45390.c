/* sub_140b45390 @ 0x140b45390
 * 202 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b453de fmodf (import)
 *   0x140b453ff fmodf (import)
 *   0x140b45421 fmodf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b45390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b43ec0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b45390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[116];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45390_0) == 184, "");

// 0x140b45390 sub_140b45390 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_140b45390(struct s_140b45390_0 *a1)
{
    int32_t v1, v5;
    float v2, v6, v9;
    uint128_t v3, v7, v10;
    uint64_t v4, v8, v11;

    v1 = a1->f0x28_32 + 1;
    v2 = a1->f0x34_f32;
    v3 = (uint128_t)as_u32(a1->f0x30_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x2c_32)));
    v4 = (uint32_t)(v1 / 3);
    v5 = v1 % 3;
    a1->f0x28_32 = v5;
    *(float_u *)((void *)a1 + (int64_t)v5 * 12 + 64) = v2 - as_f32((uint32_t)fmodf(v2, v4) /* likely */);
    v6 = a1->f0x38_f32;
    v7 = fmodf((int64_t)v5 * 3, v3) /* likely */;
    v8 = (int32_t)a1->f0x28_32;
    *(float_u *)((void *)a1 + v8 * 12 + 68) = v6 - as_f32((uint32_t)v7);
    v9 = a1->f0x3c_f32;
    v10 = fmodf(v8 * 3, v3) /* likely */;
    v11 = (int64_t)(int32_t)a1->f0x28_32 + 6;
    *(float_u *)((void *)a1 + v11 * 12) = v9 - as_f32((uint32_t)v10);
    a1->f0xb4_32 = 1;
    return v11 * 3;
}
