/* sub_141943840 @ 0x141943840
 * 743 bytes, 24 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141943888 (indirect)
 *   0x141943982 (indirect)
 *   0x1419439dc sub_141943710
 *   0x141943a02 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141943840(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141943840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943840_0) == 32, "");

struct s_141943840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943840_32) == 48, "");

struct s_141943840_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943840_33) == 12, "");

struct s_141943840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64; /* struct s_141943840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943840_34) == 112, "");

struct s_141943840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141943840_35) == 36, "");

// 0x141943840 sub_141943840 (743 bytes)
// likely: the result (heuristic)
int8_t sub_141943840(struct s_141943840_0 *a1, float a2)
{
    void *v1, *v3, *v8, *v19, *v20, *v24, *v25;
    struct s_141943840_32 *v2;
    struct s_141943840_33 *v4;
    float v5, v6, v7, v9, v14, v15, v16, v17, v21, v22, v23, v26, v27, v28;
    struct s_141943840_34 *v10, *v12;
    struct s_141943840_35 *v11;
    uint32_t v13;
    uint8_t v18;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_94;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_141943840_32 *)VCALL(v1, 2)(v1) /* likely */;
    v3 = (void *)v2->f0x28_64;
    v4 = (void *)v2 + 8;
    v5 = as_f32(local_b0);
    v6 = as_f32(local_b4);
    v7 = as_f32(local_b8);
    v8 = (void *)v2->f0x20_64;
    v9 = 0.0f;
    v10 = NULL;
    while (v8 != v3) {
        v11 = *(ptr_u *)v8;
        if (v11->f0x20_32 > 2) goto continue_b11;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = (void *)v11 - 16;
        }
        v13 = v12->f0x50_32;
        if (((uint8_t)(v13 >> 5) & 1) == 0) {
            v4 = (struct s_141943840_33 *)(uint64_t)(v13 >> 5);
            goto continue_b11;
        }
        v4 = (struct s_141943840_33 *)v12->f0x68_64;
        if (v4 == NULL) {
            v14 = 0.0f;
            v15 = 0.0f;
            v16 = 0.0f;
        } else {
            v14 = as_f32(v4->f0x4_32);
            v15 = as_f32(v4->f0x0_32);
            v16 = as_f32(v4->f0x8_32);
        }
        v17 = v14 * v14 + v15 * v15 + v16 * v16;
        if (v17 > v9) {
            v9 = v17;
            v10 = v12;
            v7 = v15;
            v6 = v14;
            v5 = v16;
        }
    continue_b11:
        v8 = v8 + 8;
    }
    if (!(v9 * a2 * a2 > a1->f0x8_f32)) {
        v18 = 0;
    } else {
        v19 = (void *)a1->f0x0_64;
        *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_a8[8] = 0xff7fffff7f7fffff;
        local_98 = 0xff7fffff;
        local_94 = 0xff7fffff;
        VCALL(v19, 36)(v19, local_a8, v3) /* likely */;
        v20 = (void *)v10->f0x38_64;
        v21 = (*(float_u *)local_a8 + *(float_u *)&local_a8[12]) * 0.5f;
        v22 = (as_f32(local_98) + *(float_u *)&local_a8[4]) * 0.5f;
        v23 = (as_f32(local_94) + *(float_u *)&local_a8[8]) * 0.5f;
        if ((uint8_t)sub_141943710(a1, v20 == NULL ? 0 : (uint64_t)v20 - 8) == 0) {
            v24 = (void *)v10->f0x38_64;
        } else {
            v24 = (void *)v10->f0x40_64;
        }
        v25 = (void *)(v24 == NULL ? 0 : (uint64_t)v24 - 8);
        VCALL(v25, 36)(v25, local_a8) /* likely */;
        if (!((v22 - (as_f32(local_98) + *(float_u *)&local_a8[4]) * 0.5f) * v6 + (v21 - (*(float_u *)local_a8 + *(float_u *)&local_a8[12]) * 0.5f) * v7 + (v23 - (as_f32(local_94) + *(float_u *)&local_a8[8]) * 0.5f) * v5 >= 0.0f)) {
            v6 = as_f32(as_u32(v6) ^ 0x80000000);
            v7 = as_f32(as_u32(v7) ^ 0x80000000);
            v5 = as_f32(as_u32(v5) ^ 0x80000000);
        }
        v26 = f32_sqrt(v6 * v6 + v7 * v7 + v5 * v5);
        if (f32_lessgreater(v26, 0.0f)) {
            v27 = 1.0f / v26;
            v7 = v7 * v27;
            v6 = v6 * v27;
            v5 = v5 * v27;
        }
        v28 = a1->f0xc_f32;
        a1->f0x14_f32 = v7 * v28;
        a1->f0x18_f32 = v6 * v28;
        a1->f0x1c_f32 = v5 * v28;
        v18 = 1;
    }
    return v18;
}
