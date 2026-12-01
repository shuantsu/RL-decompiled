/* sub_1404b20c0 @ 0x1404b20c0
 * 98 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b20ce sub_1404b1f40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404b20c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b20c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b20c0_1) == 12, "");

struct s_1404b1f40_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b1f40_2; /* likely: accessed elsewhere (types.h) */

// 0x1404b20c0 sub_1404b20c0 (98 bytes)
// likely: the result (heuristic)
struct s_1404b20c0_1 *sub_1404b20c0(struct s_1404b1f40_0 *a1, struct s_1404b20c0_1 *a2, struct s_1404b1f40_2 *a3)
{
    float v1, v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_1404b1f40(a1, &local_28, a3);
    v1 = (as_f32(local_20) + as_f32(local_14)) * 0.5f;
    a2->f0x0_f32 = (as_f32(local_28) + as_f32(local_1c)) * 0.5f;
    v2 = as_f32(local_24) + as_f32(local_18);
    a2->f0x8_f32 = v1;
    a2->f0x4_f32 = v2 * 0.5f;
    return a2;
}
