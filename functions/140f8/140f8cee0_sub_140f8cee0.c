/* sub_140f8cee0 @ 0x140f8cee0
 * 234 bytes, 4 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f8cee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8cee0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cee0_0) == 12, "");

struct s_140f8cee0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cee0_1) == 12, "");

struct s_140f8cee0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cee0_3) == 12, "");

struct s_140f8cee0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8cee0_2) == 12, "");

// 0x140f8cee0 sub_140f8cee0 (234 bytes)
// likely: the result (heuristic)
int32_t sub_140f8cee0(struct s_140f8cee0_0 *a1, struct s_140f8cee0_1 *a2, struct s_140f8cee0_2 *a3, struct s_140f8cee0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = a4->f0x0_f32;
    v4 = a2->f0x0_f32 - v2;
    v5 = a4->f0x8_f32;
    v6 = a2->f0x8_f32 - v1;
    v7 = (v5 - v1) * v4 - (v3 - v2) * v6;
    v8 = (a3->f0x8_f32 - v1) * v4 - (a3->f0x0_f32 - v2) * v6;
    if (0.0f > v8 * v7) {
        v9 = (v3 - a3->f0x0_f32) * (v1 - a3->f0x8_f32) - (v2 - a3->f0x0_f32) * (v5 - a3->f0x8_f32);
        if (0.0f > (v9 + v8 - v7) * v9) {
            return 1;
        }
    }
    return 0;
}
