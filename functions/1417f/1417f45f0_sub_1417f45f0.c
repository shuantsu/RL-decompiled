/* sub_1417f45f0 @ 0x1417f45f0
 * 173 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f45fe sub_1417f44e0
 *   0x1417f4623 sub_141771df0
 *   0x1417f4637 sub_141771df0
 *   0x1417f4647 sub_141779e20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417f45f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f45f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f45f0_32) == 12, "");

// 0x1417f45f0 sub_1417f45f0 (173 bytes)
// likely: the result (heuristic)
float sub_1417f45f0(struct s_141771df0_0 *a1)
{
    float v1, v5, v6, v7;
    uint32_t v2;
    struct s_141771df0_1 *v3;
    struct s_1417f45f0_32 *v4;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint8_t local_30[24];

    v1 = as_f32((uint32_t)sub_1417f44e0(a1));
    if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 0;
    } else {
        v3 = (struct s_141771df0_1 *)sub_141771df0(a1, local_48, (void *)a1 + 24);
        v4 = (struct s_1417f45f0_32 *)sub_141779e20(sub_141771df0(a1, local_3c, (void *)a1 + 12), local_30, v3);
        v5 = v4->f0x4_f32;
        v6 = v4->f0x0_f32;
        v7 = v4->f0x8_f32;
        v2 = as_u32(f32_sqrt(v6 * v6 + v5 * v5 + v7 * v7) * 0.5f * 12.566371f / (v1 * v1));
    }
    return as_f32(v2);
}
