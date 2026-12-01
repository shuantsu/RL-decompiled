/* sub_140afcd10 @ 0x140afcd10
 * 361 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * interface:
 *   signature: i32@rax sub_140afcd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afcd10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140afcd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140afcd10_32 * */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afcd10_0) == 740, "");

struct s_140afcd10_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140afcd10_2) == 12, "");

struct s_140afcd10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[11];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afcd10_32) == 44, "");

// 0x140afcd10 sub_140afcd10 (361 bytes)
// likely: the result (heuristic)
int32_t sub_140afcd10(struct s_140afcd10_0 *a1, uint64_t a2, struct s_140afcd10_2 *a3)
{
    struct s_140afcd10_32 *v1;
    int32_t v2, v12;
    uint8_t v3;
    uint32_t v4, v6, v8;
    float v5, v7, v9, v10, v11;

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x2e0_32 < 1) {
        return 0;
    }
    v1 = (struct s_140afcd10_32 *)a1->f0x2d8_64;
    v2 = 0;
    do {
        if (v1->f0x0_64 != a2) goto continue_140afcd48;
        v3 = v1->f0x8_8;
        if (v3 == 3) {
            a3->f0x0_64 = v1->f0x14_64;
            a3->f0x8_32 = v1->f0x1c_32;
            return 1;
        }
        if (v3 == 4) {
            v4 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
            v5 = as_f32((v4 & 0x7fffff) | 0x3f800000);
            v6 = v4 * 0xbb38435 + 0x3619636b;
            v7 = as_f32((v6 & 0x7fffff) | 0x3f800000);
            v8 = v6 * 0xbb38435 + 0x3619636b;
            *(uint32_u *)&g_1423b0cec = v8;
            v9 = as_f32((v8 & 0x7fffff) | 0x3f800000);
            v10 = (v7 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v7)))) * (v1->f0x24_f32 - v1->f0x18_f32) + v1->f0x18_f32;
            v11 = (v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v5)))) * (v1->f0x28_f32 - v1->f0x1c_f32) + v1->f0x1c_f32;
            a3->f0x0_f32 = (v9 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v9)))) * (v1->f0x20_f32 - v1->f0x14_f32) + v1->f0x14_f32;
            a3->f0x4_f32 = v10;
            a3->f0x8_f32 = v11;
            return 1;
        }
    continue_140afcd48:
        v12 = v2 + 1;
        v1 = (void *)v1 + 72;
        v2 = v12;
    } while (v2 < (int32_t)a1->f0x2e0_32);
    return 0;
}
