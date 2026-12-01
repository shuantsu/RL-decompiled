/* sub_140389680 @ 0x140389680
 * 86 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403896cc sub_1403896e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140389680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140389680_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140389680_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140389680_0) == 12, "");

struct s_1403896e0_1; /* likely: accessed elsewhere (types.h) */

// 0x140389680 sub_140389680 (86 bytes)
// likely: that there is no result (heuristic)
void sub_140389680(struct s_140389680_0 *a1, struct s_1403896e0_1 *a2)
{
    float v1, v2, v3;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    sub_1403896e0(a1, a2, (uint32_t)((int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1), (uint32_t)((int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1), (int32_t)f32_to_i32_nearest(v1 + v1 + 0.5f) >> 1);
    return;
}
