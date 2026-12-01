/* sub_140f1d230 @ 0x140f1d230
 * 667 bytes, 8 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1d284 sub_14036c520
 *   0x140f1d2c4 sub_14036c520
 *   0x140f1d48f sub_140f1df10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_140f1d230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f1d230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f1d230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d230_1) == 2180, "");

struct s_140f1d230_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d230_2) == 40, "");

struct s_140f1d230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2168];
    union { uint32_t f0x878_32; float f0x878_f32; };
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1d230_0) == 2180, "");

// 0x140f1d230 sub_140f1d230 (667 bytes)
// likely: the result (heuristic)
int32_t sub_140f1d230(struct s_140f1d230_0 *a1, struct s_140f1d230_1 *a2, struct s_140f1d230_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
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

    sub_14036c520(&local_e8, (void *)a3 + 16, &g_1423e7980);
    v1 = a1->f0x878_f32 - as_f32(local_b8);
    v2 = a1->f0x87c_f32 - as_f32(local_b4);
    v3 = a1->f0x880_f32 - as_f32(local_b0);
    sub_14036c520(&local_a8, (void *)a3 + 40, &g_1423e7980);
    v4 = a2->f0x87c_f32 - as_f32(local_74);
    v5 = a2->f0x878_f32 - as_f32(local_78);
    v6 = a2->f0x880_f32 - as_f32(local_70);
    v7 = v4 * as_f32(local_a4) + v5 * as_f32(local_a8) + v6 * as_f32(local_a0) + a3->f0x1c_f32 - (v2 * as_f32(local_e4) + v1 * as_f32(local_e8) + v3 * as_f32(local_e0) + a3->f0x4_f32);
    v8 = v4 * as_f32(local_84) + v5 * as_f32(local_88) + v6 * as_f32(local_80) + a3->f0x24_f32 - (v2 * as_f32(local_c4) + v1 * as_f32(local_c8) + v3 * as_f32(local_c0) + a3->f0xc_f32);
    v9 = v4 * as_f32(local_94) + v5 * as_f32(local_98) + v6 * as_f32(local_90) + a3->f0x20_f32 - (v2 * as_f32(local_d4) + v1 * as_f32(local_d8) + v3 * as_f32(local_d0) + a3->f0x8_f32);
    v10 = v9 * v9 + v7 * v7 + v8 * v8;
    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
        if (!(1e-8f > v10)) {
            v11 = 1.0f / f32_sqrt(v10);
            *(float_u *)local_f8 = v7 * v11;
            *(float_u *)&local_f8[4] = v9 * v11;
            v12 = v8 * v11;
            local_f0 = as_u32(v12);
        } else {
            *(uint64_u *)local_f8 = 0;
            local_f0 = 0;
        }
    } else {
        *(float_u *)local_f8 = v7;
        *(float_u *)&local_f8[4] = v9;
        local_f0 = as_u32(v8);
    }
    return sub_140f1df10(&local_e8, local_f8, a4, a5, a6);
}
