/* sub_1407d4190 @ 0x1407d4190
 * 290 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407d4190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1407d4190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407d4190_32 * */
            uint8_t _pad_0x8[68];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4190_0) == 88, "");

struct s_1407d4190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4190_1) == 12, "");

struct s_1407d4190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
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
_Static_assert(sizeof(struct s_1407d4190_32) == 860, "");

// 0x1407d4190 sub_1407d4190 (290 bytes)
// likely: the result (heuristic)
struct s_1407d4190_1 *sub_1407d4190(struct s_1407d4190_0 *a1, struct s_1407d4190_1 *a2, uint32_t a3)
{
    float v1, v3, v4, v5, v6, v7, v8, v9;
    struct s_1407d4190_32 *v2;
    uint8_t local_28[8];

    if (a3 == 0) {
        v1 = a1->f0x54_f32;
        *(uint64_u *)local_28 = a1->f0x4c_64;
    } else {
        v2 = (struct s_1407d4190_32 *)a1->f0x0_64;
        if (v2 == NULL) {
            v1 = a1->f0x54_f32;
            *(uint64_u *)local_28 = a1->f0x4c_64;
        } else if (v2->f0x2bc_32 == 0) {
            v1 = a1->f0x54_f32;
            *(uint64_u *)local_28 = a1->f0x4c_64;
        } else {
            v3 = a1->f0x4c_f32;
            v4 = a1->f0x54_f32;
            v5 = a1->f0x50_f32;
            v6 = v4 * v2->f0x344_f32;
            v7 = v4 * v2->f0x348_f32;
            v8 = v3 * v2->f0x324_f32;
            v9 = v3 * v2->f0x328_f32;
            *(float_u *)local_28 = v5 * v2->f0x330_f32 + v3 * v2->f0x320_f32 + v4 * v2->f0x340_f32 + v2->f0x350_f32 * 0.0f;
            v1 = v5 * v2->f0x338_f32 + v9 + v7 + v2->f0x358_f32 * 0.0f;
            *(float_u *)&local_28[4] = v5 * v2->f0x334_f32 + v8 + v6 + v2->f0x354_f32 * 0.0f;
        }
    }
    a2->f0x0_64 = *(uint64_u *)local_28;
    a2->f0x8_f32 = v1;
    return a2;
}
