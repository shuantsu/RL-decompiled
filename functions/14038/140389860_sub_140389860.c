/* sub_140389860 @ 0x140389860
 * 205 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403898e0 sub_1403896e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140389860(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140389860_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389860_0) == 12, "");

struct s_140389860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389860_1) == 28, "");

// 0x140389860 sub_140389860 (205 bytes)
// likely: that there is no result (heuristic)
void sub_140389860(struct s_140389860_0 *a1, struct s_140389860_1 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a3 * a1->f0x8_f32;
    v2 = a3 * a1->f0x0_f32;
    v3 = a3 * a1->f0x4_f32;
    local_20 = as_u32(v1);
    local_28 = as_u32(v2);
    local_24 = as_u32(v3);
    sub_1403896e0(&local_28, a2, (uint32_t)((int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1), (uint32_t)((int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1), (int32_t)f32_to_i32_nearest(v1 + v1 + 0.5f) >> 1);
    if (a2->f0x18_32 != 0) {
        v4 = 1.0f / a3;
        v5 = v4 * as_f32(local_24);
        v6 = v4 * as_f32(local_20);
        a1->f0x0_f32 = v4 * as_f32(local_28);
        a1->f0x4_f32 = v5;
        a1->f0x8_f32 = v6;
    }
    return;
}
