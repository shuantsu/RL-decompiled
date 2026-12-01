/* sub_140383540 @ 0x140383540
 * 164 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038359e acosf (import)
 *   0x1403835c4 asinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140383540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140383540_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383540_1) == 8, "");

struct s_140383540_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383540_0) == 8, "");

// 0x140383540 sub_140383540 (164 bytes)
// likely: that there is no result (heuristic)
void sub_140383540(struct s_140383540_0 *a1, struct s_140383540_1 *a2)
{
    float v1, v2, v5;
    uint128_t v3, v4, v6, v7;

    v1 = a2->f0x0_f32;
    if (!(0.0f > v1)) {
        v2 = 1.0f;
    } else {
        v2 = -1.0f;
    }
    v3 = (uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a2->f0x0_32 = v3;
    if (!(-1.0f > as_f32((uint32_t)v3))) {
        v4 = insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), 1.0f)), 0, 32);
    } else {
        v4 = 0xbf800000;
    }
    a1->f0x0_f32 = as_f32((uint32_t)acosf(v4) /* likely */) * v2;
    v5 = a2->f0x4_f32;
    if (-1.0f > v5) {
        v6 = 0xbf800000;
        v7 = (uint128_t)as_u32(v5);
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
        v7 = v6;
    }
    a1->f0x4_32 = (uint32_t)asinf(v6, v7) /* likely */;
    return;
}
