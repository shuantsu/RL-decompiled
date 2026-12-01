/* class_1420a5dd0::vf3 @ 0x1419721b0
 * name: class_1420a5dd0::vf3 (vtable); C name class_1420a5dd0__vf3
 * 923 bytes, 5 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419723bb sub_14198c9f0
 *   0x141972533 sub_14198c9f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_1420a5dd0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: i64@rax class_1420a5dd0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_1419721b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419721b0_1) == 12, "");

struct s_1419721b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1419721b0_33 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419721b0_32) == 64, "");

struct s_1419721b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1419721b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419721b0_33) == 32, "");

struct s_1419721b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419721b0_34) == 156, "");

struct s_1419721b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419721b0_35) == 16, "");

struct s_14198c9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419721b0 class_1420a5dd0__vf3 (923 bytes)
// likely: the result (heuristic)
struct s_1419721b0_1 *class_1420a5dd0__vf3(struct class_1420a5dd0 *this, struct s_1419721b0_1 *a2)
{
    uint32_t v1, v7, v18, v19, v20, v22;
    struct s_1419721b0_32 *v2;
    uint64_t v3;
    void *v4, *v6, *v10;
    struct s_1419721b0_34 *v5;
    float v8, v9, v11, v12, v13, v14, v15, v16, v17, v21, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    struct s_1419721b0_35 *v25;
    uint8_t local_b8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x14_32;
    v2 = (struct s_1419721b0_32 *)this->f0x8_64;
    v3 = v1 & 7;
    v4 = (void *)(((uint64_t)v1 >> 3) * 136 + v2->f0x38_64);
    v5 = *(ptr_u *)(v2->f0x10_64 + 24);
    if (v5 == NULL) {
        v6 = v4 + v3 * 12;
        v7 = *(uint32_u *)(v6 + 36);
        a2->f0x0_64 = *(uint64_u *)(v6 + 28);
        a2->f0x8_32 = v7;
        *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)sub_14198c9f0(local_b8, v4);
        return a2;
    }
    v8 = v5->f0x90_f32;
    v9 = v5->f0x94_f32;
    v10 = v4 + v3 * 12;
    v11 = *(float_u *)(v10 + 28) - v5->f0x80_f32;
    v12 = v5->f0x8c_f32;
    v13 = *(float_u *)(v10 + 32) - v5->f0x84_f32;
    v14 = *(float_u *)(v10 + 36) - v5->f0x88_f32;
    v15 = v12 * v11 + v8 * v13 + v9 * v14;
    v16 = v5->f0x98_f32;
    v17 = (v16 + v16) * v16 - 1.0f;
    v18 = v5->f0x90_32;
    *(float_u *)&local_b8[8] = v9 * v15 * 2.0f + (v14 * v17 - (v12 * v13 - v8 * v11) * v16 * 2.0f);
    v19 = v5->f0x8c_32;
    v20 = *(uint32_u *)&local_b8[8];
    a2->f0x0_64 = ((uint64_t)as_u32(v8 * v15 * 2.0f + (v13 * v17 - (v9 * v11 - v12 * v14) * v16 * 2.0f)) << 32) | as_u32(v17 * v11 - (v8 * v14 - v9 * v13) * v16 * 2.0f + v12 * v15 * 2.0f);
    a2->f0x8_32 = v20;
    v21 = as_f32(v19 ^ 0x80000000);
    shadow_1 = as_u32(v21);
    v22 = v5->f0x94_32;
    v23 = v5->f0x98_f32;
    v24 = as_f32(v18 ^ 0x80000000);
    shadow_0 = as_u32(v24);
    v25 = (struct s_1419721b0_35 *)sub_14198c9f0(local_b8, v4);
    v26 = as_f32(shadow_1);
    v27 = v25->f0x4_f32;
    v28 = v25->f0x8_f32;
    v29 = v25->f0x0_f32;
    v30 = v25->f0xc_f32;
    v31 = as_f32(v22 ^ 0x80000000);
    v32 = as_f32(shadow_1) * v29;
    v33 = as_f32(shadow_0) * v28 - v31 * v27 + v23 * v29;
    *(float_u *)&local_b8[8] = v26 * v27 - as_f32(shadow_0) * v29 + v23 * v28 + v31 * v30;
    v34 = as_f32(shadow_0) * v27;
    *(float_u *)local_b8 = v33 + v21 * v30;
    *(float_u *)&local_b8[4] = v31 * v29 - v26 * v28 + v23 * v27 + v24 * v30;
    *(float_u *)&local_b8[12] = v30 * v23 - (v34 + v32 + v31 * v28);
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)local_b8;
    return a2;
}
