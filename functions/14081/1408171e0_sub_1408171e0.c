/* sub_1408171e0 @ 0x1408171e0
 * 488 bytes, 8 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140817290 rand (import)
 *   0x1408172b2 rand (import)
 *   0x14081733c rand (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_1408171e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x2a0_64, f0x348_32, f0x34c_32, f0x350_32, f0x354_32, f0x358_32, f0x440_64 */

struct s_1408171e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408171e0_2) == 12, "");

struct s_1408171e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408171e0_1) == 12, "");

struct s_1408171e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[284];
    uint64_t f0x3c0_64; /* struct s_1408171e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408171e0_32) == 968, "");

struct s_1408171e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408171e0_33) == 608, "");

struct s_1408171e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408171e0_34) == 156, "");

// 0x1408171e0 sub_1408171e0 (488 bytes)
// likely: that there is no result (heuristic)
void sub_1408171e0(struct class_141c20438 *a1, struct s_1408171e0_1 *a2, struct s_1408171e0_2 *a3)
{
    float v1, v2, v3, v4, v5, v9, v12, v13, v16;
    uint128_t v6, v8;
    uint32_t v7;
    struct s_1408171e0_33 *v10;
    struct s_1408171e0_34 *v11;
    uint64_t v14;
    struct s_1408171e0_32 *v15;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32 * -1.0f;
    v4 = (a1->f0x98_f32 - a3->f0x8_f32) * v2;
    v5 = (a1->f0x94_f32 - a3->f0x4_f32) * v3 + (a1->f0x90_f32 - a3->f0x0_f32) * v1 + v4;
    if (!(v5 > 0.0f)) {
        v6 = (uint128_t)as_u32(v3);
    } else {
        v1 = v1 * -1.0f;
        v6 = (uint128_t)as_u32(v3 * -1.0f);
        v2 = v2 * -1.0f;
    }
    a1->f0x348_f32 = v1;
    a1->f0x34c_32 = v6;
    a1->f0x350_f32 = v2;
    v7 = *(uint32_u *)(a1->f0x2a0_64 + 672) & 0x40080;
    if (v7 != 128) {
        a1->f0x358_32 = 0x4479c000;
        a1->f0x354_32 = 0;
        return;
    }
    v8 = v_sitof32x4((uint128_t)(uint32_t)rand(v7, v4, v5, v6) /* likely */);
    v9 = as_f32((uint32_t)v8) / 32767.0f;
    if (!(0.2f > v9)) {
        v10 = (struct s_1408171e0_33 *)a1->f0x440_64;
        a1->f0x358_32 = 0;
        v11 = *(ptr_u *)(a1->f0x2a0_64 + 960);
        v12 = v10->f0x25c_f32 * 4.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v11->f0x98_32));
        v13 = f32_min_x86(1.0f, v12);
        v14 = rand(v11, v12) /* likely */;
        v15 = (struct s_1408171e0_32 *)a1->f0x2a0_64;
        v16 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) / 32767.0f * (1.0f - v13) + v13;
        a1->f0x354_f32 = v16;
        a1->f0x354_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v15->f0x3c0_64 + 152))) - *(float_u *)(a1->f0x440_64 + 604)) * v16;
        return;
    }
    a1->f0x358_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(0.2f, insert128(v8, as_u32(v9), 0, 32)) /* likely */)) / 32767.0f * 0.4f + 0.1f;
    return;
}
