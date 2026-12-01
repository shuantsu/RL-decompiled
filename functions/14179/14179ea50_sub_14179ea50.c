/* sub_14179ea50 @ 0x14179ea50
 * 256 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179ea76 sub_141771df0
 *   0x14179ea86 sub_141771df0
 *   0x14179ea9a sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14179ea50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_14179ea50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ea50_1) == 12, "");

struct s_14179ea50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ea50_0) == 16, "");

struct s_14179ea50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ea50_32) == 12, "");

// 0x14179ea50 sub_14179ea50 (256 bytes)
// likely: the result (heuristic)
struct s_14179ea50_0 *sub_14179ea50(struct s_14179ea50_0 *a1, struct s_14179ea50_1 *a2, struct s_141771df0_0 *a3, struct s_141771df0_0 *a4)
{
    struct s_14179ea50_32 *v1;
    float v2, v3, v4, v5, v6;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    sub_141771df0(a3, local_28, a2);
    sub_141771df0(a4, local_38, a2);
    v1 = (struct s_14179ea50_32 *)sub_141779e20(local_28, local_18, local_38);
    a1->f0x0_64 = v1->f0x0_64;
    a1->f0x8_32 = v1->f0x8_32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    if (f32_lessgreater(v5, 0.0f)) {
        v6 = 1.0f / f32_sqrt(v5);
        a1->f0x0_f32 = v3 * v6;
        a1->f0x4_f32 = v2 * v6;
        a1->f0x8_f32 = v4 * v6;
    }
    a1->f0xc_32 = as_u32(a2->f0x4_f32 * a1->f0x4_f32 + a2->f0x0_f32 * a1->f0x0_f32 + a2->f0x8_f32 * a1->f0x8_f32) ^ 0x80000000;
    return a1;
}
