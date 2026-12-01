/* sub_14191b800 @ 0x14191b800
 * 459 bytes, 5 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191b859 (indirect)
 *   0x14191b863 sub_1409c4930
 *   0x14191b872 (indirect)
 *   0x14191b8b5 (indirect)
 *   0x14191b8e2 (indirect)
 *   0x14191b8ef sub_1409c4930
 *   0x14191b900 sub_14181c0b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14191b800(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191b800_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b800_3) == 12, "");

struct s_14191b800_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[304];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b800_2) == 336, "");

struct s_14191b800_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14191b800_1) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_14191b800_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b800_32) == 12, "");

struct s_14191b800_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191b800_33) == 12, "");

// 0x14191b800 sub_14191b800 (459 bytes)
// likely: the result (heuristic)
struct s_14191b800_1 *sub_14191b800(uint64_t a1, struct s_14191b800_1 *a2, struct s_14191b800_2 *a3, struct s_14191b800_3 *a4)
{
    void *v1, *v5, *v9;
    struct s_14191b800_32 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_14191b800_33 *v6;
    float v10, v11, v12, v13, v14, v15, v16;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_90;
    uint128_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_58[36];
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    if (a3 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    } else {
        v1 = (void *)a3->f0x0_64;
        local_90 = 0x3f800000;
        local_70 = 0x3f800000;
        local_80 = 0x3f800000;
        sub_1409c4930(&local_90, VTCALL(v1, 2)(a3, local_d8) /* likely */);
        v2 = (struct s_14191b800_32 *)VCALL(a3, 1)(a3, local_d8) /* likely */;
        local_a8 = 0x3f800000;
        v3 = v2->f0x4_32;
        local_6c = v2->f0x0_32;
        v4 = v2->f0x8_32;
        v5 = (void *)a3->f0x0_64;
        local_68 = v3;
        local_64 = v4;
        local_c8 = 0x3f800000;
        local_b8 = 0x3f800000;
        v6 = (struct s_14191b800_33 *)VTCALL(v5, 19)(a3, local_d8) /* likely */;
        v7 = v6->f0x4_32;
        local_a4 = v6->f0x0_32;
        v8 = v6->f0x8_32;
        v9 = (void *)a3->f0x0_64;
        local_a0 = v7;
        local_9c = v8;
        sub_1409c4930(&local_c8, VTCALL(v9, 20)(a3, local_d8) /* likely */);
        sub_14181c0b0(&local_90, local_58, &local_c8);
        v10 = a4->f0x4_f32 - as_f32(local_30);
        v11 = a4->f0x0_f32 - as_f32(local_34);
        v12 = a4->f0x8_f32 - as_f32(local_2c);
        v13 = a3->f0x144_f32;
        v14 = a3->f0x14c_f32;
        v15 = v12 * a3->f0x148_f32 - v10 * v14;
        a2->f0x8_f32 = v10 * v13 - v11 * a3->f0x148_f32 + a3->f0x140_f32;
        v16 = v11 * v14 - v12 * v13 + a3->f0x13c_f32;
        a2->f0x0_f32 = v15 + a3->f0x138_f32;
        a2->f0x4_f32 = v16;
    }
    return a2;
}
