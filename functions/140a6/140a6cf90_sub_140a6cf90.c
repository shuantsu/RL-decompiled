/* sub_140a6cf90 @ 0x140a6cf90
 * 260 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6cffd sub_1402d2e70
 *   0x140a6d024 sub_1402d2e70
 *   0x140a6d057 sub_14038ce70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140a6cf90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6cf90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[4];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cf90_1) == 200, "");

struct s_140a6cf90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a6cf90_1 * */
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cf90_0) == 76, "");

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140a6cf90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6cf90_32) == 12, "");

// 0x140a6cf90 sub_140a6cf90 (260 bytes)
// likely: the result (heuristic)
struct s_140a6cf90_0 *sub_140a6cf90(struct s_140a6cf90_0 *a1, struct s_140a6cf90_1 *a2)
{
    struct s_1402d2e70_0 *v1;
    uint32_t v2, v4;
    struct s_1402d2e70_0 *v3;
    void *v5;
    struct s_140a6cf90_32 *v6;
    uint8_t local_18[16];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a2->f0xa4_32;
    a1->f0xc_f32 = a2->f0xa8_f32 / 1000.0f;
    a1->f0x10_f32 = a2->f0xac_f32 / 1000.0f;
    a1->f0x14_32 = a2->f0xb0_32;
    a1->f0x18_32 = a2->f0xb4_32;
    a1->f0x1c_32 = a2->f0xb8_32;
    v1 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)a2 + 192);
    v2 = a2->f0xbc_32;
    *(uint128_u *)((void *)a1 + 32) = v_fmul32x4(*(uint128_u *)v1, ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2)));
    v3 = (struct s_1402d2e70_0 *)sub_1402d2e70(local_18, (void *)a2 + 200);
    v4 = a2->f0xc4_32;
    *(uint128_u *)((void *)a1 + 48) = v_fmul32x4(*(uint128_u *)v3, ((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)));
    v5 = (void *)a2->f0x90_64;
    if (v5 == NULL) {
        a1->f0x40_64 = 0;
        a1->f0x48_32 = 0x3f800000;
        return a1;
    }
    v6 = (struct s_140a6cf90_32 *)sub_14038ce70(v5 + 156, local_18);
    a1->f0x40_64 = v6->f0x0_64;
    a1->f0x48_32 = v6->f0x8_32;
    return a1;
}
