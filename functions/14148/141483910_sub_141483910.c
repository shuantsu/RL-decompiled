/* sub_141483910 @ 0x141483910
 * 628 bytes, 41 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141483910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141483910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[143];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483910_0) == 192, "");

struct s_141483910_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483910_1) == 16, "");

struct s_141483910_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483910_2) == 16, "");

// 0x141483910 sub_141483910 (628 bytes)
// likely: the result (heuristic)
int8_t sub_141483910(struct s_141483910_0 *a1, struct s_141483910_1 *a2, struct s_141483910_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17, v18;

    if ((a1->f0x20_8 & 8) == 0) {
        return 1;
    }
    v1 = a2->f0xc_f32;
    v2 = a1->f0xb4_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = a1->f0xb0_f32;
    v7 = a1->f0xb8_f32;
    v8 = a1->f0xbc_f32;
    if (v1 >= v2 && v8 >= v4 && v7 >= v3 && v5 >= v6) {
        if (v3 > v6) {
            v9 = v3;
        } else {
            v9 = v6;
        }
        if (!(v5 > v7)) {
            v7 = v5;
        }
        if (v4 > v2) {
            v10 = v4;
        } else {
            v10 = v2;
        }
        if (!(v1 > v8)) {
            v8 = v1;
        }
        if (!(v9 >= v7)) {
            if (!(v10 >= v8)) {
                if (!f32_unordered(v9, v3) && !f32_lessgreater(v9, v3) && !f32_unordered(v7, v5) && !f32_lessgreater(v7, v5) && !f32_unordered(v10, v4) && !f32_lessgreater(v10, v4)) {
                    if (!f32_unordered(v8, v1) && !f32_lessgreater(v8, v1)) {
                        return 1;
                    }
                }
                v11 = a3->f0xc_f32;
                v12 = a3->f0x8_f32;
                v13 = a3->f0x0_f32;
                v14 = a3->f0x4_f32;
                if (f32_unordered(v3, v9) || f32_lessgreater(v3, v9)) {
                    v15 = (v12 - v13) * (v9 - v3) / (v5 - v3) + v13;
                } else {
                    v15 = v13;
                }
                if (f32_unordered(v4, v10) || f32_lessgreater(v4, v10)) {
                    v16 = (v11 - v14) * (v10 - v4) / (v1 - v4) + v14;
                } else {
                    v16 = v14;
                }
                if (f32_unordered(v5, v7) || f32_lessgreater(v5, v7)) {
                    v12 = v12 - (v5 - v7) * (v12 - v13) / (v5 - v3);
                }
                if (f32_unordered(v1, v8) || f32_lessgreater(v1, v8)) {
                    v11 = v11 - (v1 - v8) * (v11 - v14) / (v1 - v4);
                }
                a2->f0x0_f32 = v9;
                a2->f0x4_f32 = v10;
                a2->f0x8_f32 = v7;
                a2->f0xc_f32 = v8;
                a3->f0x4_f32 = v16;
                a3->f0x8_f32 = v12;
                a3->f0x0_f32 = v15;
                a3->f0xc_f32 = v11;
                return 1;
            }
        }
    }
    v17 = a1->f0xb0_32;
    a2->f0x0_32 = v17;
    a2->f0x8_32 = v17;
    a2->f0x4_f32 = v2;
    a2->f0xc_f32 = v2;
    a3->f0x8_32 = a3->f0x0_32;
    v18 = a3->f0x4_32;
    a3->f0xc_32 = v18;
    return 0;
}
