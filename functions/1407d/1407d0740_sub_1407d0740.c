/* sub_1407d0740 @ 0x1407d0740
 * 529 bytes, 22 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d0793 (indirect)
 *   0x1407d07e7 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407d0740(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051c820_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1407d0740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d0740_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0740_0) == 134, "");

struct s_1407d0740_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d0740_1) == 12, "");

struct s_1407d0740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[452];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0740_32) == 860, "");

struct s_1407d0740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0740_33) == 88, "");

// 0x1407d0740 sub_1407d0740 (529 bytes)
// likely: the result (heuristic)
struct s_1407d0740_1 *sub_1407d0740(struct s_1407d0740_0 *a1, struct s_1407d0740_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v15;
    struct s_1407d0740_33 *v6;
    struct s_1407d0740_32 *v7, *v14;
    float v8, v9, v10, v11, v12, v13, v16;

    v1 = a1->f0x10_32;
    v2 = v1 & 8;
    if (((uint8_t)v1 & 4) != 0) {
        if (v2 == 0) {
            v3 = v1;
            v4 = 0;
        } else {
            v4 = VCALL(a1, 12)(a1) /* likely */;
            v3 = a1->f0x10_32;
        }
    } else if (v2 != 0) {
        v4 = VCALL(a1, 12)(a1) /* likely */;
        v3 = a1->f0x10_32;
    } else {
        v3 = v1;
        v4 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
    }
    v5 = v3 & 8;
    if (((uint8_t)v3 & 4) != 0) {
        if (v5 == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_1407d0740_33 *)VCALL(a1, 13)(a1) /* likely */;
        }
    } else if (v5 != 0) {
        v6 = (struct s_1407d0740_33 *)VCALL(a1, 13)(a1) /* likely */;
    } else {
        v7 = (struct s_1407d0740_32 *)a1->f0x8_64;
        v6 = (struct s_1407d0740_33 *)((uint64_t)a1->f0x84_16 * 176 + v7->f0xf0_64);
        if (*(uint64_u *)v6 == 0) {
            *(ptr_u *)v6 = v7;
            *(uint16_u *)((void *)v6 + 8) = a1->f0x84_16;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0x3f800000;
    if (v4 == 0 || v6 == NULL) {
        return a2;
    }
    v8 = v6->f0x4c_f32;
    v9 = v6->f0x50_f32;
    v10 = v6->f0x54_f32;
    v11 = (v8 + v8) * 0.5f;
    v12 = (v9 + v9) * 0.5f;
    v13 = (v10 + v10) * 0.5f;
    a2->f0x0_f32 = v11;
    a2->f0x4_f32 = v12;
    a2->f0x8_f32 = v13;
    if (a3 == 0) {
        return a2;
    }
    v14 = (struct s_1407d0740_32 *)a1->f0x8_64;
    if (v14->f0x2bc_32 != 0) {
        v15 = ((uint64_t)as_u32(v11 * v14->f0x324_f32 + v12 * v14->f0x334_f32 + v13 * v14->f0x344_f32 + v14->f0x354_f32 * 0.0f) << 32) | as_u32(v12 * v14->f0x330_f32 + v11 * v14->f0x320_f32 + v13 * v14->f0x340_f32 + v14->f0x350_f32 * 0.0f);
        v16 = v11 * v14->f0x328_f32 + v12 * v14->f0x338_f32 + v13 * v14->f0x348_f32 + v14->f0x358_f32 * 0.0f;
    } else {
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_f32;
    }
    a2->f0x0_64 = v15;
    a2->f0x8_f32 = v16;
    return a2;
}
