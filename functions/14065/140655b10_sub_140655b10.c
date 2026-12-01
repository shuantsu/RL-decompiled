/* sub_140655b10 @ 0x140655b10
 * 154 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * interface:
 *   signature: f32@xmm0 sub_140655b10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655b10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655b10_0) == 33, "");

// 0x140655b10 sub_140655b10 (154 bytes)
// likely: the result (heuristic)
float sub_140655b10(struct s_140655b10_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v6;
    float v3, v4, v5, v7;

    v1 = a1->f0x20_8;
    if (v1 == 0) {
        v2 = a1->f0x10_64;
        v3 = as_f32((uint32_t)v2);
        v4 = as_f32((uint32_t)(v2 >> 32));
        v5 = a1->f0x18_f32;
    } else {
        if (v1 == 1) {
            v4 = a1->f0x10_f32;
            v3 = v4;
        } else {
            if (v1 == 2) {
                v5 = a1->f0x10_f32;
                v3 = v5;
                v4 = a1->f0x14_f32;
                goto L_b11;
            }
            if (v1 == 3) {
                v4 = a1->f0x14_f32;
                v3 = a1->f0x10_f32;
                v5 = v4;
                goto L_b11;
            }
            if (v1 == 4) {
                v4 = a1->f0x10_f32;
                v3 = v4;
                v5 = v4;
                goto L_b11;
            }
            v6 = a1->f0x10_64;
            v3 = as_f32((uint32_t)v6);
            v4 = as_f32((uint32_t)(v6 >> 32));
        }
        v5 = a1->f0x18_f32;
    }
L_b11:
    v7 = f32_min_x86(f32_min_x86(v3, v4), v5);
    *(float_u *)a2 = v7;
    *(float_u *)a3 = f32_max_x86(f32_max_x86(v3, v4), v5);
    return v7;
}
