/* sub_1402b1bb0 @ 0x1402b1bb0
 * 301 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1cc9 sub_1402b1ce0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1402b1bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[20];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[12];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1bb0_0) == 412, "");

struct s_1402b1bb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1bb0_1) == 12, "");

struct s_1402b1bb0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1bb0_2) == 12, "");

// 0x1402b1bb0 sub_1402b1bb0 (301 bytes)
// likely: the result (heuristic)
float sub_1402b1bb0(struct s_1402b1bb0_0 *a1, struct s_1402b1bb0_1 *a2, struct s_1402b1bb0_2 *a3)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11;
    uint128_t v5;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x180_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = a2->f0x0_f32 * a1->f0x190_f32 * v1 + a1->f0x160_f32;
        v3 = a2->f0x4_f32 * a1->f0x194_f32 * v1 + a1->f0x164_f32;
        v4 = v1 * (a2->f0x8_f32 * a1->f0x198_f32) + a1->f0x168_f32;
        a1->f0x160_f32 = v2;
        a1->f0x164_f32 = v3;
        a1->f0x168_f32 = v4;
        if ((uint64_t)a1 == 0xfffffffffffffc70) {
            v5 = (uint128_t)as_u32(v2);
        } else {
            v6 = a3->f0x4_f32;
            v7 = a3->f0x8_f32;
            v8 = a3->f0x0_f32;
            v9 = a1->f0x198_f32 * a2->f0x8_f32;
            local_2c = 0;
            v10 = a1->f0x194_f32 * a2->f0x4_f32;
            v11 = a1->f0x190_f32 * a2->f0x0_f32;
            local_38 = as_u32(v6 * v9 - v7 * v10);
            local_30 = as_u32(v8 * v10 - v6 * v11);
            local_34 = as_u32(v7 * v11 - v8 * v9);
            v5 = sub_1402b1ce0(a1, &local_38);
        }
    } else {
        v5 = 0;
    }
    return as_f32((uint32_t)v5);
}
