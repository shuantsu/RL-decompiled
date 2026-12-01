/* sub_141130d90 @ 0x141130d90
 * 37 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141130d90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141130d90_0) == 80, "");

// 0x141130d90 sub_141130d90 (37 bytes)
// likely: that there is no result (heuristic)
void sub_141130d90(struct s_141130d90_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a2 + 0xffffffffff810100;
    *(uint8_t *)a1->f0x38_64 = (uint8_t)(v1 == 0 ? a3 : (uint64_t)(31 - clz32(v1))) | 0xf0;
    v2 = (void *)a1->f0x48_64;
    a1->f0x38_64 = a1->f0x38_64 + 1;
    *(uint32_u *)v2 = a2;
    a1->f0x48_64 = a1->f0x48_64 + 4;
    return;
}
