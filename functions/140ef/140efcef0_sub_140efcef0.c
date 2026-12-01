/* sub_140efcef0 @ 0x140efcef0
 * 226 bytes, 6 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efcf16 sub_140efd200
 *   0x140efcf2c sub_140385cb0
 *   0x140efcf39 sub_14038b9a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bd0 g_1422b4bd0 arg
 * interface:
 *   signature: i64@rax sub_140efcef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efcef0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140efcef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efcef0_0) == 824, "");

struct s_140efcef0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efcef0_2) == 16, "");

struct s_140efcef0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efcef0_1) == 16, "");

struct s_140385cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140efcef0 sub_140efcef0 (226 bytes)
// likely: the result (heuristic)
struct s_140efcef0_1 *sub_140efcef0(struct s_140efcef0_0 *a1, struct s_140efcef0_1 *a2, struct s_140efcef0_2 *a3)
{
    float v1, v2, v3, v4, v5;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[64];

    if (a1->f0x330_64 == 0) {
        return a2;
    }
    sub_140efd200(a1, local_68);
    sub_14038b9a0(sub_140385cb0(local_48, local_68, &g_1422b4bd0), &local_58);
    v1 = as_f32(local_54);
    v2 = as_f32(local_58);
    v3 = as_f32(local_50);
    v4 = as_f32(local_4c);
    if (!(v1 * a3->f0x4_f32 + v2 * a3->f0x0_f32 + v3 * a3->f0x8_f32 + v4 * a3->f0xc_f32 >= 0.0f)) {
        v5 = -1.0f;
    } else {
        v5 = 1.0f;
    }
    a2->f0x0_f32 = v2 * v5;
    a2->f0x4_f32 = v1 * v5;
    a2->f0x8_f32 = v3 * v5;
    a2->f0xc_f32 = v4 * v5;
    return a2;
}
