/* sub_1413903d0 @ 0x1413903d0
 * 265 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141390474 sub_1413646c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1413903d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413903d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413903d0_0) == 32, "");

struct s_1413903d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413903d0_1) == 8, "");

struct s_1413903d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413903d0_2) == 8, "");

// 0x1413903d0 sub_1413903d0 (265 bytes)
// likely: the result (heuristic)
float sub_1413903d0(struct s_1413903d0_0 *a1, struct s_1413903d0_1 *a2, struct s_1413903d0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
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
    uint32_t local_2c;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = a1->f0x10_32;
    v4 = a1->f0x14_32;
    v5 = a1->f0x18_32;
    v6 = a1->f0x1c_32;
    v7 = a1->f0x4_32;
    v8 = a1->f0x0_32;
    local_68 = v8;
    local_48 = v8;
    local_64 = v7;
    local_60 = v1;
    local_5c = v2;
    local_58 = v3;
    local_54 = v4;
    local_50 = v5;
    local_4c = v6;
    local_44 = v7;
    local_40 = v1;
    local_3c = v2;
    local_38 = v3;
    local_34 = v4;
    local_30 = v5;
    local_2c = v6;
    sub_1413646c0(&local_68, &local_48);
    v9 = as_f32(local_58);
    v10 = as_f32(local_54);
    a2->f0x0_f32 = as_f32(local_68) * a3->f0x0_f32 + as_f32(local_64) * a3->f0x4_f32 + as_f32(local_5c);
    v11 = v10 * a3->f0x4_f32;
    a2->f0x4_f32 = v9 * a3->f0x0_f32 + v11 + as_f32(local_4c);
    return v11;
}
