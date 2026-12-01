/* sub_1409a5680 @ 0x1409a5680
 * 285 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1409a5680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a5680_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5680_1) == 12, "");

struct s_1409a5680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[52];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    uint8_t _pad_0x1dc[4];
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[420];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5680_0) == 924, "");

struct s_1409a5680_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5680_2) == 12, "");

// 0x1409a5680 sub_1409a5680 (285 bytes)
// likely: the result (heuristic)
float sub_1409a5680(struct s_1409a5680_0 *a1, struct s_1409a5680_1 *a2, struct s_1409a5680_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x8_f32 * a1->f0x198_f32 + a1->f0x1d8_f32;
    v2 = a2->f0x0_f32 * a1->f0x190_f32 + a1->f0x1d0_f32;
    a1->f0x1d4_f32 = a2->f0x4_f32 * a1->f0x194_f32 + a1->f0x1d4_f32;
    a1->f0x1d8_f32 = v1;
    a1->f0x1d0_f32 = v2;
    v3 = a3->f0x0_f32;
    v4 = a3->f0x8_f32;
    v5 = a3->f0x4_f32;
    v6 = a2->f0x0_f32 * a1->f0x190_f32;
    v7 = a2->f0x8_f32 * a1->f0x198_f32;
    v8 = a2->f0x4_f32 * a1->f0x194_f32;
    v9 = v5 * v6;
    v10 = (v3 * v8 - v9) * a1->f0x398_f32;
    v11 = (v5 * v7 - v4 * v8) * a1->f0x390_f32 + a1->f0x1e0_f32;
    a1->f0x1e4_f32 = (v4 * v6 - v3 * v7) * a1->f0x394_f32 + a1->f0x1e4_f32;
    v12 = v10 + a1->f0x1e8_f32;
    a1->f0x1e0_f32 = v11;
    a1->f0x1e8_f32 = v12;
    return v9;
}
