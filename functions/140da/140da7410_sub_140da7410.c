/* sub_140da7410 @ 0x140da7410
 * 554 bytes, 12 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da744a sub_140d9def0
 *   0x140da752f sub_140d9fb30
 *   0x140da7558 sub_140d9fb30
 *   0x140da7588 (indirect)
 *   0x140da75c6 powf (import)
 *   0x140da7605 sub_140d9fb30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142510060 g_142510060 read 8
 * interface:
 *   signature: i64@rax sub_140da7410(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d9def0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140da7410_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7410_3) == 52, "");

struct s_140da7410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7410_1) == 16, "");

struct s_140da7410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da7410_0) == 152, "");

// 0x140da7410 sub_140da7410 (554 bytes)
// likely: the result (heuristic)
struct s_140da7410_1 *sub_140da7410(struct s_140da7410_0 *a1, struct s_140da7410_1 *a2, float a3, struct s_140da7410_3 *a4)
{
    int32_t v1, v13, v14, v15, v21;
    uint128_t v2, v16, v19, v22, v24;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v23;
    uint32_t v20;
    void *v25;
    uint64_t v26;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a4->f0x30_32 - 1;
    *(uint128_u *)a2 = *(uint128_u *)((void *)a4 + 56);
    v2 = sub_140d9def0(a1, a4);
    v3 = a1->f0x68_f32;
    v4 = a4->f0x1c_f32 * a4->f0x0_f32 * as_f32((uint32_t)v2);
    a1->f0x80_f32 = v4;
    v5 = a4->f0x20_f32 * a4->f0x4_f32;
    a1->f0x84_f32 = v5;
    v6 = a2->f0xc_f32;
    v7 = v6 * v6 * a1->f0x6c_f32;
    a1->f0x88_f32 = v7;
    v8 = v3 * a4->f0x18_f32 * a4->f0xc_f32;
    a1->f0x8c_f32 = v8;
    v9 = f32_max_x86(1.0f - a4->f0x0_f32, 0.0f) * a4->f0x1c_f32 * a1->f0x64_f32 * a4->f0x8_f32;
    v10 = v4 - v5 - v7 - v8 - v9;
    a1->f0x90_f32 = v9;
    a1->f0x94_f32 = v10;
    v11 = f32_max_x86(v10 / a4->f0x18_f32 * a3 + a2->f0xc_f32, 0.0f);
    v12 = v11 * as_f32((uint32_t)v2) / a1->f0x60_f32;
    if (!(v12 > a1->f0x70_f32) || (a4->f0x14_8 & 1) == 0) {
        v13 = a2->f0x4_32;
        if (v13 >= 1) {
            v14 = a4->f0x30_32;
            v15 = v14 - 1;
            if (v13 - 1 > v15) {
                v16 = powf((int64_t)v13, (uint32_t)v15, 0.0, v7) /* likely */;
                v17 = as_f32((uint32_t)v16) * *(float_u *)(a4->f0x28_64 + ((int64_t)v14 << 2) - 4);
            } else {
                v17 = *(float_u *)(a4->f0x28_64 + ((int64_t)v13 << 2) - 4);
            }
            if (a1->f0x74_f32 > v17 * v11 / a1->f0x60_f32) {
                a2->f0x4_32 = 0;
                v12 = a1->f0x74_f32;
                v18 = v12 * a1->f0x60_f32;
                sub_140d9fb30(a1, a4, 0, /*out xmm0*/ &v19);
                v11 = v18 / as_f32((uint32_t)v19);
            }
        }
    } else {
        v20 = a2->f0x4_32;
        v21 = v20 + 1;
        a2->f0x4_32 = v21;
        sub_140d9fb30(a1, a4, (uint32_t)v21, /*out xmm0*/ &v22);
        v12 = as_f32((uint32_t)v22) * v11 / a1->f0x60_f32;
        if (v21 >= v1) {
            v23 = a1->f0x60_f32 * a1->f0x74_f32;
            sub_140d9fb30(a1, a4, v20, /*out xmm0*/ &v24);
            v11 = v23 / as_f32((uint32_t)v24);
        }
        v25 = (void *)a1->f0x0_64;
        v26 = *(uint64_u *)&g_142510060;
        shadow_0 = (uint64_t)a1;
        VTCALL(v25, 69)(a1, v26, (void *)a1 + 152, &shadow_0, 0) /* likely */;
    }
    a2->f0xc_f32 = v11;
    a2->f0x0_f32 = v12;
    return a2;
}
