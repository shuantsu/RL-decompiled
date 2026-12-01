/* sub_14096eae0 @ 0x14096eae0
 * 591 bytes, 13 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096eb81 (indirect)
 *   0x14096ecea sub_1402790d0
 *   0x14096ed07 sub_14036c3a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14096eae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14096eae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14096eae0_32 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096eae0_0) == 156, "");

struct s_14096eae0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096eae0_1) == 64, "");

struct s_14096eae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096eae0_32) == 129, "");

struct s_14096eae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[188];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096eae0_33) == 265, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14096eae0 sub_14096eae0 (591 bytes)
// likely: the result (heuristic)
struct s_14096eae0_1 *sub_14096eae0(struct s_14096eae0_0 *a1, struct s_14096eae0_1 *a2)
{
    struct s_14096eae0_32 *v1;
    int32_t v2, v6;
    void *v3, *v5, *v14;
    uint8_t v4;
    int64_t v7;
    struct s_14096eae0_33 *v8;
    float v9, v23, v24, v25;
    struct s_14036c3a0_0 *v10;
    uint128_t v11, v12, v13;
    uint32_t v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[64];

    v1 = (struct s_14096eae0_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = a1->f0x98_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x90_64;
            v4 = v1->f0x80_8;
            v5 = v3;
            v6 = 0;
            v7 = 0;
            do {
                if (*(uint32_u *)v5 != v4) goto continue_14096eb2f;
                v8 = *(ptr_u *)(v3 + ((int64_t)v6 << 4) + 8);
                if (v8 == NULL || (v8->f0x108_8 & 2) == 0) {
                    v8 = NULL;
                }
                if (v8 == NULL) break;
                v9 = v8->f0x48_f32;
                local_108 = as_u32(v8->f0x40_f32 * 50.0f);
                local_104 = as_u32(v8->f0x44_f32 * 50.0f);
                local_100 = as_u32(v9 * 50.0f);
                sub_1402790d0((void *)v8 + 16, &local_f8);
                local_e8 = local_f8;
                v10 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_a8, &local_e8, &local_108);
                v11 = *(uint128_u *)((void *)v10 + 16);
                *(uint128_u *)a2 = *(uint128_u *)v10;
                v12 = *(uint128_u *)((void *)v10 + 32);
                *(uint128_u *)&a2->f0x10_32 = v11;
                v13 = *(uint128_u *)((void *)v10 + 48);
                *(uint128_u *)&a2->f0x20_32 = v12;
                *(uint128_u *)&a2->f0x30_32 = v13;
                return a2;
            continue_14096eb2f:
                v7 = v7 + 1;
                v5 = v5 + 16;
                v6 = v6 + 1;
            } while (v7 < v2);
        }
    }
    v14 = (void *)a1->f0x88_64;
    VCALL(v14, 9)(v14, &local_d8) /* likely */;
    v15 = local_d4;
    v16 = local_d0;
    v17 = local_c8;
    v18 = local_c4;
    v19 = local_b8;
    v20 = local_cc;
    v21 = local_c0;
    v22 = local_bc;
    v23 = as_f32(local_b4) * 50.0f;
    v24 = as_f32(local_b0) * 50.0f;
    v25 = as_f32(local_ac) * 50.0f;
    a2->f0x0_32 = local_d8;
    a2->f0x4_32 = v20;
    a2->f0x8_32 = v21;
    a2->f0xc_32 = 0;
    a2->f0x10_32 = v15;
    a2->f0x14_32 = v17;
    a2->f0x18_32 = v22;
    a2->f0x1c_32 = 0;
    a2->f0x20_32 = v16;
    a2->f0x24_32 = v18;
    a2->f0x28_32 = v19;
    a2->f0x2c_32 = 0;
    a2->f0x30_f32 = v23;
    a2->f0x34_f32 = v24;
    a2->f0x38_f32 = v25;
    a2->f0x3c_32 = 0x3f800000;
    return a2;
}
