/* sub_14145eb50 @ 0x14145eb50
 * 576 bytes, 12 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145ebf9 (indirect)
 *   0x14145ecc6 (indirect)
 *   0x14145ecf0 sub_14145f340
 *   0x14145ed73 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14145eb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145eb50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145eb50_0) == 16, "");

struct s_14145eb50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145eb50_1) == 16, "");

struct s_14145eb50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145eb50_32) == 32, "");

struct s_14145eb50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145eb50_33) == 16, "");

// 0x14145eb50 sub_14145eb50 (576 bytes)
// likely: the result (heuristic)
struct s_14145eb50_1 *sub_14145eb50(struct s_14145eb50_0 *a1, struct s_14145eb50_1 *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    struct s_14145eb50_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    struct s_14145eb50_33 *v13;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a1->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)local_98 = 0x3f80000000000000;
    *(uint64_u *)&local_98[8] = 0;
    if (v1 == 0) {
        return a2;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v2 + a1->f0x0_64);
        if (v3 == NULL) goto continue_b9;
        *(uint128_u *)local_a8 = *(uint128_u *)a3;
        *(uint128_u *)local_98 = *(uint128_u *)(a3 + 16);
        v4 = (struct s_14145eb50_32 *)VCALL(v3, 2)(v3) /* likely */;
        v5 = *(float_u *)local_a8;
        v6 = *(float_u *)&local_a8[4];
        v7 = *(float_u *)local_98;
        v8 = *(float_u *)&local_98[4];
        *(float_u *)local_a8 = v6 * v4->f0x10_f32 + v5 * v4->f0x0_f32;
        *(float_u *)local_98 = v8 * v4->f0x10_f32 + v7 * v4->f0x0_f32;
        *(float_u *)&local_a8[4] = v5 * v4->f0x4_f32 + v6 * v4->f0x14_f32;
        v9 = v8 * v4->f0x14_f32;
        v10 = v7 * v4->f0x4_f32;
        *(uint32_u *)&local_98[8] = 0;
        *(uint32_u *)&local_a8[8] = 0;
        v11 = *(float_u *)&local_a8[12];
        *(float_u *)&local_98[4] = v10 + v9;
        v12 = v6 * v4->f0x1c_f32;
        *(float_u *)&local_a8[12] = v11 + (v5 * v4->f0xc_f32 + v12);
        *(float_u *)&local_98[12] = *(float_u *)&local_98[12] + (v7 * v4->f0xc_f32 + v8 * v4->f0x1c_f32);
        v13 = (struct s_14145eb50_33 *)VCALL(v3, 63)(v3, local_88, local_a8, v12) /* likely */;
        v14 = v13->f0x0_f32;
        v15 = v13->f0x8_f32;
        v16 = v13->f0x4_f32;
        v17 = v13->f0xc_f32;
        if (v14 >= v15 || v16 >= v17) goto continue_b9;
        if ((uint8_t)sub_14145f340(a2) != 0) {
            a2->f0x8_f32 = v15;
            a2->f0xc_f32 = v17;
        } else {
            v14 = f32_min_x86(v14, a2->f0x0_f32);
            v16 = f32_min_x86(v16, a2->f0x4_f32);
            v18 = f32_max_x86(a2->f0xc_f32, v17);
            a2->f0x8_f32 = f32_max_x86(a2->f0x8_f32, v15);
            a2->f0xc_f32 = v18;
        }
        a2->f0x4_f32 = v16;
        a2->f0x0_f32 = v14;
    continue_b9:
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return a2;
}
