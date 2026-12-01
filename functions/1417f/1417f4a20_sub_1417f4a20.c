/* sub_1417f4a20 @ 0x1417f4a20
 * 424 bytes, 3 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f4a5d sub_141788780
 *   0x1417f4a71 sub_141788780
 *   0x1417f4a91 sub_141788780
 *   0x1417f4aa1 sub_14177ad10
 *   0x1417f4ab1 sub_14177ad10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_1417f4a20(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f4a20_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4a20_0) == 36, "");

struct s_1417f4a20_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4a20_3) == 12, "");

struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f4a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4a20_32) == 12, "");

// 0x1417f4a20 sub_1417f4a20 (424 bytes)
// likely: the result (heuristic)
double sub_1417f4a20(struct s_1417f4a20_0 *a1, uint128_t a2, uint128_t a3, struct s_1417f4a20_3 *a4, uint64_t a5)
{
    struct s_14177ad10_2 *v1;
    struct s_14177ad10_2 *v2;
    struct s_1417f4a20_32 *v3;
    void *v4;
    uint64_t v5, v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23;
    bool v22;
    uint8_t local_98[32];
    uint8_t local_78[12];
    uint8_t local_6c[12];
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    v1 = (struct s_14177ad10_2 *)sub_141788780(local_78, a3, (void *)a1 + 24);
    v2 = (struct s_14177ad10_2 *)sub_141788780(local_6c, a2, (void *)a1 + 12);
    v3 = (struct s_1417f4a20_32 *)sub_14177ad10(sub_14177ad10(sub_141788780(local_60, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2) - as_f32((uint32_t)a3)), 0, 32), a1), local_54, v2), &local_48, v1);
    v4 = (void *)a5;
    v5 = v3->f0x0_64;
    a4->f0x0_64 = v5;
    a4->f0x8_32 = v3->f0x8_32;
    if (v4 == NULL) {
        v6 = v5;
    } else {
        v7 = a4->f0x4_f32;
        v8 = a4->f0x0_f32;
        v9 = a4->f0x8_f32;
        v10 = a1->f0x4_f32 - v7;
        v11 = a1->f0x8_f32 - v9;
        v12 = a1->f0x0_f32 - v8;
        v13 = a1->f0xc_f32 - v8;
        v14 = a1->f0x1c_f32 - v7;
        v15 = a1->f0x10_f32 - v7;
        v16 = v12 * v12 + v10 * v10 + v11 * v11;
        v17 = a1->f0x14_f32 - v9;
        local_48 = as_u32(v16);
        v18 = a1->f0x20_f32 - v9;
        v19 = v13 * v13 + v15 * v15 + v17 * v17;
        v20 = a1->f0x18_f32 - v8;
        v21 = v20 * v20;
        v22 = v16 > v19;
        local_44 = as_u32(v19);
        v23 = v14 * v14 + v21 + v18 * v18;
        local_40 = as_u32(v23);
        *(uint32_u *)v4 = !(v23 >= *(float_u *)(local_98 + ((uint64_t)v22 << 2) + 80)) ? 2 : (uint32_t)v22;
        v6 = (uint64_t)as_u32(v21);
    }
    return as_f64(v6);
}
