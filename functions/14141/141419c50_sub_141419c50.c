/* sub_141419c50 @ 0x141419c50
 * 116 bytes, 6 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141419c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141419c50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419c50_0) == 16, "");

struct s_141419c50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419c50_2) == 16, "");

struct s_141419c50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141419c50_1) == 16, "");

// 0x141419c50 sub_141419c50 (116 bytes)
// likely: the result (heuristic)
float sub_141419c50(struct s_141419c50_0 *a1, struct s_141419c50_1 *a2, struct s_141419c50_2 *a3)
{
    float v1, v2, v4, v5, v6, v7, v8;
    uint32_t v3;

    v1 = a1->f0xc_f32;
    if (!(v1 >= a3->f0x4_f32)) {
        return v1;
    }
    v2 = a3->f0xc_f32;
    if (!(v2 >= a1->f0x4_f32)) {
        v3 = as_u32(v2);
    } else {
        v4 = a1->f0x0_f32;
        v5 = a3->f0x8_f32;
        if (!(v5 >= v4)) {
            v3 = as_u32(v5);
        } else {
            v6 = a3->f0x0_f32;
            v7 = a1->f0x8_f32;
            if (v7 >= v6) {
                a2->f0x0_f32 = f32_max_x86(v4, v6);
                a2->f0x8_f32 = f32_min_x86(a3->f0x8_f32, a1->f0x8_f32);
                a2->f0x4_f32 = f32_max_x86(a1->f0x4_f32, a3->f0x4_f32);
                v8 = f32_min_x86(a3->f0xc_f32, a1->f0xc_f32);
                a2->f0xc_f32 = v8;
                return v8;
            }
            v3 = as_u32(v7);
        }
    }
    return as_f32(v3);
}
