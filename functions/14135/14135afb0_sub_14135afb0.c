/* sub_14135afb0 @ 0x14135afb0
 * 28 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135afb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135afb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135afb0_0) == 16, "");

// 0x14135afb0 sub_14135afb0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14135afb0(struct s_14135afb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;

    cpuid(a2, 0, &v1, &v2, &v3, &v4);
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v4;
    return;
}
