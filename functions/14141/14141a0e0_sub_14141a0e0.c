/* sub_14141a0e0 @ 0x14141a0e0
 * 262 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a118 sub_1413612d0
 *   0x14141a12a sub_141360e60
 *   0x14141a1d6 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14141a0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141a0e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a0e0_2) == 44, "");

struct s_14141a0e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a0e0_0) == 16, "");

// 0x14141a0e0 sub_14141a0e0 (262 bytes)
// likely: the result (heuristic)
struct s_14141a0e0_0 *sub_14141a0e0(struct s_14141a0e0_0 *a1, void *a2, struct s_14141a0e0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (void *)a5;
    *(uint128_u *)local_78 = 0;
    sub_1413612d0(local_68, a2, a4);
    sub_141360e60(local_68, local_78, v1);
    if ((((a3->f0x28_32 & 0x30) - 16) & 0xffffffdf) != 0 || a6 == 0) {
        v2 = a3->f0x14_32;
        v3 = a3->f0x10_32;
    } else {
        v2 = a3->f0x10_32;
        v3 = a3->f0x14_32;
    }
    v4 = as_f32((uint32_t)v_sitof32x4(v3));
    v5 = (*(float_u *)&local_78[8] + 1.0f) * v4 * 0.5f;
    a1->f0x0_f32 = (*(float_u *)local_78 + 1.0f) * v4 * 0.5f;
    v6 = 1.0f - *(float_u *)&local_78[12];
    v7 = 1.0f - *(float_u *)&local_78[4];
    a1->f0x8_f32 = v5;
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2));
    a1->f0x4_f32 = v6 * v8 * 0.5f;
    a1->f0xc_f32 = v7 * v8 * 0.5f;
    return a1;
}
