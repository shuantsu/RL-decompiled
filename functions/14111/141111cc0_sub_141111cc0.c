/* sub_141111cc0 @ 0x141111cc0
 * 266 bytes, 22 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141111d5b fmodf (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141111cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141111cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_1) == 20, "");

struct s_141111cc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20368];
    union { uint32_t f0x4fe4_32; float f0x4fe4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_0) == 20456, "");

struct s_141111cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_32) == 40, "");

struct s_141111cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_33) == 32, "");

struct s_141111cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_34) == 40, "");

struct s_141111cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111cc0_35) == 36, "");

// 0x141111cc0 sub_141111cc0 (266 bytes)
// likely: that there is no result (heuristic)
void sub_141111cc0(struct s_141111cc0_0 *a1, struct s_141111cc0_1 *a2)
{
    uint32_t v1, v4, v7, v16;
    bool v2, v15, v17;
    struct s_141111cc0_32 *v3;
    struct s_141111cc0_33 *v5;
    struct s_141111cc0_34 *v6;
    struct s_141111cc0_35 *v8;
    float v9, v10, v11, v12;
    uint128_t v13;
    int32_t v14;

    *(uint128_u *)&a1->f0x40_32 = *(uint128_u *)a2;
    a1->f0x50_32 = a2->f0x10_32;
    v1 = a1->f0x1c_32;
    v2 = v1 != 0;
    if (v2) {
        v3 = (struct s_141111cc0_32 *)(a1->f0x8_64 + v1);
    } else {
        v3 = NULL;
    }
    v4 = v3->f0x24_32;
    if (v4 != 0) {
        v5 = (struct s_141111cc0_33 *)(v4 + a1->f0x8_64);
    } else {
        v5 = NULL;
    }
    if (v2) {
        v6 = (struct s_141111cc0_34 *)(a1->f0x8_64 + v1);
    } else {
        v6 = NULL;
    }
    v7 = v6->f0x24_32;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_141111cc0_35 *)(v7 + a1->f0x8_64);
    }
    v9 = v8->f0x20_f32;
    v10 = a1->f0x40_f32;
    if (!(v10 > v9)) {
        v9 = f32_max_x86(v5->f0x1c_f32, v10);
    }
    v11 = a1->f0x0_f32;
    a1->f0x40_f32 = v9;
    v12 = v11 / (v9 * a2->f0xc_f32);
    v13 = fmodf(v8, v5, v7, a2) /* likely */;
    v14 = f32_to_i32_trunc(v12);
    if (!(as_f32((uint32_t)v13) > 0.5f)) {
        if (v14 == INT32_MIN) {
            a1->f0x4fe4_f32 = v12;
            return;
        }
        if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)), v12)) {
            a1->f0x4fe4_f32 = v12;
            return;
        }
        v15 = (int32_t)as_u32(v12) < 0;
        v16 = v14 - ((uint32_t)(((uint8_t)v15 << 1) | v15) & 1);
    } else {
        if (v14 == INT32_MIN) {
            a1->f0x4fe4_f32 = v12;
            return;
        }
        if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)), v12)) {
            a1->f0x4fe4_f32 = v12;
            return;
        }
        v17 = (int32_t)as_u32(v12) < 0;
        v16 = v14 + (((uint32_t)(((uint8_t)v17 << 1) | v17) & 1) ^ 1);
    }
    v12 = as_f32((uint32_t)v_sitof32x4((uint128_t)v16));
    a1->f0x4fe4_f32 = v12;
    return;
}
