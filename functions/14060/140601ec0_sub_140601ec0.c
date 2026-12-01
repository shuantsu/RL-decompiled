/* sub_140601ec0 @ 0x140601ec0
 * 28 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140601ec0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140601ec0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140601ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140601ec0_0) == 352, "");

// 0x140601ec0 sub_140601ec0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140601ec0(struct s_140601ec0_0 *a1, float a2)
{
    uint32_t v1;

    v1 = a1->f0x158_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x15c_32 = as_u32(a2);
        a1->f0x158_32 = v1 & 0xfffffffe;
    }
    return;
}
