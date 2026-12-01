/* sub_1407fdd00 @ 0x1407fdd00
 * 253 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dbfcc g_1422dbfcc read 4
 * interface:
 *   signature: f32@xmm0 sub_1407fdd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fdd00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fdd00_2) == 88, "");

struct s_1407fdd00_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fdd00_3) == 104, "");

struct s_1407fdd00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fdd00_0) == 12, "");

struct s_1407fdd00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fdd00_1) == 12, "");

// 0x1407fdd00 sub_1407fdd00 (253 bytes)
// likely: the result (heuristic)
float sub_1407fdd00(struct s_1407fdd00_0 *a1, struct s_1407fdd00_1 *a2, struct s_1407fdd00_2 *a3, struct s_1407fdd00_3 *a4, uint32_t a5)
{
    float v1, v5, v6, v7, v8, v9, v10, v13;
    int32_t v2, v11, v14;
    void *v3, *v4;
    uint64_t v12;

    v1 = as_f32(a5);
    if (0.0f > v1) {
        v1 = *(float_u *)&g_1422dbfcc;
    }
    v2 = a3->f0x8_32 - a3->f0x34_32;
    if (v2 < 1) {
        return 0.0f;
    }
    v3 = (void *)a3->f0x50_64;
    v4 = (void *)a4->f0x60_64;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x4_f32;
    v7 = a1->f0x8_f32;
    v8 = a2->f0x8_f32;
    v9 = a2->f0x0_f32;
    v10 = a2->f0x4_f32;
    v11 = 0;
    for (;;) {
        v12 = (uint64_t)*(uint16_u *)(v3 + ((int64_t)v11 << 1)) * 56 + (uint64_t)v4;
        v13 = (*(float_u *)(v12 + 8) - v7) * v8;
        if (as_f32(as_u32((as_f32((uint32_t)*(uint64_u *)v12) - v5) * v9 + (*(float_u *)(v12 + 4) - v6) * v10 + v13) & 0x7fffffff) > v1) break;
        v14 = v11 + 1;
        if (v14 >= v2) {
            return v13;
        }
        v11 = v14;
    }
    return v13;
}
