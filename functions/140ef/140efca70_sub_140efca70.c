/* sub_140efca70 @ 0x140efca70
 * 924 bytes, 31 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efcb58 sub_1402790d0
 *   0x140efcdfe sub_140e50d30
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: i64@rax sub_140efca70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efca70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140efca70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efca70_1) == 60, "");

struct s_140efca70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
    union { uint32_t f0x574_32; float f0x574_f32; };
    uint8_t _pad_0x578[40];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
    uint32_t f0x5a8_32;
    uint32_t f0x5ac_32;
    uint64_t f0x5b0_64;
    uint32_t f0x5b8_32;
    uint64_t f0x5bc_64;
    uint32_t f0x5c4_32;
    uint64_t f0x5c8_64;
    uint32_t f0x5d0_32;
    uint32_t f0x5d4_32;
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[436];
    uint64_t f0x790_64; /* struct s_140efca70_32 * */
    uint64_t f0x798_64; /* struct s_140efca70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efca70_0) == 1952, "");

struct s_140efca70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[168];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[104];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efca70_32) == 380, "");

struct s_140efca70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efca70_33) == 429, "");

// 0x140efca70 sub_140efca70 (924 bytes)
// likely: the result (heuristic)
struct s_140efca70_1 *sub_140efca70(struct s_140efca70_0 *a1, struct s_140efca70_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v11;
    struct s_140efca70_32 *v3;
    float v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    uint64_t v20, v30;
    struct s_140efca70_33 *v31;
    uint128_t local_58;

    a2->f0x0_32 = a1->f0x5a0_32;
    a2->f0x4_32 = a1->f0x5a4_32;
    a2->f0x8_32 = a1->f0x5a8_32;
    a2->f0xc_32 = a1->f0x5ac_32;
    a2->f0x10_64 = a1->f0x5b0_64;
    a2->f0x18_32 = a1->f0x5b8_32;
    a2->f0x1c_64 = a1->f0x5bc_64;
    a2->f0x24_32 = a1->f0x5c4_32;
    a2->f0x28_64 = a1->f0x5c8_64;
    a2->f0x30_32 = a1->f0x5d0_32;
    v1 = a2->f0x38_32;
    a2->f0x34_32 = a1->f0x5d4_32;
    v2 = (((v1 ^ a1->f0x5d8_32) & 1) ^ a2->f0x38_32) & 0xfffffffd;
    a2->f0x38_32 = v2;
    v3 = (struct s_140efca70_32 *)a1->f0x790_64;
    if (v3 == NULL) {
        v4 = v2 | 1;
    } else {
        v5 = v3->f0x48_f32;
        v6 = v3->f0x44_f32 * 50.0f;
        a2->f0x10_f32 = v3->f0x40_f32 * 50.0f;
        a2->f0x14_f32 = v6;
        a2->f0x18_f32 = v5 * 50.0f;
        sub_1402790d0((void *)v3 + 16, &local_58);
        *(uint128_u *)a2 = local_58;
        v7 = v3->f0x168_f32;
        v8 = v3->f0x164_f32 * 50.0f;
        a2->f0x1c_f32 = v3->f0x160_f32 * 50.0f;
        a2->f0x20_f32 = v8;
        a2->f0x24_f32 = v7 * 50.0f;
        v9 = v3->f0x174_32;
        v10 = v3->f0x178_32;
        a2->f0x28_32 = v3->f0x170_32;
        a2->f0x2c_32 = v9;
        a2->f0x30_32 = v10;
        v11 = v3->f0xf4_32;
        if (v11 == 2 || v11 == 5) {
            v4 = (a2->f0x38_32 & 0xfffffffe) | 1;
        } else {
            v4 = a2->f0x38_32 & 0xfffffffe;
        }
    }
    a2->f0x38_32 = v4;
    if (((uint8_t)v4 & 1) != 0) {
        a2->f0x1c_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x24_32 = *(uint32_u *)&g_1423e7988;
        a2->f0x28_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x30_32 = *(uint32_u *)&g_1423e7988;
    } else {
        v12 = a1->f0x570_f32;
        if (v12 > 0.0f) {
            v13 = a2->f0x20_f32;
            v14 = a2->f0x1c_f32;
            v15 = a2->f0x24_f32;
            v16 = v13 * v13 + v14 * v14 + v15 * v15;
            if (v16 > v12 * v12) {
                if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
                    if (!(1e-8f > v16)) {
                        v17 = 1.0f / f32_sqrt(v16);
                        v18 = v17 * a2->f0x1c_f32;
                        v19 = v17 * v13;
                        v15 = v17 * v15;
                    } else {
                        v18 = 0.0f;
                        v19 = 0.0f;
                        v15 = 0.0f;
                    }
                } else {
                    v20 = a2->f0x1c_64;
                    v18 = as_f32((uint32_t)v20);
                    v19 = as_f32((uint32_t)(v20 >> 32));
                }
                a2->f0x1c_f32 = v12 * v18;
                a2->f0x20_f32 = v12 * v19;
                a2->f0x24_f32 = v12 * v15;
            }
        }
        v21 = a1->f0x574_f32;
        if (v21 > 0.0f) {
            v22 = a2->f0x28_f32;
            v23 = a2->f0x2c_f32;
            v24 = a2->f0x30_f32;
            v25 = v23 * v23 + v22 * v22 + v24 * v24;
            if (v25 > v21 * v21) {
                if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
                    if (!(1e-8f > v25)) {
                        v26 = 1.0f / f32_sqrt(v25);
                        v27 = v22 * v26;
                        v28 = v23 * v26;
                        v29 = v24 * v26;
                    } else {
                        v27 = 0.0f;
                        v28 = 0.0f;
                        v29 = 0.0f;
                    }
                } else {
                    v30 = a2->f0x28_64;
                    v27 = as_f32((uint32_t)v30);
                    v28 = as_f32((uint32_t)(v30 >> 32));
                    v29 = v24;
                }
                a2->f0x28_f32 = v21 * v27;
                a2->f0x2c_f32 = v21 * v28;
                a2->f0x30_f32 = v21 * v29;
            }
        }
    }
    v31 = (struct s_140efca70_33 *)a1->f0x798_64;
    if (v31 != NULL && (v31->f0x1ac_8 & 4) != 0) {
        sub_140e50d30(a2);
    }
    return a2;
}
