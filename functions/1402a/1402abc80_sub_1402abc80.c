/* sub_1402abc80 @ 0x1402abc80
 * 758 bytes, 36 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402abde6 sqrtf (import)
 *   0x1402abe15 sub_1402a8cf0
 *   0x1402abe2f sub_1402a8cf0
 *   0x1402abe49 sub_1402a8cf0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402abc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029ca00_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402abc80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[14436];
    uint64_t f0x3868_64; /* struct s_1402abc80_32 * */
    uint32_t f0x3870_32;
    uint8_t _pad_0x3874[4];
    uint64_t f0x3878_64; /* struct s_1402abc80_32 * */
    uint32_t f0x3880_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_0) == 14468, "");

struct s_1402abc80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_3) == 28, "");

struct s_1402abc80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_2) == 28, "");

struct s_1402abc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_1) == 28, "");

struct s_1402abc80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1402abc80_1 * */
    uint64_t f0x20_64; /* struct s_1402abc80_2 * */
    uint64_t f0x28_64; /* struct s_1402abc80_3 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* struct s_1402abc80_32 * */
    uint64_t f0x50_64; /* struct s_1402abc80_33 * */
    uint8_t _pad_0x58[3];
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_32) == 92, "");

struct s_1402abc80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abc80_33) == 80, "");

// 0x1402abc80 sub_1402abc80 (758 bytes)
// likely: the result (heuristic)
void *sub_1402abc80(struct s_1402abc80_0 *a1, struct s_1402abc80_1 *a2, struct s_1402abc80_2 *a3, struct s_1402abc80_3 *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1402abc80_32 *v2, *v4, *v5, *v22, *v23;
    struct s_1402abc80_33 *v3, *v21;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint32_t v17;

    v1 = a5;
    v2 = (struct s_1402abc80_32 *)a1->f0x3878_64;
    if (v2 != NULL) {
        v3 = (struct s_1402abc80_33 *)v2->f0x50_64;
        if (v3 != NULL) {
            v3->f0x48_64 = v2->f0x48_64;
        }
        v4 = (struct s_1402abc80_32 *)v2->f0x48_64;
        if (v4 != NULL) {
            v4->f0x50_64 = v2->f0x50_64;
        }
        if ((uint64_t)v2 == a1->f0x3878_64) {
            a1->f0x3878_64 = v2->f0x50_64;
        }
        a1->f0x3880_32 = a1->f0x3880_32 - 1;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = a1->f0x3868_64;
        v5 = (struct s_1402abc80_32 *)a1->f0x3868_64;
        if (v5 != NULL) {
            v5->f0x48_64 = (uint64_t)v2;
        }
        a1->f0x3870_32 = a1->f0x3870_32 + 1;
        a1->f0x3868_64 = (uint64_t)v2;
        v2->f0x5b_8 = 0;
        v2->f0x18_64 = (uint64_t)a2;
        v2->f0x20_64 = (uint64_t)a3;
        v2->f0x28_64 = (uint64_t)a4;
        v6 = a3->f0x10_f32 - a2->f0x10_f32;
        v7 = a3->f0x18_f32 - a2->f0x18_f32;
        v8 = a3->f0x14_f32 - a2->f0x14_f32;
        v9 = a4->f0x14_f32 - a2->f0x14_f32;
        v10 = a4->f0x18_f32 - a2->f0x18_f32;
        v11 = a4->f0x10_f32 - a2->f0x10_f32;
        v12 = v8 * v10 - v7 * v9;
        v2->f0x0_f32 = v12;
        v13 = v6 * v9 - v8 * v11;
        v14 = v7 * v11 - v6 * v10;
        v2->f0x4_f32 = v14;
        v2->f0x8_f32 = v13;
        v2->f0xc_32 = 0;
        v15 = v14 * v14 + v12 * v12 + v13 * v13;
        if (0.0f > v15) {
            v16 = as_f32((uint32_t)sqrtf(v15, v4, v15, v10) /* likely */);
        } else {
            v16 = f32_sqrt(v15);
        }
        if (!(v16 > 0.0001f)) {
            v17 = 2;
        } else {
            if ((uint8_t)sub_1402a8cf0(a1, v2, a2, a3, (void *)v2 + 16) == 0) {
                if ((uint8_t)sub_1402a8cf0(a1, v2, a3, a4, (void *)v2 + 16) == 0) {
                    if ((uint8_t)sub_1402a8cf0(a1, v2, a4, a2, (void *)v2 + 16) == 0) {
                        v2->f0x10_f32 = (v2->f0x4_f32 * a2->f0x14_f32 + a2->f0x10_f32 * v2->f0x0_f32 + v2->f0x8_f32 * a2->f0x18_f32) / v16;
                    }
                }
            }
            v18 = 1.0f / v16;
            v19 = v18 * v2->f0x4_f32;
            v20 = v18 * v2->f0x8_f32;
            v2->f0x0_f32 = v18 * v2->f0x0_f32;
            v2->f0x4_f32 = v19;
            v2->f0x8_f32 = v20;
            if (v1 != 0) {
                return (void *)v2;
            }
            if (v2->f0x10_f32 >= -1e-5f) {
                return (void *)v2;
            }
            v17 = 3;
        }
        a1->f0x0_32 = v17;
        v21 = (struct s_1402abc80_33 *)v2->f0x50_64;
        if (v21 != NULL) {
            v21->f0x48_64 = v2->f0x48_64;
        }
        v22 = (struct s_1402abc80_32 *)v2->f0x48_64;
        if (v22 != NULL) {
            v22->f0x50_64 = v2->f0x50_64;
        }
        if ((uint64_t)v2 == a1->f0x3868_64) {
            a1->f0x3868_64 = v2->f0x50_64;
        }
        a1->f0x3870_32 = a1->f0x3870_32 - 1;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = a1->f0x3878_64;
        v23 = (struct s_1402abc80_32 *)a1->f0x3878_64;
        if (v23 != NULL) {
            v23->f0x48_64 = (uint64_t)v2;
        }
        a1->f0x3880_32 = a1->f0x3880_32 + 1;
        a1->f0x3878_64 = (uint64_t)v2;
        return NULL;
    }
    a1->f0x0_32 = 5;
    return NULL;
}
