/* sub_140aea8f0 @ 0x140aea8f0
 * 365 bytes, 20 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140aea8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aea8f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea8f0_1) == 16, "");

struct s_140aea8f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea8f0_3) == 16, "");

struct s_140aea8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea8f0_0) == 28, "");

struct s_140aea8f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea8f0_2) == 28, "");

struct s_140aea8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea8f0_32) == 52, "");

// 0x140aea8f0 sub_140aea8f0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_140aea8f0(struct s_140aea8f0_0 *a1, struct s_140aea8f0_1 *a2, struct s_140aea8f0_2 *a3, struct s_140aea8f0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140aea8f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v11;

    v1 = (struct s_140aea8f0_32 *)a6;
    v2 = as_f32(a5);
    v3 = a2->f0xc_f32 - a4->f0xc_f32;
    v4 = a1->f0x10_f32 - a3->f0x10_f32;
    v5 = a1->f0x14_f32 - a3->f0x14_f32;
    v6 = a1->f0x18_f32 - a3->f0x18_f32;
    if (!(v3 > 0.0f)) {
        if (!(0.0f > v3)) {
            v3 = 0.0032f;
        } else {
            v3 = as_f32(as_u32(v3) & 0x7fffffff);
        }
    }
    v7 = 1.0f / v3;
    v8 = v7 * v4;
    v9 = v7 * v5;
    v10 = v7 * v6;
    if (!(0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v9) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v10) & 0x7fffffff))) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    v12 = v8 * v2;
    v13 = v9 * v2;
    v14 = v10 * v2;
    if (0.0001f > as_f32(as_u32(v12) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v13) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) {
        v11 = 0;
    }
    v15 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x18_32));
    v16 = v15 * v12;
    v17 = v15 * v13;
    v18 = v15 * v14;
    if (0.0001f > as_f32((uint32_t)(insert128(0x3f800000, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)(insert128(0x3f800000, as_u32(v17), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)(insert128(0x3f800000, as_u32(v18), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 0;
            }
        }
    }
    if (v11 == 1) {
        v1->f0x28_f32 = v16;
        v1->f0x2c_f32 = v17;
        v1->f0x30_f32 = v18;
    }
    return v11;
}
