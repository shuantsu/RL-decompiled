/* sub_140381880 @ 0x140381880
 * 123 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403818a7 sub_14036c3a0
 *   0x1403818b4 sub_1403886e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140381880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140381880_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381880_1) == 12, "");

struct s_14036c3a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140381880_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140381880_32) == 12, "");

// 0x140381880 sub_140381880 (123 bytes)
// likely: the result (heuristic)
struct s_140381880_1 *sub_140381880(struct s_14036c3a0_1 *a1, struct s_140381880_1 *a2)
{
    struct s_140381880_32 *v1;
    float v2;
    uint128_t v3;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[64];

    local_58 = 0;
    local_50 = 0;
    v1 = (struct s_140381880_32 *)sub_1403886e0(sub_14036c3a0(local_48, a1, &local_58), &local_58);
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x4_32)) * 0.005493164f;
    a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x8_32)) * 0.005493164f;
    v3 = v_sitof32x4((uint128_t)v1->f0x0_32);
    a2->f0x8_f32 = v2;
    a2->f0x4_f32 = as_f32((uint32_t)v3) * 0.005493164f;
    return a2;
}
