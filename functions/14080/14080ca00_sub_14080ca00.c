/* sub_14080ca00 @ 0x14080ca00
 * 483 bytes, 16 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080cb1f rand (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_14080ca00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080ca00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[424];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[236];
            uint64_t f0x2a0_64; /* struct s_14080ca00_32 * */
            uint8_t _pad_0x2a8[160];
            union { uint32_t f0x348_32; float f0x348_f32; };
            union { uint32_t f0x34c_32; float f0x34c_f32; };
            union { uint32_t f0x350_32; float f0x350_f32; };
            union { uint32_t f0x354_32; float f0x354_f32; };
            uint32_t f0x358_32;
            uint8_t _pad_0x35c[228];
            uint64_t f0x440_64; /* struct s_14080ca00_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
            uint8_t _pad1_0x1b0[408];
            uint64_t f0x348_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ca00_0) == 1096, "");

struct s_14080ca00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64; /* struct s_14080ca00_34 * */
    uint8_t _pad_0x3c8[8];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ca00_32) == 988, "");

struct s_14080ca00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ca00_33) == 608, "");

struct s_14080ca00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080ca00_34) == 156, "");

// 0x14080ca00 sub_14080ca00 (483 bytes)
// likely: that there is no result (heuristic)
void sub_14080ca00(struct s_14080ca00_0 *a1)
{
    struct s_14080ca00_32 *v1, *v17;
    float v2, v3, v4, v5, v6, v7, v9, v13, v14, v15, v18, v19, v20;
    uint128_t v8, v12;
    uint64_t v10, v16;
    uint32_t v11;

    v1 = (struct s_14080ca00_32 *)a1->f0x2a0_64;
    if (v1->f0x3c0_64 == 0) {
        return;
    }
    a1->f0x358_32 = 0;
    v2 = a1->f0x1a8_f32;
    v3 = a1->f0x1ac_f32;
    v4 = a1->f0x1b0_f32;
    v5 = v4 * v4;
    v6 = v3 * v3 + v2 * v2 + v5;
    if (f32_unordered(v6, 1.0f) || f32_lessgreater(v6, 1.0f)) {
        if (!(1e-8f > v6)) {
            v7 = 1.0f / f32_sqrt(v6);
            v8 = insert128(0x3f800000, as_u32(v7 * v3), 0, 32);
            v9 = v7 * v4;
            v10 = v_shuffle32x4(insert128(0x3f800000, as_u32(v7 * v2), 0, 32), v8, 0, 4, 1, 5);
            v11 = as_u32(v9);
            v12 = insert128(0x3f800000, as_u32(v9), 0, 32);
        } else {
            v10 = 0;
            v11 = 0;
            v8 = (uint128_t)as_u32(v5);
            v12 = (uint128_t)as_u32(v6);
        }
    } else {
        v10 = a1->f0x1a8_64;
        v11 = a1->f0x1b0_32;
        v8 = (uint128_t)as_u32(v5);
        v12 = (uint128_t)as_u32(v6);
    }
    a1->f0x348_64 = v10;
    a1->f0x350_32 = v11;
    v13 = *(float_u *)(a1->f0x440_64 + 604);
    v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v1->f0x3c0_64 + 152))) - v13;
    if (!(0.0f > v14)) {
        v15 = f32_min_x86(v14, v13 * 4.0f);
    } else {
        v15 = 0.0f;
    }
    v16 = rand(v1, v8, v12, v4) /* likely */;
    v17 = (struct s_14080ca00_32 *)a1->f0x2a0_64;
    v18 = ((float)(int32_t)v16 / 32767.0f + 0.5f) * v15;
    a1->f0x354_f32 = v18;
    v19 = v17->f0x3d4_f32 * a1->f0x34c_f32 + v17->f0x3d0_f32 * a1->f0x348_f32 + v17->f0x3d8_f32 * a1->f0x350_f32;
    v20 = 1.0f - v19 * v19 * v19 * v19;
    if (0.0f > v19 && 0.5f > v20) {
        a1->f0x358_32 = 0x3f4ccccd;
        return;
    }
    a1->f0x354_f32 = v18 * v20;
    return;
}
