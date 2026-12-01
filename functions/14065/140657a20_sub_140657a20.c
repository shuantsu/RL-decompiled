/* sub_140657a20 @ 0x140657a20
 * 290 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140657a5e sub_14036c500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140657a20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140657a20_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140657a20_1) == 12, "");

struct s_140657a20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[756];
            uint64_t f0x390_64; /* pointer */
            uint32_t f0x398_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657a20_0) == 924, "");

struct s_140657a20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657a20_32) == 60, "");

// 0x140657a20 sub_140657a20 (290 bytes)
// likely: the result (heuristic)
struct s_140657a20_1 *sub_140657a20(struct s_140657a20_0 *a1, struct s_140657a20_1 *a2, int32_t a3)
{
    uint32_t v1;
    struct s_140657a20_32 *v2;
    uint64_t v3;
    float v4, v5, v6, v7, v8, v9;
    uint8_t local_58[64];

    if (a3 < 0 || a3 >= (int32_t)a1->f0x398_32) {
        v1 = a1->f0x98_32;
        a2->f0x0_64 = a1->f0x90_64;
        a2->f0x8_32 = v1;
    } else {
        v2 = (struct s_140657a20_32 *)sub_14036c500(local_58, (void *)a1 + 156);
        v3 = (int64_t)a3 * 152 + a1->f0x390_64;
        v4 = *(float_u *)(v3 + 20);
        v5 = *(float_u *)(v3 + 16);
        v6 = *(float_u *)(v3 + 24);
        v7 = v4 * v2->f0x18_f32 + v5 * v2->f0x8_f32 + v6 * v2->f0x28_f32 + v2->f0x38_f32;
        v8 = v4 * v2->f0x14_f32 + v5 * v2->f0x4_f32 + v6 * v2->f0x24_f32 + v2->f0x34_f32;
        a2->f0x0_f32 = v4 * v2->f0x10_f32 + v5 * v2->f0x0_f32 + v6 * v2->f0x20_f32 + v2->f0x30_f32 + a1->f0x90_f32;
        v9 = v8 + a1->f0x94_f32;
        a2->f0x8_f32 = v7 + a1->f0x98_f32;
        a2->f0x4_f32 = v9;
    }
    return a2;
}
