/* sub_14028f0b0 @ 0x14028f0b0
 * 86 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028f0c2 sub_14028aaa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14028f0b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028aaa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14028f0b0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f0b0_2) == 12, "");

struct s_14028aaa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14028f0b0 sub_14028f0b0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_14028f0b0(struct s_14028aaa0_0 *a1, uint32_t a2, struct s_14028f0b0_2 *a3)
{
    float v1, v2;

    sub_14028aaa0(a1, a3);
    if (a2 != 0) {
        v1 = a3->f0x8_f32 * -1.0f;
        a3->f0x0_f32 = a3->f0x0_f32 * -1.0f;
        v2 = a3->f0x4_f32 * -1.0f;
        a3->f0x8_f32 = v1;
        a3->f0x4_f32 = v2;
    }
    return;
}
