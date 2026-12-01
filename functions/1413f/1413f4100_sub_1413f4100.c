/* sub_1413f4100 @ 0x1413f4100
 * 72 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f4118 sub_1413f4090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f4100(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f4030_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413f4090_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f4100_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4100_32) == 17, "");

// 0x1413f4100 sub_1413f4100 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1413f4100(struct s_1413f4090_0 *a1, uint32_t a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1413f4100_32 *v2;

    v1 = a5;
    v2 = (struct s_1413f4100_32 *)sub_1413f4090(a1);
    v2->f0x0_32 = 4;
    v2->f0x8_32 = as_u32(a3);
    v2->f0xc_32 = as_u32(a4);
    v2->f0x4_32 = a2;
    v2->f0x10_8 = v1;
    return;
}
