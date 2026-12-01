/* sub_141114990 @ 0x141114990
 * 20 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1411146f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141114990(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411146f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141114990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114990_0) == 20, "");

// 0x141114990 sub_141114990 (20 bytes)
// likely: that there is no result (heuristic)
void sub_141114990(struct s_141114990_0 *a1, float a2, float a3)
{
    float v1;

    v1 = a2 + a1->f0x10_f32;
    a1->f0x4_32 = as_u32(a3);
    a1->f0x10_f32 = v1;
    sub_1411146f0(a1); return;
}
