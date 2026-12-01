/* sub_141903e00 @ 0x141903e00
 * 76 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141904130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141903e00(i64 a0@rcx, i16 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141903cf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141903e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141903e00_0) == 24, "");

// 0x141903e00 sub_141903e00 (76 bytes)
// likely: that there is no result (heuristic)
void sub_141903e00(struct s_141903e00_0 *a1, uint16_t a2, float a3)
{
    uint64_t v1;
    void *v2;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (f32_lessgreater(a3, 0.0f)) {
        *(uint16_u *)shadow_3 = a2;
        v1 = a1->f0x8_16;
        v2 = (void *)a1->f0x0_64;
        *(float_u *)&shadow_3[4] = a3;
        *(uint64_u *)(v2 + (v1 << 3)) = *(uint64_u *)shadow_3;
        a1->f0x8_16 = a1->f0x8_16 + 1;
        sub_141904130(a1, (uint16_t)(a1->f0x8_16 - 1)); return;
    }
    *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a2 << 1)) = 0xffff;
    return;
}
