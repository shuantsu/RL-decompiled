/* sub_140893f10 @ 0x140893f10
 * 25 bytes, 4 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140893f10(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140893f10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140893f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893f10_0) == 200, "");

// 0x140893f10 sub_140893f10 (25 bytes)
void sub_140893f10(struct s_140893f10_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0xc4_f32;
    if (f32_unordered(a2, v1) || f32_lessgreater(a2, v1)) {
        a1->f0xc4_f32 = a2;
        sub_1405d54c0(a1); return;
    }
    return;
}
