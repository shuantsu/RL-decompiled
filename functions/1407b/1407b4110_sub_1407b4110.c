/* sub_1407b4110 @ 0x1407b4110
 * 242 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b4170 sub_1407d4a90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b4110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b4110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4110_1) == 12, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b4110_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4110_0) == 12, "");

struct s_1407b4110_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4110_32) == 12, "");

// 0x1407b4110 sub_1407b4110 (242 bytes)
// likely: the result (heuristic)
struct s_1407b4110_0 *sub_1407b4110(struct s_1407b4110_0 *a1, struct s_1407b4110_1 *a2, struct s_1407d4a90_0 *a3, uint32_t a4)
{
    int32_t v1;
    float v2, v3, v4, v6, v7, v8, v11;
    void *v5;
    uint64_t v9;
    struct s_1407b4110_32 *v10;
    uint8_t local_58[16];

    v1 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (v1 < 1) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        v5 = (void *)a2->f0x0_64;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = v1;
        do {
            v10 = (struct s_1407b4110_32 *)sub_1407d4a90(a3, local_58, *(uint16_u *)v5, a4);
            v2 = v6 + v10->f0x0_f32;
            v3 = v7 + v10->f0x4_f32;
            v4 = v8 + v10->f0x8_f32;
            a1->f0x0_f32 = v2;
            a1->f0x4_f32 = v3;
            a1->f0x8_f32 = v4;
            v5 = v5 + 2;
            v6 = v2;
            v7 = v3;
            v8 = v4;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    v11 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1));
    a1->f0x0_f32 = v11 * v2;
    a1->f0x4_f32 = v11 * v3;
    a1->f0x8_f32 = v11 * v4;
    return a1;
}
