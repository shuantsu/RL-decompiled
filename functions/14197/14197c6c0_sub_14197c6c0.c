/* sub_14197c6c0 @ 0x14197c6c0
 * 632 bytes, 36 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197c8ea sub_14197ae00
 *   0x14197c909 (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14197c6c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197ae00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197c6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c6c0_0) == 2, "");

struct s_14197c6c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[44];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[14];
    uint8_t f0x66_8;
    uint8_t _pad_0x67[41];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[44];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[12];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[14];
    uint8_t f0xf6_8;
    uint8_t _pad_0xf7[41];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[44];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[12];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c6c0_32) == 376, "");

struct s_14197c6c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[44];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197c6c0_33) == 88, "");

// 0x14197c6c0 sub_14197c6c0 (632 bytes)
// likely: the result (heuristic)
int32_t sub_14197c6c0(struct s_14197c6c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v5, v13, v16;
    uint32_t v3, v18;
    struct s_14197c6c0_32 *v4;
    void *v6, *v8, *v15, *v17;
    float v7, v9, v10, v11, v14;
    struct s_14197c6c0_33 *v12;

    v1 = a1->f0x1_8;
    v2 = (uint64_t)v1 + 1;
    if ((uint32_t)v2 < 4) {
        v3 = 0;
    } else {
        v3 = v2 & 0xfffffffffffffffc;
        v4 = (void *)a1 + 188;
        v5 = v2 >> 2;
        do {
            if ((*(uint8_t *)((void *)v4 - 186) & 2) == 0) {
                *(uint32_u *)((void *)v4 - 144) = 0;
            } else {
                v6 = (void *)v4 - 144;
                *(float_u *)v6 = f32_max_x86(*(float_u *)v6, 0.0f);
            }
            v7 = *(float_u *)((void *)v4 - 60);
            if (as_f32(as_u32(v7) & 0x7fffffff) > 1e-10f) {
                v8 = (void *)v4 - 96;
                *(float_u *)v8 = *(float_u *)((void *)v4 - 64) / v7 * *(float_u *)v8;
            }
            *(uint32_u *)((void *)v4 - 80) = 0x3f800000;
            if ((*(uint8_t *)((void *)v4 - 42) & 2) == 0) {
                v4->f0x0_32 = 0;
            } else {
                v4->f0x0_f32 = f32_max_x86(v4->f0x0_f32, 0.0f);
            }
            v9 = v4->f0x54_f32;
            if (as_f32(as_u32(v9) & 0x7fffffff) > 1e-10f) {
                v4->f0x30_f32 = v4->f0x50_f32 / v9 * v4->f0x30_f32;
            }
            v4->f0x40_32 = 0x3f800000;
            if ((v4->f0x66_8 & 2) == 0) {
                v4->f0x90_32 = 0;
            } else {
                v4->f0x90_f32 = f32_max_x86(v4->f0x90_f32, 0.0f);
            }
            v10 = v4->f0xe4_f32;
            if (as_f32(as_u32(v10) & 0x7fffffff) > 1e-10f) {
                v4->f0xc0_f32 = v4->f0xe0_f32 / v10 * v4->f0xc0_f32;
            }
            v4->f0xd0_32 = 0x3f800000;
            if ((v4->f0xf6_8 & 2) == 0) {
                v4->f0x120_32 = 0;
            } else {
                v4->f0x120_f32 = f32_max_x86(v4->f0x120_f32, 0.0f);
            }
            v11 = v4->f0x174_f32;
            if (as_f32(as_u32(v11) & 0x7fffffff) > 1e-10f) {
                v4->f0x150_f32 = v4->f0x170_f32 / v11 * v4->f0x150_f32;
            }
            v4->f0x160_32 = 0x3f800000;
            v4 = (void *)v4 + 576;
            v5 = v5 - 1;
        } while (v5 != 0);
        if (v3 > v1) goto L_14197c8ea;
    }
    v12 = (void *)a1 + 44 + (uint64_t)v3 * 144;
    v13 = v1 - v3 + 1;
    do {
        if ((*(uint8_t *)((void *)v12 - 42) & 2) == 0) {
            v12->f0x0_32 = 0;
        } else {
            v12->f0x0_f32 = f32_max_x86(v12->f0x0_f32, 0.0f);
        }
        v14 = v12->f0x54_f32;
        if (as_f32(as_u32(v14) & 0x7fffffff) > 1e-10f) {
            v12->f0x30_f32 = v12->f0x50_f32 / v14 * v12->f0x30_f32;
        }
        v12->f0x40_32 = 0x3f800000;
        v12 = (void *)v12 + 144;
        v13 = v13 - 1;
    } while (v13 != 0);
L_14197c8ea:
    sub_14197ae00(a1);
    v15 = (void *)a1 + 24;
    v16 = 0;
    do {
        v17 = *(ptr_u *)v15;
        if (v17 != NULL) {
            VCALL(v17, 1)(v17, (void *)a1 + v16 * 144) /* likely */;
        }
        v18 = (uint32_t)v16 + 1;
        v15 = v15 + 144;
        v16 = v18;
    } while (v18 <= v1);
    return (uint32_t)(v2 * 9) << 4;
}
