/* sub_140966290 @ 0x140966290
 * 228 bytes, 6 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096630a sqrtf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140966290(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140966290_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966290_1) == 12, "");

struct s_140966290_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140966290_0) == 12, "");

// 0x140966290 sub_140966290 (228 bytes)
// likely: the result (heuristic)
struct s_140966290_0 *sub_140966290(struct s_140966290_0 *a1, struct s_140966290_1 *a2, float a3)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 * v3;
    v5 = v2 * v2 + v1 * v1 + v4;
    if (v5 > a3 * a3) {
        if (0.0f > v5) {
            v6 = as_f32((uint32_t)sqrtf(v5, v4, r8) /* likely */);
        } else {
            v6 = f32_sqrt(v5);
        }
        v7 = a3 / v6;
        v1 = v7 * v1;
        v2 = v7 * v2;
        v3 = v7 * v3;
        a2->f0x0_f32 = v1;
        a2->f0x4_f32 = v2;
        a2->f0x8_f32 = v3;
    }
    a1->f0x0_f32 = v1;
    a1->f0x4_f32 = v2;
    a1->f0x8_f32 = v3;
    return a1;
}
