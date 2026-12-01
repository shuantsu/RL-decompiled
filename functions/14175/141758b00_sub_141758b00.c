/* sub_141758b00 @ 0x141758b00
 * 300 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758b3c sub_141758980
 *   0x141758b56 sub_14175ff60
 *   0x141758b66 sub_141757d10
 *   0x141758b91 sub_141758a40
 *   0x141758bab sub_14175ff60
 *   0x141758bbb sub_141757d10
 *   0x141758c0e atan2f (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141758b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141757d10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141758b00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758b00_0) == 16, "");

struct s_141757d10_1; /* likely: accessed elsewhere (types.h) */

struct s_141757d10_0; /* likely: accessed elsewhere (types.h) */

// 0x141758b00 sub_141758b00 (300 bytes)
// likely: the result (heuristic)
float sub_141758b00(struct s_141758b00_0 *a1)
{
    uint32_t v1, v4;
    uint128_t v2, v3, v5;
    struct s_141757d10_1 *v6;
    float v7, v8, v9, v10, v11;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_38[16];

    local_40 = 0x3f800000;
    v1 = local_40;
    local_58 = 0;
    local_50 = v1;
    v2 = sub_141758980(a1);
    v3 = *(uint128_u *)sub_141757d10(local_38, sub_14175ff60(local_48, &local_58, insert128(v2, as_u32(as_f32((uint32_t)v2) * -0.017453292f), 0, 32)) /* likely */, a1);
    local_40 = 0;
    v4 = local_40;
    *(uint128_u *)a1 = v3;
    local_50 = v4;
    local_58 = 0x3f800000;
    v5 = sub_141758a40(a1);
    v6 = (struct s_141757d10_1 *)sub_14175ff60(local_38, &local_58, insert128(v5, as_u32(as_f32((uint32_t)v5) * -0.017453292f), 0, 32)) /* likely */;
    *(uint128_u *)a1 = *(uint128_u *)sub_141757d10(local_48, v6, a1);
    v7 = a1->f0x8_f32;
    v8 = a1->f0x4_f32;
    v9 = v8 * v8;
    v10 = v7 * v7;
    v11 = as_f32((uint32_t)atan2f(local_48, v6, a1, v9 + v9 + (v10 + v10)) /* likely */) * 57.295776f;
    return v11;
}
