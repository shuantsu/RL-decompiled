/* sub_1418feb20 @ 0x1418feb20
 * 220 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418feb92 sub_14185f3a0
 *   0x1418febe7 sub_14185f3a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418feb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418feb20_0) == 12, "");

struct s_1418feb20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418feb20_1) == 24, "");

// 0x1418feb20 sub_1418feb20 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1418feb20(struct s_1418feb20_0 *a1, struct s_1418feb20_1 *a2)
{
    uint32_t v1, v5;
    float v2, v3, v4, v6;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = a2->f0x10_f32 + a2->f0x4_f32;
        v3 = (a2->f0xc_f32 + a2->f0x0_f32) * 0.5f;
        local_30 = as_u32((a2->f0x14_f32 + a2->f0x8_f32) * 0.5f);
        local_20 = local_30;
        local_28 = ((uint64_t)as_u32(v2 * 0.5f) << 32) | as_u32(v3);
        sub_14185f3a0(v1, 0, &local_28);
        v4 = a2->f0x10_f32 - a2->f0x4_f32;
        v5 = a1->f0x8_32;
        v6 = (a2->f0xc_f32 - a2->f0x0_f32) * 0.5f;
        local_30 = as_u32((a2->f0x14_f32 - a2->f0x8_f32) * 0.5f);
        local_20 = local_30;
        local_28 = ((uint64_t)as_u32(v4 * 0.5f) << 32) | as_u32(v6);
        sub_14185f3a0(v5, 1, &local_28);
    }
    return;
}
