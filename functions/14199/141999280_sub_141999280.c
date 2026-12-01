/* sub_141999280 @ 0x141999280
 * 853 bytes, 6 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141999373 sub_1419b1790
 *   0x141999543 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141999280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141998b50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141999280_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999280_2) == 12, "");

struct s_141999280_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999280_0) == 48, "");

struct s_1419b1790_2; /* likely: accessed elsewhere (types.h) */

struct s_141999280_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141999280_32) == 12, "");

// 0x141999280 sub_141999280 (853 bytes)
// likely: the result (heuristic)
int32_t sub_141999280(struct s_141999280_0 *a1, uint64_t a2, struct s_141999280_2 *a3, float a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1419b1790_2 *v1;
    struct s_141999280_32 *v2;
    float v3, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    uint32_t v4, v6, v16;
    uint64_t v5, v7;
    void *v15, *v17;
    uint32_t local_118;
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_1 = a2;
    v1 = (struct s_1419b1790_2 *)a5;
    v2 = (struct s_141999280_32 *)a6;
    v3 = a4;
    v4 = 0;
    v5 = 2;
    do {
        v6 = v2->f0x4_32;
        local_10c = v2->f0x0_32 ^ 0x80000000;
        local_104 = v2->f0x8_32 ^ 0x80000000;
        local_108 = v6 ^ 0x80000000;
        sub_1419b1790(a3, &local_10c, v1, (void *)v1 + 12, (void *)v1 + 24, &shadow_2, local_110, local_114, 1, /*out rax*/ &v7);
        if ((uint8_t)v7 == 0) goto continue_b4;
        v8 = as_f32(shadow_2);
        local_118 = as_u32(v8);
        if (!(v8 >= v3)) {
            v9 = v2->f0x4_f32;
            v10 = v2->f0x0_f32;
            v11 = v2->f0x8_f32;
            v12 = a1->f0x0_f32;
            v13 = a1->f0x8_f32;
            v14 = a1->f0x4_f32;
            v15 = (void *)shadow_1;
            v16 = a7;
            v17 = *(ptr_u *)v15;
            v18 = a3->f0x4_f32 - v9 * v8;
            v19 = a3->f0x0_f32 - v10 * v8;
            v20 = a3->f0x8_f32 - v11 * v8;
            v3 = as_f32(shadow_3);
            v21 = v12 * v10 + v9 * a1->f0xc_f32;
            v22 = v14 * v19 + v18 * a1->f0x10_f32 + v20 * a1->f0x1c_f32;
            v23 = v13 * v19 + v18 * a1->f0x14_f32 + v20 * a1->f0x20_f32 + a1->f0x2c_f32;
            v24 = v14 * v10 + v9 * a1->f0x10_f32;
            v25 = v13 * v10 + v9 * a1->f0x14_f32;
            local_f0 = as_u32(v12 * v19 + v18 * a1->f0xc_f32 + v20 * a1->f0x18_f32 + a1->f0x24_f32);
            v26 = v22 + a1->f0x28_f32;
            v27 = v11 * a1->f0x1c_f32;
            local_e8 = as_u32(v23);
            v28 = v11 * a1->f0x18_f32;
            v29 = v11 * a1->f0x20_f32;
            local_ec = as_u32(v26);
            local_fc = as_u32(v24 + v27);
            local_100 = as_u32(v21 + v28);
            local_f8 = as_u32(v25 + v29);
            VTCALL(v17, 0)(v15, &local_f0, &local_100, v17, 0, v16) /* likely */;
            v4 = v4 + 1;
        }
    continue_b4:
        a3 = (void *)a3 + 12;
        v5 = v5 - 1;
    } while (v5 != 0);
    return v4;
}
