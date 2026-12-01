/* sub_140389930 @ 0x140389930
 * 259 bytes, 11 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140389971 sub_1403896e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140389930(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140389680_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140389930_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389930_0) == 12, "");

struct s_140389930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389930_1) == 28, "");

// 0x140389930 sub_140389930 (259 bytes)
// likely: that there is no result (heuristic)
void sub_140389930(struct s_140389930_0 *a1, struct s_140389930_1 *a2, float a3)
{
    float v1, v2, v4, v5, v7;
    uint32_t v3, v6, v8;

    sub_1403896e0(a1, a2, f32_to_i32_trunc(a3 * a1->f0x0_f32), f32_to_i32_trunc(a3 * a1->f0x4_f32), f32_to_i32_trunc(a3 * a1->f0x8_f32));
    if (a2->f0x18_32 == 0) {
        return;
    }
    v1 = 1.0f / a3;
    v2 = v1 * a1->f0x0_f32;
    if (!(v2 > 0.0f)) {
        v3 = (uint32_t)!(0.0f > v2) - 1;
    } else {
        v3 = 1;
    }
    v4 = v1 * 0.1f;
    v5 = v1 * a1->f0x4_f32;
    a1->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v3)) * v4 + v2;
    if (!(v5 > 0.0f)) {
        v6 = (uint32_t)!(0.0f > v5) - 1;
    } else {
        v6 = 1;
    }
    v7 = v1 * a1->f0x8_f32;
    a1->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6)) * v4 + v5;
    if (v7 > 0.0f) {
        v8 = 1;
    } else {
        v8 = (uint32_t)!(0.0f > v7) - 1;
    }
    a1->f0x8_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * v4 + v7;
    return;
}
