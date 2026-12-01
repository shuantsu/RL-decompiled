/* sub_1407b5610 @ 0x1407b5610
 * 705 bytes, 15 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b57a7 sub_140388900
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407b5610(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b5610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5610_1) == 28, "");

struct s_1407b5610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5610_0) == 104, "");

struct s_1407b5610_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5610_3) == 12, "");

struct s_1407b5610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5610_32) == 12, "");

// 0x1407b5610 sub_1407b5610 (705 bytes)
// likely: the result (heuristic)
int32_t sub_1407b5610(struct s_1407b5610_0 *a1, struct s_1407b5610_1 *a2, uint16_t a3, struct s_1407b5610_3 *a4, uint64_t a5)
{
    int32_t v1, v13, v15, v29;
    float v2, v3, v6, v7, v8, v9, v10, v23, v24, v25, v26, v27;
    uint64_t v4, v5, v11, v12, v17, v18, v20, v21, v22;
    void *v14, *v16;
    uint32_t v19;
    struct s_1407b5610_32 *v28;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;

    v1 = a2->f0x18_32;
    v2 = a4->f0x4_f32 * 4096.0f;
    v3 = a4->f0x8_f32 * 4096.0f;
    v4 = (uint64_t)a3 * 56 + a1->f0x60_64;
    v5 = *(uint64_u *)v4;
    v6 = *(float_u *)(v4 + 8);
    v7 = a4->f0x0_f32 * 4096.0f + as_f32((uint32_t)v5);
    *(uint64_u *)local_b8 = v5;
    v8 = *(float_u *)&local_b8[4];
    v9 = v2 + v8;
    v10 = v3 + v6;
    if (v1 < 1) {
        return 0;
    }
    v11 = 0;
    v12 = 0;
    v13 = v1;
    do {
        v14 = (void *)a2->f0x10_64;
        v15 = v11 + 1;
        v16 = (void *)a1->f0x60_64;
        local_c0 = as_u32(v10);
        local_c8 = ((uint64_t)as_u32(v9) << 32) | as_u32(v7);
        v17 = (uint64_t)*(uint16_u *)(v14 + v12) * 56;
        *(uint64_u *)local_b8 = v5;
        local_b0 = as_u32(v6);
        v18 = v17 + (uint64_t)v16;
        v19 = *(uint32_u *)(v18 + 8);
        v20 = v15 % v13;
        local_d8 = *(uint64_u *)v18;
        local_d0 = v19;
        v21 = (uint64_t)*(uint16_u *)(v14 + (v20 << 1)) * 56 + (uint64_t)v16;
        v22 = *(uint64_u *)v21;
        local_e0 = *(uint32_u *)(v21 + 8);
        *(uint64_u *)local_108 = 0;
        local_100 = 0;
        *(uint64_u *)local_f8 = 0;
        local_f0 = 0;
        local_e8 = v22;
        sub_140388900(local_b8, &local_c8, &local_d8, &local_e8, local_108, local_f8);
        v23 = *(float_u *)local_108;
        v24 = *(float_u *)&local_108[4];
        v25 = as_f32(local_100);
        v26 = v24 - *(float_u *)&local_f8[4];
        v27 = v25 - as_f32(local_f0);
        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v23 - *(float_u *)local_f8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b11;
        if (!(0.0001f > as_f32(as_u32(v26) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v27) & 0x7fffffff))) goto continue_b11;
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v23 - as_f32((uint32_t)v5)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(as_u32(v24 - v8) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v25 - v6) & 0x7fffffff)) goto continue_b11;
        if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v23 - v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(0.0001f > as_f32(as_u32(v24 - v9) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v25 - v10) & 0x7fffffff))) {
            v28 = (struct s_1407b5610_32 *)a5;
            v28->f0x0_64 = ((uint64_t)as_u32(v24) << 32) | as_u32(v23);
            v28->f0x8_f32 = v25;
            return 1;
        }
    continue_b11:
        v29 = a2->f0x18_32;
        v11 = (uint32_t)v15;
        v12 = v12 + 2;
        v13 = v29;
    } while (v15 < v13);
    return 0;
}
