/* sub_1407d0c10 @ 0x1407d0c10
 * 560 bytes, 14 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d0c94 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d0c10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0c10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0c10_1) == 28, "");

struct s_1407d0c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[824];
    uint64_t f0x3f0_64; /* pointer */
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    union { uint32_t f0x400_32; float f0x400_f32; };
    uint8_t _pad_0x404[12];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0c10_0) == 1041, "");

struct s_1407d0c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[624];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0c10_32) == 640, "");

struct s_1407d0c10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0c10_33) == 28, "");

// 0x1407d0c10 sub_1407d0c10 (560 bytes)
// likely: the result (heuristic)
struct s_1407d0c10_1 *sub_1407d0c10(struct s_1407d0c10_0 *a1, struct s_1407d0c10_1 *a2)
{
    uint64_t v1, v6, v15, v17, v18;
    int32_t v2, v13;
    uint32_t v3, v7, v20;
    struct s_1407d0c10_32 *v4;
    struct s_1407d0c10_33 *v5;
    float v8, v9, v10, v11, v12, v14, v16, v19, v21, v22, v23, v25;
    uint128_t v24, v26, v27, v28;
    uint8_t local_68[8];
    uint8_t local_5c[24];
    uint8_t local_44[4];

    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    if ((int32_t)a1->f0x3f8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + a1->f0x3f0_64);
            if (v4 == NULL) goto continue_b9;
            if (v4->f0x278_64 == 0) goto continue_b9;
            v5 = (struct s_1407d0c10_33 *)VCALL(v4, 79)(v4, local_5c, 1) /* likely */;
            if (a2->f0x18_8 == 0) {
                if (v5->f0x18_8 == 0) {
                    v3 = 1;
                } else {
                    v6 = v5->f0x10_64;
                    v7 = v5->f0x18_32;
                    *(uint128_u *)a2 = *(uint128_u *)v5;
                    a2->f0x10_64 = v6;
                    a2->f0x18_32 = v7;
                    v3 = 1;
                }
            } else if (v5->f0x18_8 == 0) {
                v3 = 1;
            } else {
                v8 = f32_min_x86(a2->f0x4_f32, v5->f0x4_f32);
                a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v5->f0x0_f32);
                v9 = f32_min_x86(a2->f0x8_f32, v5->f0x8_f32);
                a2->f0x4_f32 = v8;
                v10 = f32_max_x86(a2->f0xc_f32, v5->f0xc_f32);
                a2->f0x8_f32 = v9;
                v11 = f32_max_x86(a2->f0x10_f32, v5->f0x10_f32);
                a2->f0xc_f32 = v10;
                v12 = f32_max_x86(a2->f0x14_f32, v5->f0x14_f32);
                a2->f0x10_f32 = v11;
                a2->f0x14_f32 = v12;
                v3 = 1;
            }
        continue_b9:
            v13 = v2 + 1;
            v1 = v1 + 8;
            v2 = v13;
        } while (v2 < (int32_t)a1->f0x3f8_32);
        if (v3 != 0) {
            return a2;
        }
    }
    v14 = a1->f0x400_f32;
    v15 = (a1->f0x410_8 & 2) == 0 ? (uint32_t)144 : 1044;
    v16 = a1->f0xa8_f32;
    *(uint8_t *)local_44 = 1;
    v17 = v15 + (uint64_t)a1;
    v18 = *(uint64_u *)v17;
    v19 = *(float_u *)(v17 + 8);
    v20 = *(uint32_u *)local_44;
    v21 = v16 * a1->f0xb0_f32 * v14;
    v22 = v16 * a1->f0xac_f32 * v14;
    v23 = v16 * a1->f0xb4_f32 * v14;
    v24 = insert128((uint128_t)v18, as_u32(as_f32((uint32_t)v18) - v22), 0, 32);
    *(uint64_u *)local_68 = v18;
    v25 = *(float_u *)&local_68[4];
    v26 = insert128(v_shuffle32x4(v24, v24, 1, 0, 6, 7), as_u32(v25 - v21), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 2, 1, 4, 7), as_u32(v19 - v23), 0, 32);
    v28 = insert128(v_shuffle32x4(v27, v27, 3, 1, 6, 4), as_u32(v22 + as_f32((uint32_t)v18)), 0, 32);
    *(uint128_u *)a2 = v_shuffle32x4(v28, v28, 1, 2, 7, 4);
    a2->f0x10_64 = ((uint64_t)as_u32(v23 + v19) << 32) | as_u32(v21 + v25);
    a2->f0x18_32 = v20;
    return a2;
}
