/* sub_1405c7d10 @ 0x1405c7d10
 * 456 bytes, 11 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c7dad sub_14036c520
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i32@rax sub_1405c7d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405aa480_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405c7d10_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1405c7d10_2) == 12, "");

struct s_1405c7d10_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[80];
            uint8_t f0xf8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7d10_1) == 249, "");

struct s_1405c7d10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1405c7d10_1 * */
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint64_t f0x2c_64;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c7d10_0) == 56, "");

// 0x1405c7d10 sub_1405c7d10 (456 bytes)
// likely: the result (heuristic)
int32_t sub_1405c7d10(struct s_1405c7d10_0 *a1, struct s_1405c7d10_1 *a2, struct s_1405c7d10_2 *a3)
{
    uint32_t v1, v7;
    float v2, v3, v4, v5, v6;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    if (0.0001f > as_f32(a3->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(a3->f0x4_32 & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)a3->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x0_64 = 0;
            a1->f0x8_64 = 0;
            v1 = 0;
            a1->f0x10_32 = v1;
            return v1;
        }
    }
    if (a2 == NULL || (a2->f0xf8_8 & 1) != 0) {
        a2 = NULL;
    }
    a1->f0x0_64 = (uint64_t)a2;
    if (a2 == NULL) {
        a1->f0x8_64 = a3->f0x0_64;
        v1 = a3->f0x8_32;
        a1->f0x10_32 = v1;
        return v1;
    }
    sub_14036c520(&local_58, (void *)a2 + 156, &g_1423e7980);
    v2 = a3->f0x4_f32 - a2->f0x94_f32 - as_f32(local_24);
    v3 = a3->f0x0_f32 - a2->f0x90_f32 - as_f32(local_28);
    v4 = a3->f0x8_f32 - a2->f0x98_f32 - as_f32(local_20);
    v5 = v2 * as_f32(local_44) + v3 * as_f32(local_48) + v4 * as_f32(local_40);
    v6 = v2 * as_f32(local_34) + v3 * as_f32(local_38) + v4 * as_f32(local_30);
    a1->f0x8_f32 = v2 * as_f32(local_54) + v3 * as_f32(local_58) + v4 * as_f32(local_50);
    a1->f0xc_f32 = v5;
    a1->f0x10_f32 = v6;
    a1->f0x14_64 = a2->f0x90_64;
    a1->f0x1c_32 = a2->f0x98_32;
    a1->f0x20_64 = a2->f0x9c_64;
    a1->f0x28_32 = a2->f0xa4_32;
    a1->f0x2c_64 = a3->f0x0_64;
    v7 = a3->f0x8_32;
    a1->f0x34_32 = v7;
    return v7;
}
