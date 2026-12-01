/* sub_140f1cb90 @ 0x140f1cb90
 * 424 bytes, 8 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1cbc7 sub_14036c520
 *   0x140f1cbdb sub_14036c520
 *   0x140f1cd14 sub_140f1df10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_140f1cb90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1cb90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cb90_1) == 2180, "");

struct s_140f1cb90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cb90_2) == 64, "");

// 0x140f1cb90 sub_140f1cb90 (424 bytes)
// likely: the result (heuristic)
int32_t sub_140f1cb90(uint64_t a1, struct s_140f1cb90_1 *a2, struct s_140f1cb90_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_68[64];

    sub_14036c520(local_68, (void *)a3 + 16, &g_1423e7980);
    sub_14036c520(&local_a8, (void *)a3 + 40, &g_1423e7980);
    v1 = a2->f0x87c_f32 - as_f32(local_74);
    v2 = a2->f0x880_f32 - as_f32(local_70);
    v3 = a2->f0x878_f32 - as_f32(local_78);
    v4 = v1 * as_f32(local_a4) + v3 * as_f32(local_a8) + v2 * as_f32(local_a0) + a3->f0x1c_f32 - a3->f0x34_f32;
    v5 = v1 * as_f32(local_94) + v3 * as_f32(local_98) + v2 * as_f32(local_90) + a3->f0x20_f32 - a3->f0x38_f32;
    v6 = v1 * as_f32(local_84) + v3 * as_f32(local_88) + v2 * as_f32(local_80) + a3->f0x24_f32 - a3->f0x3c_f32;
    v7 = v5 * v5 + v4 * v4 + v6 * v6;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            *(float_u *)local_b8 = v4 * v8;
            *(float_u *)&local_b8[4] = v5 * v8;
            v9 = v6 * v8;
            local_b0 = as_u32(v9);
        } else {
            *(uint64_u *)local_b8 = 0;
            local_b0 = 0;
        }
    } else {
        *(float_u *)local_b8 = v4;
        *(float_u *)&local_b8[4] = v5;
        local_b0 = as_u32(v6);
    }
    return sub_140f1df10(local_68, local_b8, a4, a5, a6);
}
