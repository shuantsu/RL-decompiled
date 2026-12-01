/* sub_1402d2d90 @ 0x1402d2d90
 * 224 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d2db6 powf (import)
 *   0x1402d2def powf (import)
 *   0x1402d2e1b powf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d2d90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2d90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2d90_1) == 16, "");

// 0x1402d2d90 sub_1402d2d90 (224 bytes)
// likely: the result (heuristic)
void *sub_1402d2d90(void *a1, struct s_1402d2d90_1 *a2)
{
    int32_t v1, v3, v5, v7;
    uint8_t v2, v4, v6;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)powf(a2->f0x0_32, 0.45454544f) /* likely */) * 255.0f);
    if (v1 > -1) {
        v2 = v1 < 255 ? v1 : 255;
    } else {
        v2 = 0;
    }
    *(uint8_t *)(a1 + 2) = v2;
    v3 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v1, 0.45454544f) /* likely */) * 255.0f);
    if (v3 > -1) {
        v4 = v3 < 255 ? v3 : 255;
    } else {
        v4 = 0;
    }
    *(uint8_t *)(a1 + 1) = v4;
    v5 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v3, 0.45454544f) /* likely */) * 255.0f);
    if (v5 > -1) {
        v6 = v5 < 255 ? v5 : 255;
    } else {
        v6 = 0;
    }
    *(uint8_t *)a1 = v6;
    v7 = f32_to_i32_trunc(a2->f0xc_f32 * 255.0f);
    if (v7 > -1) {
        *(uint8_t *)(a1 + 3) = v7 < 255 ? v7 : 255;
    } else {
        *(uint8_t *)(a1 + 3) = 0;
    }
    return a1;
}
