/* sub_140766f50 @ 0x140766f50
 * 338 bytes, 6 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140766f50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407638e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140766f50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766f50_1) == 16, "");

struct s_140766f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140766f50_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[1436];
    union { uint32_t f0x608_32; float f0x608_f32; };
    union { uint32_t f0x60c_32; float f0x60c_f32; };
    union { uint32_t f0x610_32; float f0x610_f32; };
    union { uint32_t f0x614_32; float f0x614_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766f50_0) == 1560, "");

struct s_140766f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766f50_32) == 48, "");

// 0x140766f50 sub_140766f50 (338 bytes)
// likely: the result (heuristic)
int8_t sub_140766f50(struct s_140766f50_0 *a1, struct s_140766f50_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11;
    bool v7;
    struct s_140766f50_32 *v8, *v12;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a1->f0x608_f32;
    v5 = as_f32(as_u32(v2 * a1->f0x64_f32) & 0x7fffffff) + as_f32(as_u32(v1 * a1->f0x60_f32) & 0x7fffffff) + as_f32(as_u32(v3 * a1->f0x68_f32) & 0x7fffffff);
    v6 = v2 * a1->f0x60c_f32 + v4 * v1 + v3 * a1->f0x610_f32 - a2->f0xc_f32;
    if (v6 > 0.0f) {
        if (a1->f0x614_f32 > v6) {
            v7 = !(v5 > v6);
            if (v7) {
                return !v7;
            }
            v8 = (struct s_140766f50_32 *)a1->f0x0_64;
            v9 = v5 - v6;
            a1->f0x614_f32 = v6;
            v10 = a2->f0x4_f32 * 1.02f * v9 + a1->f0x60c_f32;
            v11 = a2->f0x8_f32 * 1.02f * v9 + a1->f0x610_f32;
            v8->f0x10_f32 = a2->f0x0_f32 * 1.02f * v9 + v4;
            v8->f0x14_f32 = v10;
            v8->f0x18_f32 = v11;
            v12 = (struct s_140766f50_32 *)a1->f0x0_64;
            v12->f0x1c_64 = a2->f0x0_64;
            v12->f0x24_32 = a2->f0x8_32;
            *(uint64_u *)(a1->f0x0_64 + 8) = a1->f0x10_64;
            *(uint32_u *)(a1->f0x0_64 + 44) = a3;
            *(uint32_u *)(a1->f0x0_64 + 40) = 0;
        }
    }
    return !!(v5 > v6);
}
