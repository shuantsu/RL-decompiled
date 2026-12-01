/* sub_140766df0 @ 0x140766df0
 * 344 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140766df0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407638e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140766df0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140766df0_1) == 16, "");

struct s_140766df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[8];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[28];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[1380];
    union { uint32_t f0x608_32; float f0x608_f32; };
    union { uint32_t f0x60c_32; float f0x60c_f32; };
    union { uint32_t f0x610_32; float f0x610_f32; };
    union { uint32_t f0x614_32; float f0x614_f32; };
    union { uint32_t f0x618_32; float f0x618_f32; };
    union { uint32_t f0x61c_32; float f0x61c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140766df0_0) == 1568, "");

// 0x140766df0 sub_140766df0 (344 bytes)
// likely: the result (heuristic)
int32_t sub_140766df0(struct s_140766df0_0 *a1, struct s_140766df0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = as_f32(as_u32(v3 * a1->f0x64_f32) & 0x7fffffff) + as_f32(as_u32(v1 * a1->f0x60_f32) & 0x7fffffff) + as_f32(as_u32(v2 * a1->f0x68_f32) & 0x7fffffff);
    v5 = v3 * a1->f0x618_f32 + v1 * a1->f0x614_f32 + v2 * a1->f0x61c_f32 - a2->f0xc_f32;
    v6 = v3 * a1->f0x60c_f32 + v1 * a1->f0x608_f32 + v2 * a1->f0x610_f32 - a2->f0xc_f32;
    v7 = v5 - v4;
    if (v5 > v6 && v7 >= as_f32(as_u32(v4) ^ 0x80000000)) {
        v7 = f32_max_x86(0.0f, v7);
    }
    v8 = v5 - v6;
    v9 = v7 / v8;
    if (!(-1e-5f > v8)) {
        if (!(v8 > 1e-5f)) {
            if (v5 > v4 && v6 > v4) {
                return 0;
            }
        } else if (v9 > a1->f0x9c_f32) {
            a1->f0x9c_f32 = v9;
            a1->f0x74_64 = a2->f0x0_64;
            a1->f0x7c_32 = a2->f0x8_32;
        }
    } else if (a1->f0xa0_f32 > v9) {
        a1->f0xa0_f32 = v9;
    }
    return a1->f0xa0_f32 > a1->f0x9c_f32;
}
