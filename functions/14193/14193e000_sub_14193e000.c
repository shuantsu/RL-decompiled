/* sub_14193e000 @ 0x14193e000
 * 693 bytes, 10 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193e136 (indirect)
 *   0x14193e293 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420a3cd8 g_1420a3cd8 stored
 * interface:
 *   signature: i8@rax sub_14193e000(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141939dc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14193e000_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e000_1) == 12, "");

struct s_14193e000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e000_0) == 480, "");

struct s_14193e000_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e000_3) == 12, "");

struct s_14193e000_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e000_32) == 12, "");

// 0x14193e000 sub_14193e000 (693 bytes)
// likely: the result (heuristic)
int8_t sub_14193e000(struct s_14193e000_0 *a1, struct s_14193e000_1 *a2, float a3, struct s_14193e000_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v12, v15, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    struct s_14193e000_32 *v4;
    uint64_t v5, v7, v8, v10, v11, v16, v18, v19;
    void *v6;
    uint32_t v9, v13, v14;
    uint8_t local_108[56];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_a8;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint32_t local_4c;
    uint8_t local_28[16];

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = (struct s_14193e000_32 *)a5;
    v5 = a1->f0x1d8_64;
    v6 = (void *)a1->f0x0_64;
    local_d0 = as_u32(v1 - a3);
    local_cc = as_u32(v2 - a3);
    local_c8 = as_u32(v3 - a3);
    local_c4 = as_u32(v1 + a3);
    local_c0 = as_u32(v2 + a3);
    local_bc = as_u32(v3 + a3);
    local_a4 = 0;
    local_a8 = 0;
    local_9c = 0;
    local_94 = 0;
    local_8c = 0;
    local_84 = 0;
    local_7c = 0;
    local_74 = 0;
    local_6c = 0;
    local_64 = 0;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    v7 = VTCALL(v6, 96)(a1, &local_d0, 0, local_108, &g_1420a3cd8, v5, a3, &local_a8, a2, a3) /* likely */;
    if ((uint8_t)v7 == 0) {
        return 0;
    }
    local_cc = 3;
    local_d0 = 0;
    local_c8 = 1;
    local_c4 = 4;
    local_c0 = 2;
    local_bc = 5;
    v8 = (uint64_t)&local_d0;
    v9 = 0;
    for (;;) {
        v10 = (uint64_t)*(uint32_u *)v8 << 4;
        v11 = (uint64_t)local_28 + v10;
        v12 = *(float_u *)(v11 - 116);
        if (v12 > 0.0f) break;
        v13 = v9 + 1;
        if (v13 >= 3) {
            v4->f0x4_64 = 0;
            v4->f0x0_32 = 0;
            a4->f0x0_32 = a2->f0x0_32;
            a4->f0x4_32 = a2->f0x4_32;
            v14 = a2->f0x8_32;
            a4->f0x8_32 = v14;
            v7 = v14;
            return 0;
        }
        v8 = v8 + 4;
        v9 = v13;
    }
    v15 = 1.0f / v12;
    v16 = v11 - 128;
    v17 = v15 * *(float_u *)v16;
    v18 = v11 - 120;
    v19 = v11 - 124;
    v20 = v15 * *(float_u *)v19;
    *(float_u *)v18 = v15 * *(float_u *)v18;
    v21 = a2->f0x0_f32 + v17;
    *(float_u *)v16 = v17;
    *(float_u *)v19 = v20;
    v22 = v20 + a2->f0x4_f32;
    v23 = *(float_u *)v16;
    v24 = *(float_u *)v19;
    v25 = *(float_u *)v18;
    v26 = *(float_u *)v18 + a2->f0x8_f32;
    a4->f0x0_f32 = v21;
    a4->f0x4_f32 = v22;
    a4->f0x8_f32 = v26;
    v4->f0x0_f32 = v23;
    v4->f0x4_f32 = v24;
    v4->f0x8_f32 = v25;
    v27 = f32_sqrt(v24 * v24 + v23 * v23 + v25 * v25);
    if (f32_lessgreater(v27, 0.0f)) {
        v28 = 1.0f / v27;
        v4->f0x0_f32 = v23 * v28;
        v4->f0x4_f32 = v24 * v28;
        v4->f0x8_f32 = v25 * v28;
    }
    return 1;
}
