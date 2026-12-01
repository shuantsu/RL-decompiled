/* sub_14180a860 @ 0x14180a860
 * 234 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180a92a sub_14180a490
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14180a860(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14180a860_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a860_1) == 24, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14180a860 sub_14180a860 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_14180a860(struct s_14180a490_0 *a1, struct s_14180a860_1 *a2, uint32_t a3, uint8_t a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint32_t local_48;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = (a2->f0xc_f32 - v1) * 0.5f;
    v5 = (v2 + a2->f0x10_f32) * 0.5f;
    v6 = (v3 + a2->f0x14_f32) * 0.5f;
    v7 = (v1 + a2->f0xc_f32) * 0.5f;
    v8 = (a2->f0x10_f32 - v2) * 0.5f;
    local_6c = as_u32((a2->f0x14_f32 - v3) * 0.5f);
    local_80 = as_u32(v7);
    local_7c = as_u32(v5);
    local_78 = as_u32(v6);
    local_74 = as_u32(v4);
    local_70 = as_u32(v8);
    local_68 = 0x3f800000;
    local_58 = 0x3f800000;
    local_88 = 0x3f800000;
    local_48 = local_88;
    return sub_14180a490(a1, &local_80, a3, a4);
}
