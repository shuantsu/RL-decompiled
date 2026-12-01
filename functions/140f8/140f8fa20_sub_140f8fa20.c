/* sub_140f8fa20 @ 0x140f8fa20
 * 556 bytes, 16 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8fac4 floorf (import)
 *   0x140f8fae4 floorf (import)
 *   0x140f8fafe floorf (import)
 *   0x140f8fb20 floorf (import)
 *   0x140f8fbed sub_140f8fc50
 * structure: 8 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f8fa20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8fa20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fa20_1) == 12, "");

struct s_140f8fa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fa20_0) == 72, "");

struct s_140f8fa20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fa20_2) == 12, "");

struct s_140f8fa20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f8fa20_33 * */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_140f8fa20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fa20_32) == 104, "");

struct s_140f8fa20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8fa20_33) == 16, "");

// 0x140f8fa20 sub_140f8fa20 (556 bytes)
// likely: the result (heuristic)
int32_t sub_140f8fa20(struct s_140f8fa20_0 *a1, struct s_140f8fa20_1 *a2, struct s_140f8fa20_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    int32_t v13, v15, v16, v18, v19, v22, v24, v26, v27, v28, v31, v32, v34;
    uint128_t v14, v17;
    uint64_t v20;
    uint32_t v21, v23, v25, v33;
    struct s_140f8fa20_32 *v29;
    struct s_140f8fa20_33 *v30;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x8_f32;
    v6 = v4 + v2;
    v7 = a3->f0x0_f32;
    v8 = v1 - v7;
    local_84 = as_u32(v2 - v4);
    v9 = v7 + v1;
    local_94 = as_u32(v6);
    v10 = v3 - v5;
    v11 = v5 + v3;
    local_88 = as_u32(v8);
    v12 = v8 - a1->f0x20_f32;
    local_98 = as_u32(v9);
    local_80 = as_u32(v10);
    local_90 = as_u32(v11);
    v13 = f32_to_i32_trunc(as_f32((uint32_t)floorf(v12 / a1->f0x2c_f32, v3, v2, v6) /* likely */));
    v14 = (uint128_t)as_u32((v9 - a1->f0x20_f32) / a1->f0x2c_f32);
    shadow_2 = v13;
    v15 = f32_to_i32_trunc(as_f32((uint32_t)floorf(v14) /* likely */));
    v16 = f32_to_i32_trunc(as_f32((uint32_t)floorf((v11 - a1->f0x28_f32) / a1->f0x30_f32) /* likely */));
    v17 = (uint128_t)as_u32((v10 - a1->f0x28_f32) / a1->f0x30_f32);
    shadow_0 = v16;
    v18 = f32_to_i32_trunc(as_f32((uint32_t)floorf(v17) /* likely */));
    if (v18 > v16) {
        return 0;
    }
    v19 = a6;
    v20 = a5;
    v21 = v18 * -669632447;
    shadow_1 = v21;
    v22 = v13;
    v23 = v21;
    v24 = v18;
    v25 = 0;
    v26 = v16;
    do {
        if (v22 > v15) goto continue_b13;
        v27 = v23 - v22 * 1918454973;
        v28 = v22;
        do {
            v29 = *(ptr_u *)(a1->f0x40_64 + ((v27 & (int64_t)(int32_t)a1->f0x3c_32) << 3));
            if (v29 == NULL) goto continue_b11;
            do {
                v30 = (struct s_140f8fa20_33 *)v29->f0x8_64;
                if (v30 != NULL && v30->f0x8_32 == (uint32_t)v28 && v30->f0xc_32 == (uint32_t)v24) {
                    v31 = v25 + (uint32_t)sub_140f8fc50(a1, v29, &local_88, &local_98, shadow_3, ((int64_t)(int32_t)v25 << 2) + v20, v19 - v25);
                    if (v31 < v19) {
                        v25 = v31;
                        goto continue_b11;
                    }
                    return v31;
                }
                v29 = (struct s_140f8fa20_32 *)v29->f0x60_64;
            } while (v29 != NULL);
        continue_b11:
            v32 = v28 + 1;
            v27 = v27 + -1918454973;
            v28 = v32;
        } while (v28 <= v15);
        v23 = shadow_1;
        v26 = shadow_0;
        v22 = shadow_2;
    continue_b13:
        v33 = v23 + 0xd8163841;
        v34 = v24 + 1;
        shadow_1 = v33;
        v23 = v33;
        v24 = v34;
    } while (v24 <= v26);
    return v25;
}
