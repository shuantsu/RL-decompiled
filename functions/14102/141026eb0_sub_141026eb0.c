/* sub_141026eb0 @ 0x141026eb0
 * 192 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026ed5 sub_140fabf00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141026eb0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[788];
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026eb0_0) == 796, "");

struct s_141026eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint8_t f0x1f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026eb0_32) == 505, "");

// 0x141026eb0 sub_141026eb0 (192 bytes)
// likely: the result (heuristic)
int32_t sub_141026eb0(struct s_141026eb0_0 *a1, float a2)
{
    float v1, v6, v7;
    struct s_141026eb0_32 *v2;
    uint8_t v3;
    void *v4, *v5;

    v1 = a1->f0x314_f32;
    v2 = (struct s_141026eb0_32 *)sub_140fabf00((void *)a1 + 384);
    if (v2 == NULL) {
        return f32_to_i32_trunc(v1);
    }
    v3 = v2->f0x1f8_8;
    if (v3 == 255) {
        return f32_to_i32_trunc(v1);
    }
    v4 = (void *)v2 + ((uint64_t)v3 + 2) * 24;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return f32_to_i32_trunc(v1);
    }
    v6 = a1->f0x318_f32;
    if (f32_lessgreater(v6, 0.0f)) {
        v7 = *(float_u *)(v5 + (uint64_t)(*(uint32_u *)(v4 + 8) - 2) * 12);
        if (!(a2 >= v7) && v7 > 0.0f) {
            v6 = a2 / v7 * v6;
        }
    } else {
        v6 = 0.0f;
    }
    return f32_to_i32_trunc(f32_min_x86(f32_max_x86(v6 + v1, 0.0f), 100.0f));
}
