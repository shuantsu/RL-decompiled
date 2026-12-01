/* sub_14078e1c0 @ 0x14078e1c0
 * 136 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078e1f4 sub_1407a8470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14078e1c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ad250_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14078e1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078e1c0_0) == 12, "");

// 0x14078e1c0 sub_14078e1c0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_14078e1c0(struct s_14078e1c0_0 *a1, struct s_1407d3350_0 *a2, uint128_t a3, float a4)
{
    float v1, v2, v3;

    v1 = a1->f0x8_f32;
    sub_1407a8470(a2, a1, a3, 1);
    v2 = a1->f0x8_f32 - v1;
    v3 = as_f32((uint32_t)a3) * -2.0f * a4;
    if (!(v3 > v2)) {
        v3 = f32_min_x86(v2, (as_f32((uint32_t)a3) + as_f32((uint32_t)a3)) * a4);
    }
    a1->f0x8_f32 = v3 + v1;
    return 0;
}
