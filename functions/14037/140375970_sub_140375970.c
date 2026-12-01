/* sub_140375970 @ 0x140375970
 * 247 bytes, 3 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403759a1 rand (import)
 *   0x1403759bc rand (import)
 *   0x1403759d7 rand (import)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140375970(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140375970_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375970_0) == 12, "");

// 0x140375970 sub_140375970 (247 bytes)
// likely: the result (heuristic)
struct s_140375970_0 *sub_140375970(struct s_140375970_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;

    do {
        v1 = (float)(int32_t)rand() /* likely */ / 32767.0f;
        v2 = v1 + v1 - 1.0f;
        v3 = (float)(int32_t)rand() /* likely */ / 32767.0f;
        v4 = v3 + v3 - 1.0f;
        v5 = (float)(int32_t)rand() /* likely */ / 32767.0f;
        v6 = v5 + v5 - 1.0f;
        v7 = v4 * v4 + v2 * v2 + v6 * v6;
    } while (v7 > 1.0f);
    v8 = 1.0f / f32_sqrt(v7);
    a1->f0x0_f32 = v8 * v2;
    a1->f0x4_f32 = v8 * v4;
    a1->f0x8_f32 = v8 * v6;
    return a1;
}
