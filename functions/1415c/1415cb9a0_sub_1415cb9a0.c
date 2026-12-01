/* sub_1415cb9a0 @ 0x1415cb9a0
 * 47 bytes, 1 blocks, 12 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415cb9a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cb9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint64_t f0x58_64; double f0x58_f64; };
    uint8_t _pad_0x60[8];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[8];
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cb9a0_0) == 128, "");

// 0x1415cb9a0 sub_1415cb9a0 (47 bytes)
// likely: that there is no result (heuristic)
void sub_1415cb9a0(struct s_1415cb9a0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = ((((uint32_t)(uint8_t)f64_to_i64_trunc(a1->f0x78_f64) << 8) | (uint8_t)f64_to_i64_trunc(a1->f0x68_f64)) << 8) | (uint8_t)f64_to_i64_trunc(a1->f0x58_f64);
    return;
}
