/* sub_141116b90 @ 0x141116b90
 * 459 bytes, 7 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116c15 sub_141114920
 *   0x141116c25 sub_141114790
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423980a8 g_1423980a8 read 4
 * interface:
 *   signature: v128@xmm0 sub_141116b90(i64 a0@rcx, f32 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141116b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1175];
    uint64_t f0x4a8_64; /* struct s_141116b90_32 * */
    uint8_t _pad_0x4b0[8];
    union { uint32_t f0x4b8_32; float f0x4b8_f32; };
    union { uint32_t f0x4bc_32; float f0x4bc_f32; };
    union { uint32_t f0x4c0_32; float f0x4c0_f32; };
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
    union { uint32_t f0x4d8_32; float f0x4d8_f32; };
    union { uint32_t f0x4dc_32; float f0x4dc_f32; };
    uint32_t f0x4e0_32;
    union { uint32_t f0x4e4_32; float f0x4e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116b90_0) == 1256, "");

struct s_141116b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116b90_32) == 28, "");

// 0x141116b90 sub_141116b90 (459 bytes)
// likely: the result (heuristic)
uint128_t sub_141116b90(struct s_141116b90_0 *a1, float a2, uint128_t a3)
{
    float v1, v6, v14;
    struct s_141116b90_32 *v2;
    uint32_t v3, v4, v15;
    uint128_t v5, v7, v8;
    int32_t v9, v12, v13;
    uint64_t v10, v11;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = f32_max_x86(a2, 1.0f);
    if (a1->f0x10_8 == 0) {
        return 0x3f800000;
    }
    v2 = (struct s_141116b90_32 *)a1->f0x4a8_64;
    v3 = v2->f0x10_32;
    v4 = v2->f0x14_32;
    v5 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_38 = 0;
    local_30 = 0x3f800000;
    local_34 = v4;
    local_2c = v3;
    v6 = as_f32((uint32_t)v5) / v1 * v2->f0x18_f32;
    local_28 = 0;
    v7 = insert128(v5, as_u32(v6 * *(float_u *)&g_1423980a8), 0, 32);
    sub_141114920(&local_28, &local_38);
    v8 = sub_141114790(&local_28, v7, 0);
    v9 = a1->f0x4e0_32;
    if (v9 > 9) {
        v10 = v9 % 10;
        a1->f0x4e0_32 = v9 + 1;
        v11 = (uint64_t)a1 + (v10 << 2) + 1208;
        a1->f0x4e4_f32 = as_f32((uint32_t)v8) - *(float_u *)v11 + a1->f0x4e4_f32;
        *(uint32_u *)v11 = v8;
        v12 = a1->f0x4e0_32;
        if (v12 != v12 / 10 * 10) {
            v13 = v12;
        } else {
            a1->f0x4e4_f32 = a1->f0x4bc_f32 + a1->f0x4b8_f32 + a1->f0x4c0_f32 + a1->f0x4c4_f32 + a1->f0x4c8_f32 + a1->f0x4cc_f32 + a1->f0x4d0_f32 + a1->f0x4d4_f32 + a1->f0x4d8_f32 + a1->f0x4dc_f32;
            v13 = v12;
        }
    } else {
        *(uint32_u *)((void *)a1 + ((int64_t)v9 << 2) + 1208) = v8;
        v14 = as_f32((uint32_t)v8) + a1->f0x4e4_f32;
        v15 = a1->f0x4e0_32 + 1;
        a1->f0x4e0_32 = v15;
        a1->f0x4e4_f32 = v14;
        v13 = v15;
    }
    return (uint128_t)as_u32(a1->f0x4e4_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v13 > 10 ? 10 : v13))));
}
