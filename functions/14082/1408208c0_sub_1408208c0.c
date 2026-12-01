/* sub_1408208c0 @ 0x1408208c0
 * 584 bytes, 9 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140820a07 sub_14073d160
 *   0x140820ab2 sub_14073d160
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1408208c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2c8_8, f0x2c8_32, f0x2d4_32, f0x2d8_32, f0x2dc_32, f0x440_64 */

struct s_1408208c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408208c0_2) == 12, "");

struct s_1408208c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408208c0_1) == 12, "");

struct s_1408208c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408208c0_3) == 252, "");

struct s_1408208c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408208c0_32) == 604, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1408208c0 sub_1408208c0 (584 bytes)
// likely: the result (heuristic)
int32_t sub_1408208c0(struct class_141c20438 *a1, struct s_1408208c0_1 *a2, struct s_1408208c0_2 *a3, struct s_1408208c0_3 *a4)
{
    float v1, v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17;
    uint32_t v2, v9;
    struct s_140737860_0 *v4;
    struct s_140737860_0 *v10;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x2d8_f32 - *(float_u *)(a1->f0x440_64 + 600);
    if ((a1->f0x2c8_8 & 0x40) == 0) {
        return 0;
    }
    if (a4 == NULL) {
        v2 = 0x102086;
    } else {
        v2 = (a4->f0xf8_32 & 0x100) == 0 ? (uint32_t)8415 : 0x102086;
    }
    local_88 = 0;
    *(uint128_u *)local_a8 = 0;
    local_78 = 0;
    v3 = a2->f0x0_f32 + 0.0f;
    local_80 = 0x3f800000;
    local_7c = 0xffffffff;
    v4 = *(ptr_u *)&g_1424ffc98;
    local_cc = as_u32(v3);
    v5 = a2->f0x4_f32 + 0.0f;
    local_98 = 0;
    local_68 = 0;
    v6 = a3->f0x0_f32 + 0.0f;
    local_58 = 0;
    local_c8 = as_u32(v5);
    v7 = v1 + a2->f0x8_f32;
    local_50 = 0;
    local_c0 = as_u32(v6);
    local_48 = 0xffffffff;
    local_44 = 0;
    local_c4 = as_u32(v7);
    v8 = a3->f0x4_f32 + 0.0f;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    local_bc = as_u32(v8);
    local_b8 = as_u32(v1 + a3->f0x8_f32);
    sub_14073d160(v4, local_a8, a1, &local_c0, &local_cc, v2 | 0x200, local_d8, 0);
    if (*(uint64_u *)&local_a8[8] == 0) {
        v9 = a1->f0x2dc_32;
        v10 = *(ptr_u *)&g_1424ffc98;
        v11 = a2->f0x0_f32 + 0.0f;
        local_c0 = v9;
        local_bc = v9;
        local_b8 = a1->f0x2d8_32;
        v12 = a2->f0x4_f32 + 0.0f;
        local_cc = as_u32(v11);
        v13 = a3->f0x0_f32 + 0.0f;
        local_c8 = as_u32(v12);
        v14 = v1 + a2->f0x8_f32;
        v15 = v1 + a3->f0x8_f32;
        *(float_u *)local_d8 = v13;
        local_c4 = as_u32(v14);
        v16 = a3->f0x4_f32 + 0.0f;
        local_d0 = as_u32(v15);
        *(float_u *)&local_d8[4] = v16;
        sub_14073d160(v10, local_a8, a1, local_d8, &local_cc, v2, &local_c0, 0);
        v17 = as_f32(local_80);
        if (!f32_unordered(v17, 1.0f) && !f32_lessgreater(v17, 1.0f)) {
            a1->f0x2c8_32 = a1->f0x2c8_32 | 0x28;
            a1->f0x2d4_32 = 0x3f000000;
            return 1;
        }
    }
    return 0;
}
