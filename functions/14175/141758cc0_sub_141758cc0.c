/* sub_141758cc0 @ 0x141758cc0
 * 400 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141758d28 sub_141757fa0
 *   0x141758dcd sub_141757fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142557910 g_142557910 read|write 4,8
 *   0x142557914 g_142557914 read 4
 *   0x142557918 g_142557918 read|write 4
 *   0x142557920 g_142557920 read|write 4,8
 *   0x142557924 g_142557924 read 4
 *   0x142557928 g_142557928 read|write 4
 * interface:
 *   signature: f32@xmm0 sub_141758cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141758cc0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758cc0_2) == 16, "");

struct s_141758cc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758cc0_1) == 12, "");

struct s_141758cc0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758cc0_0) == 16, "");

struct s_141758cc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758cc0_32) == 12, "");

struct s_141758cc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758cc0_33) == 12, "");

// 0x141758cc0 sub_141758cc0 (400 bytes)
// likely: the result (heuristic)
float sub_141758cc0(struct s_141758cc0_0 *a1, struct s_141758cc0_1 *a2, struct s_141758cc0_2 *a3)
{
    uint32_t v1, v2, v6, v9, v10, v11;
    struct s_141758cc0_32 *v3;
    uint64_t v4;
    float v5, v7, v8, v13;
    struct s_141758cc0_33 *v12;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a3->f0x8_32;
    local_4c = a3->f0x0_32 ^ 0x80000000;
    v2 = a3->f0x4_32;
    local_44 = v1 ^ 0x80000000;
    local_48 = v2 ^ 0x80000000;
    local_40 = a3->f0xc_32;
    v3 = (struct s_141758cc0_32 *)sub_141757fa0(&local_58, &local_4c, a1);
    v4 = v3->f0x0_64;
    *(uint64_u *)&g_142557910 = v4;
    *(uint32_u *)&g_142557918 = v3->f0x8_32;
    v5 = a1->f0xc_f32;
    v6 = a3->f0x0_32;
    v7 = as_f32(a1->f0x4_32 ^ 0x80000000) * v5 - a2->f0x4_f32;
    v8 = as_f32(a1->f0x8_32 ^ 0x80000000) * v5 - a2->f0x8_f32;
    local_58 = as_u32(as_f32(a1->f0x0_32 ^ 0x80000000) * v5 - a2->f0x0_f32);
    v9 = a3->f0x4_32;
    local_3c = v6 ^ 0x80000000;
    v10 = a3->f0x8_32;
    local_38 = v9 ^ 0x80000000;
    local_34 = v10 ^ 0x80000000;
    v11 = a3->f0xc_32;
    local_54 = as_u32(v7);
    local_50 = as_u32(v8);
    local_30 = v11;
    v12 = (struct s_141758cc0_33 *)sub_141757fa0(&local_4c, &local_3c, &local_58);
    *(uint64_u *)&g_142557920 = v12->f0x0_64;
    *(uint32_u *)&g_142557928 = v12->f0x8_32;
    a1->f0x0_64 = v4;
    a1->f0x8_32 = *(uint32_u *)&g_142557918;
    v13 = *(float_u *)&g_142557920 * *(float_u *)&g_142557910;
    a1->f0xc_32 = as_u32(*(float_u *)&g_142557924 * *(float_u *)&g_142557914 + v13 + *(float_u *)&g_142557928 * *(float_u *)&g_142557918) ^ 0x80000000;
    return v13;
}
